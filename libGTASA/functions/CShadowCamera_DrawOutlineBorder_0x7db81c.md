# Function: `DrawOutlineBorder`

> **Qualified Name:** `CShadowCamera::DrawOutlineBorder`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7db81c` |
| **Signature** | `RwRaster * DrawOutlineBorder(CShadowCamera * this, RwRGBA * color)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `CShadowCamera` |
| **Class** | `CShadowCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 129 |
| **Body Range** | `0x7db81c` .. `0x7dba1f` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:751
DWARF DIE: 126b260
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RwRaster * DrawOutlineBorder(CShadowCamera * this, RwRGBA * color)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7db81c
 * Qualified namespace: CShadowCamera
 * Class / struct (namespace): CShadowCamera
 * Signature: RwRaster * DrawOutlineBorder(CShadowCamera * this, RwRGBA * color)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm2DGetNearScreenZ @ 0x320300 | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderIndexedPrimitive_BUGFIX @ 0x31f760 | (global)
 * TYPE: RwImVertexIndex[8] | RwImVertexIndex[8
 * TYPE: typedef RwIm2DVertex RwOpenGLVertex | typedef RwIm2DVertex RwOpenGLVertex
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: float | float
 * TYPE: RwRaster * | RwRaster
 * TYPE: CShadowCamera * | CShadowCamera
 */

/* RealTimeShadow.cpp:751
   DWARF DIE: 126b260
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RwRaster * DrawOutlineBorder(CShadowCamera * this, RwRGBA * color) */

RwRaster * __thiscall CShadowCamera::DrawOutlineBorder(CShadowCamera *this,RwRGBA *color)

{
  RwRaster *pRVar1;
  float fVar2;
  float fVar3;
  RwImVertexIndex local_c0 [8];
  RwIm2DVertex local_b0;
  ulonglong local_94;
  RwReal local_8c;
  float fStack_88;
  RwUInt8 local_84;
  RwUInt8 local_83;
  RwUInt8 local_82;
  RwUInt8 local_81;
  float local_78;
  float local_74;
  RwReal local_70;
  float fStack_6c;
  RwUInt8 local_68;
  RwUInt8 local_67;
  RwUInt8 local_66;
  RwUInt8 local_65;
  ulonglong local_5c;
  RwReal local_54;
  float fStack_50;
  RwUInt8 local_4c;
  RwUInt8 local_4b;
  RwUInt8 local_4a;
  RwUInt8 local_49;
  
                    /* Unresolved local var: RwIm2DVertex[4] verts@[DW_OP_breg31(sp): +16]
                       Unresolved local var: RwImVertexIndex[6] indices@[DW_OP_breg31(sp): 0]
                       Unresolved local var: RwRaster * pRaster@[???]
                       Unresolved local var: float size@[???]
                       Unresolved local var: float screenZ@[???]
                       Unresolved local var: float recipCamZ@[???]
                       Unresolved local var: RwIm2DVertex * v@[???] */
                    /* Begin: inline RwRaster * GetRwRenderRaster(CShadowCamera * this) */
  pRVar1 = this->m_pShadowCamera->frameBuffer;
  fVar2 = (float)pRVar1->width;
  local_b0.z = RwIm2DGetNearScreenZ();
  local_b0.r = (color->super_RwRGBA_Base).field_0.field_0.red;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float borderSize@[???] */
  local_b0.rhw = 1.0 / this->m_pShadowCamera->nearPlane;
  local_b0.g = (color->super_RwRGBA_Base).field_0.field_0.green;
  local_b0.b = (color->super_RwRGBA_Base).field_0.field_0.blue;
  local_b0.a = (color->super_RwRGBA_Base).field_0.field_0.alpha;
  local_c0[4] = 2;
  local_c0[5] = 3;
  local_c0[0] = 0;
  local_c0[1] = 1;
  local_c0[2] = 2;
  local_c0[3] = 0;
  local_8c = local_b0.z;
  fStack_88 = local_b0.rhw;
  local_84 = local_b0.r;
  local_83 = local_b0.g;
  local_82 = local_b0.b;
  local_81 = local_b0.a;
  local_70 = local_b0.z;
  fStack_6c = local_b0.rhw;
  local_68 = local_b0.r;
  local_67 = local_b0.g;
  local_66 = local_b0.b;
  local_65 = local_b0.a;
  local_54 = local_b0.z;
  fStack_50 = local_b0.rhw;
  local_4c = local_b0.r;
  local_4b = local_b0.g;
  local_4a = local_b0.b;
  local_49 = local_b0.a;
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
                    /* Begin: inline void SetVerts(RwIm2DVertex * v, float x1, float y1, float x2,
                       float y2) */
  fVar3 = fVar2 + 1.5;
  local_b0.x = -1.5;
  local_b0.y = -1.5;
  local_94 = CONCAT44(0xbfc00000,fVar3);
  local_74 = 1.5;
  local_5c = 0x3fc00000bfc00000;
  local_78 = fVar3;
  RwIm2DRenderIndexedPrimitive_BUGFIX(rwPRIMTYPETRILIST,&local_b0,4,local_c0,6);
                    /* Begin: inline void SetVerts(RwIm2DVertex * v, float x1, float y1, float x2,
                       float y2) */
  local_b0.x = -1.5;
  local_b0.y = -1.5;
  local_94 = 0xbfc000003fc00000;
  local_78 = 1.5;
  local_5c = CONCAT44(fVar3,0xbfc00000);
  local_74 = fVar3;
  RwIm2DRenderIndexedPrimitive_BUGFIX(rwPRIMTYPETRILIST,&local_b0,4,local_c0,6);
  fVar2 = fVar2 + -1.5;
  local_b0.y = -1.5;
  local_b0.x = fVar2;
                    /* Begin: inline void SetVerts(RwIm2DVertex * v, float x1, float y1, float x2,
                       float y2) */
  local_94 = CONCAT44(0xbfc00000,fVar3);
  local_5c = CONCAT44(fVar3,fVar2);
  local_78 = fVar3;
  local_74 = fVar3;
  RwIm2DRenderIndexedPrimitive_BUGFIX(rwPRIMTYPETRILIST,&local_b0,4,local_c0,6);
  local_b0.y = fVar2;
  local_b0.x = -1.5;
                    /* Begin: inline void SetVerts(RwIm2DVertex * v, float x1, float y1, float x2,
                       float y2) */
  local_94 = CONCAT44(fVar2,fVar3);
  local_5c = CONCAT44(fVar3,0xbfc00000);
  local_78 = fVar3;
  local_74 = fVar3;
  RwIm2DRenderIndexedPrimitive_BUGFIX(rwPRIMTYPETRILIST,&local_b0,4,local_c0,6);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7db81c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7db81c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7db81c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7db81c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7db838` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 5 | `0x7db838` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7db840` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x7db840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7db844` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x7db844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7db848` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 11 | `0x7db84c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 12 | `0x7db850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 13 | `0x7db850` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7db860` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x7db860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7db864` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8)` | Load value from memory address |
| 17 | `0x7db864` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7db864` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7db864` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7db864` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x7db870` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 22 | `0x7db878` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x7db878` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7db878` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7db878` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b2, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7db878` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x7db884` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x7db884` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7db884` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7db884` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ba, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7db884` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x7db88c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x7db88c` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7db88c` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7db88c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c2, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7db88c` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x7db8a0` | **PIECE** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff48, 2)` | Concatenate two values into a larger one |
| 38 | `0x7db8a0` | **COPY** | `(stack, 0xffffffffffffff48, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 39 | `0x7db8a0` | **COPY** | `(stack, 0xffffffffffffff4a, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 40 | `0x7db8dc` | **PIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff44, 2)` | Concatenate two values into a larger one |
| 41 | `0x7db8dc` | **PIECE** | `(stack, 0xffffffffffffff42, 6)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff42, 2)` | Concatenate two values into a larger one |
| 42 | `0x7db8dc` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff42, 6), (stack, 0xffffffffffffff40, 2)` | Concatenate two values into a larger one |
| 43 | `0x7db8dc` | **COPY** | `(stack, 0xffffffffffffff40, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 44 | `0x7db8dc` | **COPY** | `(stack, 0xffffffffffffff42, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 45 | `0x7db8dc` | **COPY** | `(stack, 0xffffffffffffff44, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 46 | `0x7db8dc` | **COPY** | `(stack, 0xffffffffffffff46, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 47 | `0x7db8e0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 48 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x5020, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(unique, 0x4a100, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(unique, 0x4a100, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(unique, 0x4a100, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(unique, 0x4a100, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000016e, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000172, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(unique, 0x10000176, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(unique, 0x10000177, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(unique, 0x10000178, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(unique, 0x10000179, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000192, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000196, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(unique, 0x1000019a, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(unique, 0x1000019b, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(unique, 0x1000019c, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(unique, 0x1000019d, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000019e, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100001a2, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(unique, 0x100001a6, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffffb5, 1)` | `(unique, 0x100001a7, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(unique, 0x100001a8, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7db8e0` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(unique, 0x100001a9, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7db8e0` | **COPY** | `(unique, 0x1000016e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 75 | `0x7db8e0` | **COPY** | `(unique, 0x10000172, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 76 | `0x7db8e0` | **COPY** | `(unique, 0x10000176, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 77 | `0x7db8e0` | **COPY** | `(unique, 0x10000177, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 78 | `0x7db8e0` | **COPY** | `(unique, 0x10000178, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 79 | `0x7db8e0` | **COPY** | `(unique, 0x10000179, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 80 | `0x7db8e0` | **COPY** | `(unique, 0x10000192, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 81 | `0x7db8e0` | **COPY** | `(unique, 0x10000196, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 82 | `0x7db8e0` | **COPY** | `(unique, 0x1000019a, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 83 | `0x7db8e0` | **COPY** | `(unique, 0x1000019b, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 84 | `0x7db8e0` | **COPY** | `(unique, 0x1000019c, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 85 | `0x7db8e0` | **COPY** | `(unique, 0x1000019d, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 86 | `0x7db8e0` | **COPY** | `(unique, 0x1000019e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 87 | `0x7db8e0` | **COPY** | `(unique, 0x100001a2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 88 | `0x7db8e0` | **COPY** | `(unique, 0x100001a6, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 89 | `0x7db8e0` | **COPY** | `(unique, 0x100001a7, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 90 | `0x7db8e0` | **COPY** | `(unique, 0x100001a8, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 91 | `0x7db8e0` | **COPY** | `(unique, 0x100001a9, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 92 | `0x7db8ec` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 93 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffffb5, 1)` | `(stack, 0xffffffffffffffb5, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7db8ec` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7db8f8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 120 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffffb5, 1)` | `(stack, 0xffffffffffffffb5, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7db8f8` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7db918` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5100, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| 147 | `0x7db920` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7db930` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 149 | `0x7db930` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0xbfc00000, 4)` | Direct copy/assignment of a value |
| 150 | `0x7db930` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0xbfc00000, 4)` | Direct copy/assignment of a value |
| 151 | `0x7db938` | **PIECE** | `(stack, 0xffffffffffffff6c, 8)` | `(const, 0xbfc00000, 4), (register, 0x5120, 4)` | Concatenate two values into a larger one |
| 152 | `0x7db940` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 153 | `0x7db944` | **COPY** | `(stack, 0xffffffffffffffa4, 8)` | `(const, 0x3fc00000bfc00000, 8)` | Direct copy/assignment of a value |
| 154 | `0x7db948` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x23700, 8), (const, 0x...` | Direct function call |
| 155 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000017a, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffffb5, 1)` | `(stack, 0xffffffffffffffb5, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7db948` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7db948` | **COPY** | `(unique, 0x1000017a, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 187 | `0x7db958` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7db968` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 189 | `0x7db968` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0xbfc00000, 4)` | Direct copy/assignment of a value |
| 190 | `0x7db968` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0xbfc00000, 4)` | Direct copy/assignment of a value |
| 191 | `0x7db96c` | **COPY** | `(stack, 0xffffffffffffff6c, 8)` | `(const, 0xbfc000003fc00000, 8)` | Direct copy/assignment of a value |
| 192 | `0x7db970` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 193 | `0x7db97c` | **PIECE** | `(stack, 0xffffffffffffffa4, 8)` | `(register, 0x5120, 4), (const, 0xbfc00000, 4)` | Concatenate two values into a larger one |
| 194 | `0x7db980` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x23700, 8), (const, 0x...` | Direct function call |
| 195 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000186, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffffb5, 1)` | `(stack, 0xffffffffffffffb5, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7db980` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7db980` | **COPY** | `(unique, 0x10000186, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 227 | `0x7db988` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0xbfc00000, 4)` | Floating-point addition |
| 228 | `0x7db990` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7db9a4` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 230 | `0x7db9a4` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0xbfc00000, 4)` | Direct copy/assignment of a value |
| 231 | `0x7db9a4` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 232 | `0x7db9ac` | **PIECE** | `(stack, 0xffffffffffffff6c, 8)` | `(const, 0xbfc00000, 4), (register, 0x5120, 4)` | Concatenate two values into a larger one |
| 233 | `0x7db9b4` | **PIECE** | `(stack, 0xffffffffffffffa4, 8)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Concatenate two values into a larger one |
| 234 | `0x7db9b8` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x23700, 8), (const, 0x...` | Direct function call |
| 235 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000017e, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000018a, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffffb5, 1)` | `(stack, 0xffffffffffffffb5, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7db9b8` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7db9b8` | **COPY** | `(unique, 0x1000017e, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 267 | `0x7db9b8` | **COPY** | `(unique, 0x1000018a, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 268 | `0x7db9c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7db9d4` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 270 | `0x7db9d4` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 271 | `0x7db9d4` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0xbfc00000, 4)` | Direct copy/assignment of a value |
| 272 | `0x7db9d8` | **PIECE** | `(stack, 0xffffffffffffff6c, 8)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Concatenate two values into a larger one |
| 273 | `0x7db9e4` | **PIECE** | `(stack, 0xffffffffffffffa4, 8)` | `(register, 0x5120, 4), (const, 0xbfc00000, 4)` | Concatenate two values into a larger one |
| 274 | `0x7db9e8` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x23700, 8), (const, 0x...` | Direct function call |
| 275 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000182, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000018e, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffffb5, 1)` | `(stack, 0xffffffffffffffb5, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7db9e8` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7db9e8` | **COPY** | `(unique, 0x10000182, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 307 | `0x7db9e8` | **COPY** | `(unique, 0x1000018e, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 308 | `0x7db9f4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 309 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffffb5, 1)` | `(stack, 0xffffffffffffffb5, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7db9f4` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7dba00` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 341 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffffb5, 1)` | `(stack, 0xffffffffffffffb5, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7dba00` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7dba04` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 373 | `0x7dba1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT2FLOAT | P-code operation |
| CALL | Direct function call |
| FLOAT_DIV | Floating-point division |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 958 | 1424 | 466 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 958 | 959 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 959 | 960 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 960 | 961 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 961 | 962 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 962 | 963 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 963 | 964 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 964 | 965 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 965 | 966 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 966 | 966 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 989 | 1429 | 440 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 989 | 989 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 990 | 1432 | 442 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 990 | 990 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 982 | 991 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 991 | 991 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 984 | 992 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 992 | 993 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 993 | 994 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 994 | 994 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1062 | 1071 | 9 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1071 | 1071 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 250 | 1072 | 822 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1072 | 1072 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1064 | 1073 | 9 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1073 | 1073 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1066 | 1074 | 8 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1074 | 1075 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1075 | 1076 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1076 | 1076 | 0 |
| local_83 | (unique, 0x10000177, 1) | ? | — | 1108 | 1442 | 334 |
| local_83 | (stack, 0xffffffffffffff7d, 1) | ? | — | 1108 | 1109 | 1 |
| local_83 | (stack, 0xffffffffffffff7d, 1) | ? | — | 1109 | 1110 | 1 |
| local_83 | (stack, 0xffffffffffffff7d, 1) | ? | — | 1110 | 1111 | 1 |
| local_83 | (stack, 0xffffffffffffff7d, 1) | ? | — | 1111 | 1112 | 1 |
| local_83 | (stack, 0xffffffffffffff7d, 1) | ? | — | 1112 | 1113 | 1 |
| local_83 | (stack, 0xffffffffffffff7d, 1) | ? | — | 1113 | 1114 | 1 |
| local_83 | (stack, 0xffffffffffffff7d, 1) | ? | — | 1114 | 1115 | 1 |
| local_83 | (stack, 0xffffffffffffff7d, 1) | ? | — | 1115 | 1116 | 1 |
| local_83 | (stack, 0xffffffffffffff7d, 1) | ? | — | 1116 | 1116 | 0 |
| local_82 | (unique, 0x10000178, 1) | ? | — | 1118 | 1443 | 325 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 1118 | 1119 | 1 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 1119 | 1120 | 1 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 1120 | 1121 | 1 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 1121 | 1122 | 1 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 1122 | 1123 | 1 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 1123 | 1124 | 1 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 1124 | 1125 | 1 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 1125 | 1126 | 1 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 1126 | 1126 | 0 |
| local_8c | (unique, 0x1000016e, 4) | ? | — | 1078 | 1439 | 361 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1078 | 1079 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1079 | 1080 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1080 | 1081 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1081 | 1082 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1082 | 1083 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1083 | 1084 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1084 | 1085 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1085 | 1086 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1086 | 1086 | 0 |
| color | (register, 0x4008, 8) | ? | — | 1395 | 1400 | 5 |
| local_84 | (unique, 0x10000176, 1) | ? | — | 1098 | 1441 | 343 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 1098 | 1099 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 1099 | 1100 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 1100 | 1101 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 1101 | 1102 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 1102 | 1103 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 1103 | 1104 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 1104 | 1105 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 1105 | 1106 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 1106 | 1106 | 0 |
| local_74 | (unique, 0x10000186, 4) | ? | — | 1152 | 1448 | 296 |
| local_74 | (unique, 0x1000018a, 4) | ? | — | 1153 | 1449 | 296 |
| local_74 | (unique, 0x1000018e, 4) | ? | — | 1154 | 1450 | 296 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 221 | 1151 | 930 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1151 | 1151 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1152 | 1152 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1153 | 1153 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1154 | 1155 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1155 | 1156 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1156 | 1156 | 0 |
| local_70 | (unique, 0x10000192, 4) | ? | — | 1158 | 1451 | 293 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1158 | 1159 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1159 | 1160 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1160 | 1161 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1161 | 1162 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1162 | 1163 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1163 | 1164 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1164 | 1165 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1165 | 1166 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1166 | 1166 | 0 |
| local_81 | (unique, 0x10000179, 1) | ? | — | 1128 | 1444 | 316 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 1128 | 1129 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 1129 | 1130 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 1130 | 1131 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 1131 | 1132 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 1132 | 1133 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 1133 | 1134 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 1134 | 1135 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 1135 | 1136 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 1136 | 1136 | 0 |
| local_78 | (unique, 0x1000017a, 4) | ? | — | 1141 | 1445 | 304 |
| local_78 | (unique, 0x1000017e, 4) | ? | — | 1143 | 1446 | 303 |
| local_78 | (unique, 0x10000182, 4) | ? | — | 1144 | 1447 | 303 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1141 | 1141 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 252 | 1142 | 890 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1142 | 1142 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1143 | 1143 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1144 | 1145 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1145 | 1146 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1146 | 1146 | 0 |
| fVar3 | (register, 0x5120, 4) | ? | — | 192 | 1450 | 1258 |
| local_66 | (unique, 0x1000019c, 1) | ? | — | 1198 | 1455 | 257 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 1198 | 1199 | 1 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 1199 | 1200 | 1 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 1200 | 1201 | 1 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 1201 | 1202 | 1 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 1202 | 1203 | 1 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 1203 | 1204 | 1 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 1204 | 1205 | 1 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 1205 | 1206 | 1 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 1206 | 1206 | 0 |
| local_65 | (unique, 0x1000019d, 1) | ? | — | 1208 | 1456 | 248 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 1208 | 1209 | 1 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 1209 | 1210 | 1 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 1210 | 1211 | 1 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 1211 | 1212 | 1 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 1212 | 1213 | 1 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 1213 | 1214 | 1 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 1214 | 1215 | 1 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 1215 | 1216 | 1 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 1216 | 1216 | 0 |
| local_68 | (unique, 0x1000019a, 1) | ? | — | 1178 | 1453 | 275 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1178 | 1179 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1179 | 1180 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1180 | 1181 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1181 | 1182 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1182 | 1183 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1183 | 1184 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1184 | 1185 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1185 | 1186 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1186 | 1186 | 0 |
| pRVar1 | (register, 0x4098, 8) | ? | — | 35 | 1393 | 1358 |
| fVar2 | (register, 0x5100, 4) | ? | — | 266 | 1437 | 1171 |
| fVar2 | (register, 0x5100, 4) | ? | — | 42 | 266 | 224 |
| local_67 | (unique, 0x1000019b, 1) | ? | — | 1188 | 1454 | 266 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 1188 | 1189 | 1 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 1189 | 1190 | 1 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 1190 | 1191 | 1 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 1191 | 1192 | 1 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 1192 | 1193 | 1 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 1193 | 1194 | 1 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 1194 | 1195 | 1 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 1195 | 1196 | 1 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 1196 | 1196 | 0 |
| local_4c | (unique, 0x100001a6, 1) | ? | — | 1260 | 1459 | 199 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1260 | 1261 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1261 | 1262 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1262 | 1263 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1263 | 1264 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1264 | 1265 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1265 | 1266 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1266 | 1267 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1267 | 1268 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1268 | 1268 | 0 |
| local_4b | (unique, 0x100001a7, 1) | ? | — | 1270 | 1460 | 190 |
| local_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 1270 | 1271 | 1 |
| local_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 1271 | 1272 | 1 |
| local_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 1272 | 1273 | 1 |
| local_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 1273 | 1274 | 1 |
| local_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 1274 | 1275 | 1 |
| local_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 1275 | 1276 | 1 |
| local_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 1276 | 1277 | 1 |
| local_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 1277 | 1278 | 1 |
| local_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 1278 | 1278 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 224 | 1233 | 1009 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 1233 | 1233 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 1224 | 1234 | 10 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 1234 | 1234 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 1226 | 1235 | 9 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 1235 | 1235 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 1228 | 1236 | 8 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 1236 | 1237 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 1237 | 1238 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 8) | ? | — | 1238 | 1238 | 0 |
| local_54 | (unique, 0x1000019e, 4) | ? | — | 1240 | 1457 | 217 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1240 | 1241 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1241 | 1242 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1242 | 1243 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1243 | 1244 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1244 | 1245 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1245 | 1246 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1246 | 1247 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1247 | 1248 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1248 | 1248 | 0 |
| fStack_50 | (unique, 0x100001a2, 4) | ? | — | 1250 | 1458 | 208 |
| fStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1250 | 1251 | 1 |
| fStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1251 | 1252 | 1 |
| fStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1252 | 1253 | 1 |
| fStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1253 | 1254 | 1 |
| fStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1254 | 1255 | 1 |
| fStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1255 | 1256 | 1 |
| fStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1256 | 1257 | 1 |
| fStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1257 | 1258 | 1 |
| fStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1258 | 1258 | 0 |
| local_4a | (unique, 0x100001a8, 1) | ? | — | 1280 | 1461 | 181 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 1280 | 1281 | 1 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 1281 | 1282 | 1 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 1282 | 1283 | 1 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 1283 | 1284 | 1 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 1284 | 1285 | 1 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 1285 | 1286 | 1 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 1286 | 1287 | 1 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 1287 | 1288 | 1 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 1288 | 1288 | 0 |
| local_49 | (unique, 0x100001a9, 1) | ? | — | 1290 | 1462 | 172 |
| local_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 1290 | 1291 | 1 |
| local_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 1291 | 1292 | 1 |
| local_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 1292 | 1293 | 1 |
| local_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 1293 | 1294 | 1 |
| local_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 1294 | 1295 | 1 |
| local_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 1295 | 1296 | 1 |
| local_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 1296 | 1297 | 1 |
| local_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 1297 | 1298 | 1 |
| local_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 1298 | 1298 | 0 |
| fStack_6c | (unique, 0x10000196, 4) | ? | — | 1168 | 1452 | 284 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1168 | 1169 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1169 | 1170 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1170 | 1171 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1171 | 1172 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1172 | 1173 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1173 | 1174 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1174 | 1175 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1175 | 1176 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1176 | 1176 | 0 |
| fStack_88 | (unique, 0x10000172, 4) | ? | — | 1088 | 1440 | 352 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1088 | 1089 | 1 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1089 | 1090 | 1 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1090 | 1091 | 1 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1091 | 1092 | 1 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1092 | 1093 | 1 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1093 | 1094 | 1 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1094 | 1095 | 1 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1095 | 1096 | 1 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1096 | 1096 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1392 | 1394 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| color | RwRGBA * | 1 |
| this | CShadowCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CShadowCamera * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 246 | Edges: 471

## Decompiler AST

Nodes: 750 | Edges: 749

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7db81c | — |
| stmt_0 | StmtNode | assignment | 0x7db81c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7db81c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7db81c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7db81c | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7db838 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7db838 | 5 |
| expr_11 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7db840 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7db840 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7db844 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7db844 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7db848 | 10 |
| expr_21 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | call | 0x7db84c | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7db850 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7db850 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7db860 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7db860 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xa8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7db864 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000014e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7db864 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7db864 | 18 |
| expr_37 | ExprNode | (unique, 0x10000116, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7db864 | 19 |
| expr_39 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7db864 | 20 |
| expr_41 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x10000116, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7db870 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | load | 0x7db878 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7db878 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7db878 | 24 |
| expr_49 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7db878 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b2, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7db878 | 26 |
| expr_53 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x1000011e, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | load | 0x7db884 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7db884 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7db884 | 29 |
| expr_59 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7db884 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ba, 8), (const, 0x2, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7db884 | 31 |
| expr_63 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x1000012e, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | load | 0x7db88c | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7db88c | 33 |
| expr_67 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7db88c | 34 |
| expr_69 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7db88c | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c2, 8), (const, 0x3, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7db88c | 36 |
| expr_73 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x1000013e, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7db8a0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff4a, 2), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x7db8a0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff48, 2) (const, 0x2, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x7db8a0 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff4a, 2) (const, 0x3, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x7db8dc | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff46, 2), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x7db8dc | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff42, 6) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x7db8dc | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff42, 6), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x7db8dc | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff40, 2) (const, 0x0, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x7db8dc | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff42, 2) (const, 0x1, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x7db8dc | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff44, 2) (const, 0x2, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x7db8dc | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff46, 2) (const, 0x0, 2) | — | — |
| stmt_94 | StmtNode | call | 0x7db8e0 | 47 |
| expr_95 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7db8e0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xa5, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7db8e0 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xa5, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7db8e0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5000, 4), (const, 0xa5, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7db8e0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff5c, 4) (register, 0x5020, 4), (const, 0xa5, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7db8e0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff60, 1) (unique, 0x4a100, 1), (const, 0xa5, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7db8e0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff61, 1) (unique, 0x4a100, 1), (const, 0xa5, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7db8e0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff62, 1) (unique, 0x4a100, 1), (const, 0xa5, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7db8e0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff63, 1) (unique, 0x4a100, 1), (const, 0xa5, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7db8e0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x1000016e, 4), (const, 0xa5, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7db8e0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x10000172, 4), (const, 0xa5, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7db8e0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff7c, 1) (unique, 0x10000176, 1), (const, 0xa5, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7db8e0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff7d, 1) (unique, 0x10000177, 1), (const, 0xa5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7db8e0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff7e, 1) (unique, 0x10000178, 1), (const, 0xa5, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7db8e0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff7f, 1) (unique, 0x10000179, 1), (const, 0xa5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7db8e0 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x10000192, 4), (const, 0xa5, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7db8e0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x10000196, 4), (const, 0xa5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7db8e0 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff98, 1) (unique, 0x1000019a, 1), (const, 0xa5, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7db8e0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff99, 1) (unique, 0x1000019b, 1), (const, 0xa5, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7db8e0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff9a, 1) (unique, 0x1000019c, 1), (const, 0xa5, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7db8e0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff9b, 1) (unique, 0x1000019d, 1), (const, 0xa5, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7db8e0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x1000019e, 4), (const, 0xa5, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7db8e0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x100001a2, 4), (const, 0xa5, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7db8e0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb4, 1) (unique, 0x100001a6, 1), (const, 0xa5, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7db8e0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb5, 1) (unique, 0x100001a7, 1), (const, 0xa5, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7db8e0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb6, 1) (unique, 0x100001a8, 1), (const, 0xa5, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7db8e0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb7, 1) (unique, 0x100001a9, 1), (const, 0xa5, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7db8e0 | 74 |
| expr_149 | ExprNode | (unique, 0x1000016e, 4) (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7db8e0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000172, 4) (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7db8e0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000176, 1) (unique, 0x4a100, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7db8e0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000177, 1) (unique, 0x4a100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7db8e0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000178, 1) (unique, 0x4a100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7db8e0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000179, 1) (unique, 0x4a100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7db8e0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000192, 4) (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7db8e0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000196, 4) (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7db8e0 | 82 |
| expr_165 | ExprNode | (unique, 0x1000019a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7db8e0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000019b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7db8e0 | 84 |
| expr_169 | ExprNode | (unique, 0x1000019c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7db8e0 | 85 |
| expr_171 | ExprNode | (unique, 0x1000019d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7db8e0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000019e, 4) (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7db8e0 | 87 |
| expr_175 | ExprNode | (unique, 0x100001a2, 4) (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7db8e0 | 88 |
| expr_177 | ExprNode | (unique, 0x100001a6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7db8e0 | 89 |
| expr_179 | ExprNode | (unique, 0x100001a7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7db8e0 | 90 |
| expr_181 | ExprNode | (unique, 0x100001a8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7db8e0 | 91 |
| expr_183 | ExprNode | (unique, 0x100001a9, 1) (unique, 0x4a100, 1) | — | — |
| stmt_184 | StmtNode | call | 0x7db8ec | 92 |
| expr_185 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7db8ec | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xab, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7db8ec | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xab, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7db8ec | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xab, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7db8ec | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xab, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7db8ec | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0xab, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7db8ec | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff61, 1) (stack, 0xffffffffffffff61, 1), (const, 0xab, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7db8ec | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff62, 1) (stack, 0xffffffffffffff62, 1), (const, 0xab, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7db8ec | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff63, 1) (stack, 0xffffffffffffff63, 1), (const, 0xab, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7db8ec | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xab, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7db8ec | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xab, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7db8ec | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff7c, 1) (stack, 0xffffffffffffff7c, 1), (const, 0xab, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7db8ec | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff7d, 1) (stack, 0xffffffffffffff7d, 1), (const, 0xab, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7db8ec | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff7e, 1) (stack, 0xffffffffffffff7e, 1), (const, 0xab, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7db8ec | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff7f, 1) (stack, 0xffffffffffffff7f, 1), (const, 0xab, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7db8ec | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xab, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7db8ec | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xab, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7db8ec | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0xab, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7db8ec | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0xab, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7db8ec | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0xab, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7db8ec | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (const, 0xab, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7db8ec | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xab, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7db8ec | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xab, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7db8ec | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xab, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7db8ec | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffb5, 1) (stack, 0xffffffffffffffb5, 1), (const, 0xab, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7db8ec | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0xab, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7db8ec | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffb7, 1) (stack, 0xffffffffffffffb7, 1), (const, 0xab, 4) | — | — |
| stmt_238 | StmtNode | call | 0x7db8f8 | 119 |
| expr_239 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7db8f8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xaf, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7db8f8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xaf, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7db8f8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xaf, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7db8f8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xaf, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7db8f8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0xaf, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7db8f8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff61, 1) (stack, 0xffffffffffffff61, 1), (const, 0xaf, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7db8f8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff62, 1) (stack, 0xffffffffffffff62, 1), (const, 0xaf, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7db8f8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff63, 1) (stack, 0xffffffffffffff63, 1), (const, 0xaf, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7db8f8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xaf, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7db8f8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xaf, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7db8f8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff7c, 1) (stack, 0xffffffffffffff7c, 1), (const, 0xaf, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7db8f8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff7d, 1) (stack, 0xffffffffffffff7d, 1), (const, 0xaf, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7db8f8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff7e, 1) (stack, 0xffffffffffffff7e, 1), (const, 0xaf, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7db8f8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff7f, 1) (stack, 0xffffffffffffff7f, 1), (const, 0xaf, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7db8f8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xaf, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7db8f8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xaf, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7db8f8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0xaf, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7db8f8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0xaf, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7db8f8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0xaf, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7db8f8 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (const, 0xaf, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7db8f8 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xaf, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7db8f8 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xaf, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7db8f8 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xaf, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7db8f8 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffb5, 1) (stack, 0xffffffffffffffb5, 1), (const, 0xaf, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7db8f8 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0xaf, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7db8f8 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffb7, 1) (stack, 0xffffffffffffffb7, 1), (const, 0xaf, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7db918 | 146 |
| expr_293 | ExprNode | (register, 0x5120, 4) (register, 0x5100, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7db920 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7db930 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x7db930 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0xbfc00000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7db930 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0xbfc00000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7db938 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff6c, 8) (const, 0xbfc00000, 4), (register, 0x5120, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7db940 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff8c, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7db944 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa4, 8) (const, 0x3fc00000bfc00000, 8) | — | — |
| stmt_308 | StmtNode | call | 0x7db948 | 154 |
| expr_309 | ExprNode | None (ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x23700, 8), (const, 0x4, ... | — | — |
| stmt_310 | StmtNode | assignment | 0x7db948 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xe2, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7db948 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xe2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7db948 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xe2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7db948 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xe2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7db948 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xe2, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7db948 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0xe2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7db948 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff61, 1) (stack, 0xffffffffffffff61, 1), (const, 0xe2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7db948 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff62, 1) (stack, 0xffffffffffffff62, 1), (const, 0xe2, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7db948 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff63, 1) (stack, 0xffffffffffffff63, 1), (const, 0xe2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7db948 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0xe2, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7db948 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xe2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7db948 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xe2, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7db948 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff7c, 1) (stack, 0xffffffffffffff7c, 1), (const, 0xe2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7db948 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff7d, 1) (stack, 0xffffffffffffff7d, 1), (const, 0xe2, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7db948 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff7e, 1) (stack, 0xffffffffffffff7e, 1), (const, 0xe2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7db948 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff7f, 1) (stack, 0xffffffffffffff7f, 1), (const, 0xe2, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7db948 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x1000017a, 4), (const, 0xe2, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7db948 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xe2, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7db948 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xe2, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7db948 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xe2, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7db948 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0xe2, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7db948 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0xe2, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7db948 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0xe2, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7db948 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (const, 0xe2, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7db948 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffa4, 8) (stack, 0xffffffffffffffa4, 8), (const, 0xe2, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7db948 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xe2, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7db948 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xe2, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7db948 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xe2, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7db948 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffb5, 1) (stack, 0xffffffffffffffb5, 1), (const, 0xe2, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7db948 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0xe2, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7db948 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffb7, 1) (stack, 0xffffffffffffffb7, 1), (const, 0xe2, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7db948 | 186 |
| expr_373 | ExprNode | (unique, 0x1000017a, 4) (register, 0x5120, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7db958 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7db968 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x7db968 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0xbfc00000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7db968 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0xbfc00000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7db96c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff6c, 8) (const, 0xbfc000003fc00000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7db970 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7db97c | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffa4, 8) (register, 0x5120, 4), (const, 0xbfc00000, 4) | — | — |
| stmt_388 | StmtNode | call | 0x7db980 | 194 |
| expr_389 | ExprNode | None (ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x23700, 8), (const, 0x4, ... | — | — |
| stmt_390 | StmtNode | assignment | 0x7db980 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x104, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7db980 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x104, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7db980 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x104, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7db980 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x104, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7db980 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x104, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7db980 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x104, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7db980 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff61, 1) (stack, 0xffffffffffffff61, 1), (const, 0x104, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7db980 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff62, 1) (stack, 0xffffffffffffff62, 1), (const, 0x104, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7db980 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff63, 1) (stack, 0xffffffffffffff63, 1), (const, 0x104, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7db980 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x104, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7db980 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x104, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7db980 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x104, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7db980 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff7c, 1) (stack, 0xffffffffffffff7c, 1), (const, 0x104, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7db980 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff7d, 1) (stack, 0xffffffffffffff7d, 1), (const, 0x104, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7db980 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff7e, 1) (stack, 0xffffffffffffff7e, 1), (const, 0x104, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7db980 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff7f, 1) (stack, 0xffffffffffffff7f, 1), (const, 0x104, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7db980 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x104, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7db980 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x10000186, 4), (const, 0x104, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7db980 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x104, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7db980 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x104, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7db980 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x104, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7db980 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x104, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7db980 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x104, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7db980 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (const, 0x104, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7db980 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffa4, 8) (stack, 0xffffffffffffffa4, 8), (const, 0x104, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7db980 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x104, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7db980 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x104, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7db980 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x104, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7db980 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffb5, 1) (stack, 0xffffffffffffffb5, 1), (const, 0x104, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7db980 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0x104, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7db980 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffb7, 1) (stack, 0xffffffffffffffb7, 1), (const, 0x104, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7db980 | 226 |
| expr_453 | ExprNode | (unique, 0x10000186, 4) (register, 0x5120, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7db988 | 227 |
| expr_455 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (const, 0xbfc00000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7db990 | 228 |
| expr_457 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7db9a4 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x7db9a4 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0xbfc00000, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7db9a4 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5100, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7db9ac | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff6c, 8) (const, 0xbfc00000, 4), (register, 0x5120, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7db9b4 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffa4, 8) (register, 0x5120, 4), (register, 0x5100, 4) | — | — |
| stmt_468 | StmtNode | call | 0x7db9b8 | 234 |
| expr_469 | ExprNode | None (ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x23700, 8), (const, 0x4, ... | — | — |
| stmt_470 | StmtNode | assignment | 0x7db9b8 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x12f, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7db9b8 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x12f, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7db9b8 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x12f, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7db9b8 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x12f, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7db9b8 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x12f, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7db9b8 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x12f, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7db9b8 | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffff61, 1) (stack, 0xffffffffffffff61, 1), (const, 0x12f, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7db9b8 | 242 |
| expr_485 | ExprNode | (stack, 0xffffffffffffff62, 1) (stack, 0xffffffffffffff62, 1), (const, 0x12f, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7db9b8 | 243 |
| expr_487 | ExprNode | (stack, 0xffffffffffffff63, 1) (stack, 0xffffffffffffff63, 1), (const, 0x12f, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7db9b8 | 244 |
| expr_489 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x12f, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x7db9b8 | 245 |
| expr_491 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x12f, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x7db9b8 | 246 |
| expr_493 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x12f, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x7db9b8 | 247 |
| expr_495 | ExprNode | (stack, 0xffffffffffffff7c, 1) (stack, 0xffffffffffffff7c, 1), (const, 0x12f, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x7db9b8 | 248 |
| expr_497 | ExprNode | (stack, 0xffffffffffffff7d, 1) (stack, 0xffffffffffffff7d, 1), (const, 0x12f, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7db81c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x7db81c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 2 | 0x7db81c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 3 | 0x7db81c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 4 | 0x7db838 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 5 | 0x7db838 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7db840 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x7db840 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 8 | 0x7db844 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x7db844 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 10 | 0x7db848 | (register, 0x5100, 4) = int2float((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x7db84c | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 12 | 0x7db850 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 13 | 0x7db850 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7db860 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x7db860 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xa8, 8) | inferred |
| 16 | 0x7db864 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000014e, 8) | exact |
| 17 | 0x7db864 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7db864 | (unique, 0x10000116, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7db864 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7db864 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 4)) | (unique, 0x100001aa, 8) | (unique, 0x10000116, 8), (const, 0x0, 4) | inferred |
| 21 | 0x7db870 | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 22 | 0x7db878 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x7db878 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7db878 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7db878 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b2, 8), (const, 0x1, 8) | inferred |
| 26 | 0x7db878 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 4)) | (unique, 0x100001b2, 8) | (unique, 0x1000011e, 8), (const, 0x0, 4) | inferred |
| 27 | 0x7db884 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x7db884 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7db884 | (unique, 0x1000012e, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7db884 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ba, 8), (const, 0x2, 8) | inferred |
| 31 | 0x7db884 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 4)) | (unique, 0x100001ba, 8) | (unique, 0x1000012e, 8), (const, 0x0, 4) | inferred |
| 32 | 0x7db88c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x7db88c | (unique, 0x100000d6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7db88c | (unique, 0x1000013e, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7db88c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c2, 8), (const, 0x3, 8) | inferred |
| 36 | 0x7db88c | (unique, 0x100001c2, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 4)) | (unique, 0x100001c2, 8) | (unique, 0x1000013e, 8), (const, 0x0, 4) | inferred |
| 37 | 0x7db8a0 | (stack, 0xffffffffffffff48, 4) = piece((stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff48, 2)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff48, 2) | inferred |
| 38 | 0x7db8a0 | (stack, 0xffffffffffffff48, 2) = copy((const, 0x2, 2)) | (stack, 0xffffffffffffff48, 2) | (const, 0x2, 2) | inferred |
| 39 | 0x7db8a0 | (stack, 0xffffffffffffff4a, 2) = copy((const, 0x3, 2)) | (stack, 0xffffffffffffff4a, 2) | (const, 0x3, 2) | inferred |
| 40 | 0x7db8dc | (stack, 0xffffffffffffff44, 4) = piece((stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff44, 2)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff44, 2) | inferred |
| 41 | 0x7db8dc | (stack, 0xffffffffffffff42, 6) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff42, 2)) | (stack, 0xffffffffffffff42, 6) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff42, 2) | inferred |
| 42 | 0x7db8dc | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff42, 6), (stack, 0xffffffffffffff40, 2)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff42, 6), (stack, 0xffffffffffffff40, 2) | inferred |
| 43 | 0x7db8dc | (stack, 0xffffffffffffff40, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffff40, 2) | (const, 0x0, 2) | inferred |
| 44 | 0x7db8dc | (stack, 0xffffffffffffff42, 2) = copy((const, 0x1, 2)) | (stack, 0xffffffffffffff42, 2) | (const, 0x1, 2) | inferred |
| 45 | 0x7db8dc | (stack, 0xffffffffffffff44, 2) = copy((const, 0x2, 2)) | (stack, 0xffffffffffffff44, 2) | (const, 0x2, 2) | inferred |
| 46 | 0x7db8dc | (stack, 0xffffffffffffff46, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffff46, 2) | (const, 0x0, 2) | inferred |
| 47 | 0x7db8e0 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 48 | 0x7db8e0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xa5, 4) | inferred |
| 49 | 0x7db8e0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xa5, 4) | inferred |
| 50 | 0x7db8e0 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0xa5, 4) | inferred |
| 51 | 0x7db8e0 | (stack, 0xffffffffffffff5c, 4) = indirect((register, 0x5020, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffff5c, 4) | (register, 0x5020, 4), (const, 0xa5, 4) | inferred |
| 52 | 0x7db8e0 | (stack, 0xffffffffffffff60, 1) = indirect((unique, 0x4a100, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff60, 1) | (unique, 0x4a100, 1), (const, 0xa5, 4) | inferred |
| 53 | 0x7db8e0 | (stack, 0xffffffffffffff61, 1) = indirect((unique, 0x4a100, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff61, 1) | (unique, 0x4a100, 1), (const, 0xa5, 4) | inferred |
| 54 | 0x7db8e0 | (stack, 0xffffffffffffff62, 1) = indirect((unique, 0x4a100, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff62, 1) | (unique, 0x4a100, 1), (const, 0xa5, 4) | inferred |
| 55 | 0x7db8e0 | (stack, 0xffffffffffffff63, 1) = indirect((unique, 0x4a100, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff63, 1) | (unique, 0x4a100, 1), (const, 0xa5, 4) | inferred |
| 56 | 0x7db8e0 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x1000016e, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x1000016e, 4), (const, 0xa5, 4) | inferred |
| 57 | 0x7db8e0 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x10000172, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000172, 4), (const, 0xa5, 4) | inferred |
| 58 | 0x7db8e0 | (stack, 0xffffffffffffff7c, 1) = indirect((unique, 0x10000176, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff7c, 1) | (unique, 0x10000176, 1), (const, 0xa5, 4) | inferred |
| 59 | 0x7db8e0 | (stack, 0xffffffffffffff7d, 1) = indirect((unique, 0x10000177, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff7d, 1) | (unique, 0x10000177, 1), (const, 0xa5, 4) | inferred |
| 60 | 0x7db8e0 | (stack, 0xffffffffffffff7e, 1) = indirect((unique, 0x10000178, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff7e, 1) | (unique, 0x10000178, 1), (const, 0xa5, 4) | inferred |
| 61 | 0x7db8e0 | (stack, 0xffffffffffffff7f, 1) = indirect((unique, 0x10000179, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff7f, 1) | (unique, 0x10000179, 1), (const, 0xa5, 4) | inferred |
| 62 | 0x7db8e0 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x10000192, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000192, 4), (const, 0xa5, 4) | inferred |
| 63 | 0x7db8e0 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x10000196, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000196, 4), (const, 0xa5, 4) | inferred |
| 64 | 0x7db8e0 | (stack, 0xffffffffffffff98, 1) = indirect((unique, 0x1000019a, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff98, 1) | (unique, 0x1000019a, 1), (const, 0xa5, 4) | inferred |
| 65 | 0x7db8e0 | (stack, 0xffffffffffffff99, 1) = indirect((unique, 0x1000019b, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff99, 1) | (unique, 0x1000019b, 1), (const, 0xa5, 4) | inferred |
| 66 | 0x7db8e0 | (stack, 0xffffffffffffff9a, 1) = indirect((unique, 0x1000019c, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff9a, 1) | (unique, 0x1000019c, 1), (const, 0xa5, 4) | inferred |
| 67 | 0x7db8e0 | (stack, 0xffffffffffffff9b, 1) = indirect((unique, 0x1000019d, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff9b, 1) | (unique, 0x1000019d, 1), (const, 0xa5, 4) | inferred |
| 68 | 0x7db8e0 | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x1000019e, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x1000019e, 4), (const, 0xa5, 4) | inferred |
| 69 | 0x7db8e0 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x100001a2, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x100001a2, 4), (const, 0xa5, 4) | inferred |
| 70 | 0x7db8e0 | (stack, 0xffffffffffffffb4, 1) = indirect((unique, 0x100001a6, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb4, 1) | (unique, 0x100001a6, 1), (const, 0xa5, 4) | inferred |
| 71 | 0x7db8e0 | (stack, 0xffffffffffffffb5, 1) = indirect((unique, 0x100001a7, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb5, 1) | (unique, 0x100001a7, 1), (const, 0xa5, 4) | inferred |
| 72 | 0x7db8e0 | (stack, 0xffffffffffffffb6, 1) = indirect((unique, 0x100001a8, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb6, 1) | (unique, 0x100001a8, 1), (const, 0xa5, 4) | inferred |
| 73 | 0x7db8e0 | (stack, 0xffffffffffffffb7, 1) = indirect((unique, 0x100001a9, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb7, 1) | (unique, 0x100001a9, 1), (const, 0xa5, 4) | inferred |
| 74 | 0x7db8e0 | (unique, 0x1000016e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000016e, 4) | (register, 0x5000, 4) | inferred |
| 75 | 0x7db8e0 | (unique, 0x10000172, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000172, 4) | (register, 0x5020, 4) | inferred |
| 76 | 0x7db8e0 | (unique, 0x10000176, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x10000176, 1) | (unique, 0x4a100, 1) | inferred |
| 77 | 0x7db8e0 | (unique, 0x10000177, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x10000177, 1) | (unique, 0x4a100, 1) | inferred |
| 78 | 0x7db8e0 | (unique, 0x10000178, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x10000178, 1) | (unique, 0x4a100, 1) | inferred |
| 79 | 0x7db8e0 | (unique, 0x10000179, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x10000179, 1) | (unique, 0x4a100, 1) | inferred |
| 80 | 0x7db8e0 | (unique, 0x10000192, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000192, 4) | (register, 0x5000, 4) | inferred |
| 81 | 0x7db8e0 | (unique, 0x10000196, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000196, 4) | (register, 0x5020, 4) | inferred |
| 82 | 0x7db8e0 | (unique, 0x1000019a, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x1000019a, 1) | (unique, 0x4a100, 1) | inferred |
| 83 | 0x7db8e0 | (unique, 0x1000019b, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x1000019b, 1) | (unique, 0x4a100, 1) | inferred |
| 84 | 0x7db8e0 | (unique, 0x1000019c, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x1000019c, 1) | (unique, 0x4a100, 1) | inferred |
| 85 | 0x7db8e0 | (unique, 0x1000019d, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x1000019d, 1) | (unique, 0x4a100, 1) | inferred |
| 86 | 0x7db8e0 | (unique, 0x1000019e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000019e, 4) | (register, 0x5000, 4) | inferred |
| 87 | 0x7db8e0 | (unique, 0x100001a2, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001a2, 4) | (register, 0x5020, 4) | inferred |
| 88 | 0x7db8e0 | (unique, 0x100001a6, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x100001a6, 1) | (unique, 0x4a100, 1) | inferred |
| 89 | 0x7db8e0 | (unique, 0x100001a7, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x100001a7, 1) | (unique, 0x4a100, 1) | inferred |
| 90 | 0x7db8e0 | (unique, 0x100001a8, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x100001a8, 1) | (unique, 0x4a100, 1) | inferred |
| 91 | 0x7db8e0 | (unique, 0x100001a9, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x100001a9, 1) | (unique, 0x4a100, 1) | inferred |
| 92 | 0x7db8ec | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | inferred |
| 93 | 0x7db8ec | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xab, 4) | inferred |
| 94 | 0x7db8ec | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xab, 4) | inferred |
| 95 | 0x7db8ec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xab, 4) | inferred |
| 96 | 0x7db8ec | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xab, 4) | inferred |
| 97 | 0x7db8ec | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0xab, 4) | inferred |
| 98 | 0x7db8ec | (stack, 0xffffffffffffff61, 1) = indirect((stack, 0xffffffffffffff61, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (const, 0xab, 4) | inferred |
| 99 | 0x7db8ec | (stack, 0xffffffffffffff62, 1) = indirect((stack, 0xffffffffffffff62, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffff62, 1) | (stack, 0xffffffffffffff62, 1), (const, 0xab, 4) | inferred |
| 100 | 0x7db8ec | (stack, 0xffffffffffffff63, 1) = indirect((stack, 0xffffffffffffff63, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffff63, 1) | (stack, 0xffffffffffffff63, 1), (const, 0xab, 4) | inferred |
| 101 | 0x7db8ec | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xab, 4) | inferred |
| 102 | 0x7db8ec | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xab, 4) | inferred |
| 103 | 0x7db8ec | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0xab, 4) | inferred |
| 104 | 0x7db8ec | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0xab, 4) | inferred |
| 105 | 0x7db8ec | (stack, 0xffffffffffffff7e, 1) = indirect((stack, 0xffffffffffffff7e, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (const, 0xab, 4) | inferred |
| 106 | 0x7db8ec | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0xab, 4) | inferred |
| 107 | 0x7db8ec | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xab, 4) | inferred |
| 108 | 0x7db8ec | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xab, 4) | inferred |
| 109 | 0x7db8ec | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xab, 4) | inferred |
| 110 | 0x7db8ec | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0xab, 4) | inferred |
| 111 | 0x7db8ec | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0xab, 4) | inferred |
| 112 | 0x7db8ec | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0xab, 4) | inferred |
| 113 | 0x7db8ec | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xab, 4) | inferred |
| 114 | 0x7db8ec | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xab, 4) | inferred |
| 115 | 0x7db8ec | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xab, 4) | inferred |
| 116 | 0x7db8ec | (stack, 0xffffffffffffffb5, 1) = indirect((stack, 0xffffffffffffffb5, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffffb5, 1) | (stack, 0xffffffffffffffb5, 1), (const, 0xab, 4) | inferred |
| 117 | 0x7db8ec | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0xab, 4) | inferred |
| 118 | 0x7db8ec | (stack, 0xffffffffffffffb7, 1) = indirect((stack, 0xffffffffffffffb7, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffffb7, 1) | (stack, 0xffffffffffffffb7, 1), (const, 0xab, 4) | inferred |
| 119 | 0x7db8f8 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 120 | 0x7db8f8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xaf, 4) | inferred |
| 121 | 0x7db8f8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xaf, 4) | inferred |
| 122 | 0x7db8f8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xaf, 4) | inferred |
| 123 | 0x7db8f8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xaf, 4) | inferred |
| 124 | 0x7db8f8 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0xaf, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0xaf, 4) | inferred |
| 125 | 0x7db8f8 | (stack, 0xffffffffffffff61, 1) = indirect((stack, 0xffffffffffffff61, 1), (const, 0xaf, 4)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (const, 0xaf, 4) | inferred |
| 126 | 0x7db8f8 | (stack, 0xffffffffffffff62, 1) = indirect((stack, 0xffffffffffffff62, 1), (const, 0xaf, 4)) | (stack, 0xffffffffffffff62, 1) | (stack, 0xffffffffffffff62, 1), (const, 0xaf, 4) | inferred |
| 127 | 0x7db8f8 | (stack, 0xffffffffffffff63, 1) = indirect((stack, 0xffffffffffffff63, 1), (const, 0xaf, 4)) | (stack, 0xffffffffffffff63, 1) | (stack, 0xffffffffffffff63, 1), (const, 0xaf, 4) | inferred |
| 128 | 0x7db8f8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xaf, 4) | inferred |
| 129 | 0x7db8f8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xaf, 4) | inferred |
| 130 | 0x7db8f8 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0xaf, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0xaf, 4) | inferred |
| 131 | 0x7db8f8 | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0xaf, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0xaf, 4) | inferred |
| 132 | 0x7db8f8 | (stack, 0xffffffffffffff7e, 1) = indirect((stack, 0xffffffffffffff7e, 1), (const, 0xaf, 4)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (const, 0xaf, 4) | inferred |
| 133 | 0x7db8f8 | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0xaf, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0xaf, 4) | inferred |
| 134 | 0x7db8f8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xaf, 4) | inferred |
| 135 | 0x7db8f8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xaf, 4) | inferred |
| 136 | 0x7db8f8 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xaf, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xaf, 4) | inferred |
| 137 | 0x7db8f8 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0xaf, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0xaf, 4) | inferred |
| 138 | 0x7db8f8 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0xaf, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0xaf, 4) | inferred |
| 139 | 0x7db8f8 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0xaf, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0xaf, 4) | inferred |
| 140 | 0x7db8f8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xaf, 4) | inferred |
| 141 | 0x7db8f8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xaf, 4) | inferred |
| 142 | 0x7db8f8 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xaf, 4) | inferred |
| 143 | 0x7db8f8 | (stack, 0xffffffffffffffb5, 1) = indirect((stack, 0xffffffffffffffb5, 1), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb5, 1) | (stack, 0xffffffffffffffb5, 1), (const, 0xaf, 4) | inferred |
| 144 | 0x7db8f8 | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0xaf, 4) | inferred |
| 145 | 0x7db8f8 | (stack, 0xffffffffffffffb7, 1) = indirect((stack, 0xffffffffffffffb7, 1), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb7, 1) | (stack, 0xffffffffffffffb7, 1), (const, 0xaf, 4) | inferred |
| 146 | 0x7db918 | (register, 0x5120, 4) = float_add((register, 0x5100, 4), (const, 0x3fc00000, 4)) | (register, 0x5120, 4) | (register, 0x5100, 4), (const, 0x3fc00000, 4) | inferred |
| 147 | 0x7db920 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 148 | 0x7db930 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 149 | 0x7db930 | (stack, 0xffffffffffffff50, 4) = copy((const, 0xbfc00000, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0xbfc00000, 4) | inferred |
| 150 | 0x7db930 | (stack, 0xffffffffffffff54, 4) = copy((const, 0xbfc00000, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0xbfc00000, 4) | inferred |
| 151 | 0x7db938 | (stack, 0xffffffffffffff6c, 8) = piece((const, 0xbfc00000, 4), (register, 0x5120, 4)) | (stack, 0xffffffffffffff6c, 8) | (const, 0xbfc00000, 4), (register, 0x5120, 4) | inferred |
| 152 | 0x7db940 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x3fc00000, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x3fc00000, 4) | inferred |
| 153 | 0x7db944 | (stack, 0xffffffffffffffa4, 8) = copy((const, 0x3fc00000bfc00000, 8)) | (stack, 0xffffffffffffffa4, 8) | (const, 0x3fc00000bfc00000, 8) | inferred |
| 154 | 0x7db948 | (ram, 0x31f760, 8)((const, 0x3, 4), (unique, 0x23700, 8), (const, 0x4, 4), (register, 0x8, 8), (const, 0x6, 4)) |  | (ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x23700, 8), (const, ... | inferred |
| 155 | 0x7db948 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xe2, 4) | inferred |
| 156 | 0x7db948 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xe2, 4) | inferred |
| 157 | 0x7db948 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xe2, 4) | inferred |
| 158 | 0x7db948 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xe2, 4) | inferred |
| 159 | 0x7db948 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xe2, 4) | inferred |
| 160 | 0x7db948 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0xe2, 4) | inferred |
| 161 | 0x7db948 | (stack, 0xffffffffffffff61, 1) = indirect((stack, 0xffffffffffffff61, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (const, 0xe2, 4) | inferred |
| 162 | 0x7db948 | (stack, 0xffffffffffffff62, 1) = indirect((stack, 0xffffffffffffff62, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffff62, 1) | (stack, 0xffffffffffffff62, 1), (const, 0xe2, 4) | inferred |
| 163 | 0x7db948 | (stack, 0xffffffffffffff63, 1) = indirect((stack, 0xffffffffffffff63, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffff63, 1) | (stack, 0xffffffffffffff63, 1), (const, 0xe2, 4) | inferred |
| 164 | 0x7db948 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0xe2, 4) | inferred |
| 165 | 0x7db948 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xe2, 4) | inferred |
| 166 | 0x7db948 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xe2, 4) | inferred |
| 167 | 0x7db948 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0xe2, 4) | inferred |
| 168 | 0x7db948 | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0xe2, 4) | inferred |
| 169 | 0x7db948 | (stack, 0xffffffffffffff7e, 1) = indirect((stack, 0xffffffffffffff7e, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (const, 0xe2, 4) | inferred |
| 170 | 0x7db948 | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0xe2, 4) | inferred |
| 171 | 0x7db948 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x1000017a, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000017a, 4), (const, 0xe2, 4) | inferred |
| 172 | 0x7db948 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xe2, 4) | inferred |
| 173 | 0x7db948 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xe2, 4) | inferred |
| 174 | 0x7db948 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xe2, 4) | inferred |
| 175 | 0x7db948 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xe2, 4) | inferred |
| 176 | 0x7db948 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0xe2, 4) | inferred |
| 177 | 0x7db948 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0xe2, 4) | inferred |
| 178 | 0x7db948 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0xe2, 4) | inferred |
| 179 | 0x7db948 | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0xe2, 4) | inferred |
| 180 | 0x7db948 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xe2, 4) | inferred |
| 181 | 0x7db948 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xe2, 4) | inferred |
| 182 | 0x7db948 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xe2, 4) | inferred |
| 183 | 0x7db948 | (stack, 0xffffffffffffffb5, 1) = indirect((stack, 0xffffffffffffffb5, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffffb5, 1) | (stack, 0xffffffffffffffb5, 1), (const, 0xe2, 4) | inferred |
| 184 | 0x7db948 | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0xe2, 4) | inferred |
| 185 | 0x7db948 | (stack, 0xffffffffffffffb7, 1) = indirect((stack, 0xffffffffffffffb7, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffffb7, 1) | (stack, 0xffffffffffffffb7, 1), (const, 0xe2, 4) | inferred |
| 186 | 0x7db948 | (unique, 0x1000017a, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000017a, 4) | (register, 0x5120, 4) | inferred |
| 187 | 0x7db958 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 188 | 0x7db968 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 189 | 0x7db968 | (stack, 0xffffffffffffff50, 4) = copy((const, 0xbfc00000, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0xbfc00000, 4) | inferred |
| 190 | 0x7db968 | (stack, 0xffffffffffffff54, 4) = copy((const, 0xbfc00000, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0xbfc00000, 4) | inferred |
| 191 | 0x7db96c | (stack, 0xffffffffffffff6c, 8) = copy((const, 0xbfc000003fc00000, 8)) | (stack, 0xffffffffffffff6c, 8) | (const, 0xbfc000003fc00000, 8) | inferred |
| 192 | 0x7db970 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3fc00000, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3fc00000, 4) | inferred |
| 193 | 0x7db97c | (stack, 0xffffffffffffffa4, 8) = piece((register, 0x5120, 4), (const, 0xbfc00000, 4)) | (stack, 0xffffffffffffffa4, 8) | (register, 0x5120, 4), (const, 0xbfc00000, 4) | inferred |
| 194 | 0x7db980 | (ram, 0x31f760, 8)((const, 0x3, 4), (unique, 0x23700, 8), (const, 0x4, 4), (register, 0x8, 8), (const, 0x6, 4)) |  | (ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x23700, 8), (const, ... | inferred |
| 195 | 0x7db980 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x104, 4) | inferred |
| 196 | 0x7db980 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x104, 4) | inferred |
| 197 | 0x7db980 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x104, 4) | inferred |
| 198 | 0x7db980 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x104, 4) | inferred |
| 199 | 0x7db980 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x104, 4) | inferred |
| 200 | 0x7db980 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x104, 4) | inferred |
| 201 | 0x7db980 | (stack, 0xffffffffffffff61, 1) = indirect((stack, 0xffffffffffffff61, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (const, 0x104, 4) | inferred |
| 202 | 0x7db980 | (stack, 0xffffffffffffff62, 1) = indirect((stack, 0xffffffffffffff62, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffff62, 1) | (stack, 0xffffffffffffff62, 1), (const, 0x104, 4) | inferred |
| 203 | 0x7db980 | (stack, 0xffffffffffffff63, 1) = indirect((stack, 0xffffffffffffff63, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffff63, 1) | (stack, 0xffffffffffffff63, 1), (const, 0x104, 4) | inferred |
| 204 | 0x7db980 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x104, 4) | inferred |
| 205 | 0x7db980 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x104, 4) | inferred |
| 206 | 0x7db980 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x104, 4) | inferred |
| 207 | 0x7db980 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x104, 4) | inferred |
| 208 | 0x7db980 | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0x104, 4) | inferred |
| 209 | 0x7db980 | (stack, 0xffffffffffffff7e, 1) = indirect((stack, 0xffffffffffffff7e, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (const, 0x104, 4) | inferred |
| 210 | 0x7db980 | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0x104, 4) | inferred |
| 211 | 0x7db980 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x104, 4) | inferred |
| 212 | 0x7db980 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x10000186, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x10000186, 4), (const, 0x104, 4) | inferred |
| 213 | 0x7db980 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x104, 4) | inferred |
| 214 | 0x7db980 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x104, 4) | inferred |
| 215 | 0x7db980 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x104, 4) | inferred |
| 216 | 0x7db980 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x104, 4) | inferred |
| 217 | 0x7db980 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x104, 4) | inferred |
| 218 | 0x7db980 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x104, 4) | inferred |
| 219 | 0x7db980 | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x104, 4) | inferred |
| 220 | 0x7db980 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x104, 4) | inferred |
| 221 | 0x7db980 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x104, 4) | inferred |
| 222 | 0x7db980 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x104, 4) | inferred |
| 223 | 0x7db980 | (stack, 0xffffffffffffffb5, 1) = indirect((stack, 0xffffffffffffffb5, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffffb5, 1) | (stack, 0xffffffffffffffb5, 1), (const, 0x104, 4) | inferred |
| 224 | 0x7db980 | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0x104, 4) | inferred |
| 225 | 0x7db980 | (stack, 0xffffffffffffffb7, 1) = indirect((stack, 0xffffffffffffffb7, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffffb7, 1) | (stack, 0xffffffffffffffb7, 1), (const, 0x104, 4) | inferred |
| 226 | 0x7db980 | (unique, 0x10000186, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000186, 4) | (register, 0x5120, 4) | inferred |
| 227 | 0x7db988 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (const, 0xbfc00000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0xbfc00000, 4) | inferred |
| 228 | 0x7db990 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 229 | 0x7db9a4 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 230 | 0x7db9a4 | (stack, 0xffffffffffffff54, 4) = copy((const, 0xbfc00000, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0xbfc00000, 4) | inferred |
| 231 | 0x7db9a4 | (stack, 0xffffffffffffff50, 4) = copy((register, 0x5100, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5100, 4) | inferred |
| 232 | 0x7db9ac | (stack, 0xffffffffffffff6c, 8) = piece((const, 0xbfc00000, 4), (register, 0x5120, 4)) | (stack, 0xffffffffffffff6c, 8) | (const, 0xbfc00000, 4), (register, 0x5120, 4) | inferred |
| 233 | 0x7db9b4 | (stack, 0xffffffffffffffa4, 8) = piece((register, 0x5120, 4), (register, 0x5100, 4)) | (stack, 0xffffffffffffffa4, 8) | (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 234 | 0x7db9b8 | (ram, 0x31f760, 8)((const, 0x3, 4), (unique, 0x23700, 8), (const, 0x4, 4), (register, 0x8, 8), (const, 0x6, 4)) |  | (ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x23700, 8), (const, ... | inferred |
| 235 | 0x7db9b8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x12f, 4) | inferred |
| 236 | 0x7db9b8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x12f, 4) | inferred |
| 237 | 0x7db9b8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x12f, 4) | inferred |
| 238 | 0x7db9b8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x12f, 4) | inferred |
| 239 | 0x7db9b8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x12f, 4) | inferred |
| 240 | 0x7db9b8 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x12f, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x12f, 4) | inferred |
| 241 | 0x7db9b8 | (stack, 0xffffffffffffff61, 1) = indirect((stack, 0xffffffffffffff61, 1), (const, 0x12f, 4)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (const, 0x12f, 4) | inferred |
| 242 | 0x7db9b8 | (stack, 0xffffffffffffff62, 1) = indirect((stack, 0xffffffffffffff62, 1), (const, 0x12f, 4)) | (stack, 0xffffffffffffff62, 1) | (stack, 0xffffffffffffff62, 1), (const, 0x12f, 4) | inferred |
| 243 | 0x7db9b8 | (stack, 0xffffffffffffff63, 1) = indirect((stack, 0xffffffffffffff63, 1), (const, 0x12f, 4)) | (stack, 0xffffffffffffff63, 1) | (stack, 0xffffffffffffff63, 1), (const, 0x12f, 4) | inferred |
| 244 | 0x7db9b8 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x12f, 4) | inferred |
| 245 | 0x7db9b8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x12f, 4) | inferred |
| 246 | 0x7db9b8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x12f, 4) | inferred |
| 247 | 0x7db9b8 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x12f, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x12f, 4) | inferred |
| 248 | 0x7db9b8 | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0x12f, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0x12f, 4) | inferred |
| 249 | 0x7db9b8 | (stack, 0xffffffffffffff7e, 1) = indirect((stack, 0xffffffffffffff7e, 1), (const, 0x12f, 4)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (const, 0x12f, 4) | inferred |
| 250 | 0x7db9b8 | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0x12f, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0x12f, 4) | inferred |
| 251 | 0x7db9b8 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x1000017e, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000017e, 4), (const, 0x12f, 4) | inferred |
| 252 | 0x7db9b8 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x1000018a, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x1000018a, 4), (const, 0x12f, 4) | inferred |
| 253 | 0x7db9b8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x12f, 4) | inferred |
| 254 | 0x7db9b8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x12f, 4) | inferred |
| 255 | 0x7db9b8 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x12f, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x12f, 4) | inferred |
| 256 | 0x7db9b8 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x12f, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x12f, 4) | inferred |
| 257 | 0x7db9b8 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x12f, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x12f, 4) | inferred |
| 258 | 0x7db9b8 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x12f, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x12f, 4) | inferred |
| 259 | 0x7db9b8 | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x12f, 4) | inferred |
| 260 | 0x7db9b8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x12f, 4) | inferred |
| 261 | 0x7db9b8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x12f, 4) | inferred |
| 262 | 0x7db9b8 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x12f, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x12f, 4) | inferred |
| 263 | 0x7db9b8 | (stack, 0xffffffffffffffb5, 1) = indirect((stack, 0xffffffffffffffb5, 1), (const, 0x12f, 4)) | (stack, 0xffffffffffffffb5, 1) | (stack, 0xffffffffffffffb5, 1), (const, 0x12f, 4) | inferred |
| 264 | 0x7db9b8 | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0x12f, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0x12f, 4) | inferred |
| 265 | 0x7db9b8 | (stack, 0xffffffffffffffb7, 1) = indirect((stack, 0xffffffffffffffb7, 1), (const, 0x12f, 4)) | (stack, 0xffffffffffffffb7, 1) | (stack, 0xffffffffffffffb7, 1), (const, 0x12f, 4) | inferred |
| 266 | 0x7db9b8 | (unique, 0x1000017e, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000017e, 4) | (register, 0x5120, 4) | inferred |
| 267 | 0x7db9b8 | (unique, 0x1000018a, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000018a, 4) | (register, 0x5120, 4) | inferred |
| 268 | 0x7db9c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 269 | 0x7db9d4 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 270 | 0x7db9d4 | (stack, 0xffffffffffffff54, 4) = copy((register, 0x5100, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5100, 4) | inferred |
| 271 | 0x7db9d4 | (stack, 0xffffffffffffff50, 4) = copy((const, 0xbfc00000, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0xbfc00000, 4) | inferred |
| 272 | 0x7db9d8 | (stack, 0xffffffffffffff6c, 8) = piece((register, 0x5100, 4), (register, 0x5120, 4)) | (stack, 0xffffffffffffff6c, 8) | (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 273 | 0x7db9e4 | (stack, 0xffffffffffffffa4, 8) = piece((register, 0x5120, 4), (const, 0xbfc00000, 4)) | (stack, 0xffffffffffffffa4, 8) | (register, 0x5120, 4), (const, 0xbfc00000, 4) | inferred |
| 274 | 0x7db9e8 | (ram, 0x31f760, 8)((const, 0x3, 4), (unique, 0x23700, 8), (const, 0x4, 4), (register, 0x8, 8), (const, 0x6, 4)) |  | (ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x23700, 8), (const, ... | inferred |
| 275 | 0x7db9e8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x150, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x150, 4) | inferred |
| 276 | 0x7db9e8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x150, 4) | inferred |
| 277 | 0x7db9e8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x150, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x150, 4) | inferred |
| 278 | 0x7db9e8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x150, 4) | inferred |
| 279 | 0x7db9e8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x150, 4) | inferred |
| 280 | 0x7db9e8 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x150, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x150, 4) | inferred |
| 281 | 0x7db9e8 | (stack, 0xffffffffffffff61, 1) = indirect((stack, 0xffffffffffffff61, 1), (const, 0x150, 4)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (const, 0x150, 4) | inferred |
| 282 | 0x7db9e8 | (stack, 0xffffffffffffff62, 1) = indirect((stack, 0xffffffffffffff62, 1), (const, 0x150, 4)) | (stack, 0xffffffffffffff62, 1) | (stack, 0xffffffffffffff62, 1), (const, 0x150, 4) | inferred |
| 283 | 0x7db9e8 | (stack, 0xffffffffffffff63, 1) = indirect((stack, 0xffffffffffffff63, 1), (const, 0x150, 4)) | (stack, 0xffffffffffffff63, 1) | (stack, 0xffffffffffffff63, 1), (const, 0x150, 4) | inferred |
| 284 | 0x7db9e8 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x150, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x150, 4) | inferred |
| 285 | 0x7db9e8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x150, 4) | inferred |
| 286 | 0x7db9e8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x150, 4) | inferred |
| 287 | 0x7db9e8 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x150, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x150, 4) | inferred |
| 288 | 0x7db9e8 | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0x150, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0x150, 4) | inferred |
| 289 | 0x7db9e8 | (stack, 0xffffffffffffff7e, 1) = indirect((stack, 0xffffffffffffff7e, 1), (const, 0x150, 4)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (const, 0x150, 4) | inferred |
| 290 | 0x7db9e8 | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0x150, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0x150, 4) | inferred |
| 291 | 0x7db9e8 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x10000182, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000182, 4), (const, 0x150, 4) | inferred |
| 292 | 0x7db9e8 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x1000018e, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x1000018e, 4), (const, 0x150, 4) | inferred |
| 293 | 0x7db9e8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x150, 4) | inferred |
| 294 | 0x7db9e8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x150, 4) | inferred |
| 295 | 0x7db9e8 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x150, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x150, 4) | inferred |
| 296 | 0x7db9e8 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x150, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x150, 4) | inferred |
| 297 | 0x7db9e8 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x150, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x150, 4) | inferred |
| 298 | 0x7db9e8 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x150, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x150, 4) | inferred |
| 299 | 0x7db9e8 | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x150, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x150, 4) | inferred |
| 300 | 0x7db9e8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x150, 4) | inferred |
| 301 | 0x7db9e8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x150, 4) | inferred |
| 302 | 0x7db9e8 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x150, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x150, 4) | inferred |
| 303 | 0x7db9e8 | (stack, 0xffffffffffffffb5, 1) = indirect((stack, 0xffffffffffffffb5, 1), (const, 0x150, 4)) | (stack, 0xffffffffffffffb5, 1) | (stack, 0xffffffffffffffb5, 1), (const, 0x150, 4) | inferred |
| 304 | 0x7db9e8 | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0x150, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0x150, 4) | inferred |
| 305 | 0x7db9e8 | (stack, 0xffffffffffffffb7, 1) = indirect((stack, 0xffffffffffffffb7, 1), (const, 0x150, 4)) | (stack, 0xffffffffffffffb7, 1) | (stack, 0xffffffffffffffb7, 1), (const, 0x150, 4) | inferred |
| 306 | 0x7db9e8 | (unique, 0x10000182, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000182, 4) | (register, 0x5120, 4) | inferred |
| 307 | 0x7db9e8 | (unique, 0x1000018e, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000018e, 4) | (register, 0x5120, 4) | inferred |
| 308 | 0x7db9f4 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 309 | 0x7db9f4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x156, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x156, 4) | inferred |
| 310 | 0x7db9f4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x156, 4) | inferred |
| 311 | 0x7db9f4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x156, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x156, 4) | inferred |
| 312 | 0x7db9f4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x156, 4) | inferred |
| 313 | 0x7db9f4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x156, 4) | inferred |
| 314 | 0x7db9f4 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x156, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x156, 4) | inferred |
| 315 | 0x7db9f4 | (stack, 0xffffffffffffff61, 1) = indirect((stack, 0xffffffffffffff61, 1), (const, 0x156, 4)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (const, 0x156, 4) | inferred |
| 316 | 0x7db9f4 | (stack, 0xffffffffffffff62, 1) = indirect((stack, 0xffffffffffffff62, 1), (const, 0x156, 4)) | (stack, 0xffffffffffffff62, 1) | (stack, 0xffffffffffffff62, 1), (const, 0x156, 4) | inferred |
| 317 | 0x7db9f4 | (stack, 0xffffffffffffff63, 1) = indirect((stack, 0xffffffffffffff63, 1), (const, 0x156, 4)) | (stack, 0xffffffffffffff63, 1) | (stack, 0xffffffffffffff63, 1), (const, 0x156, 4) | inferred |
| 318 | 0x7db9f4 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x156, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x156, 4) | inferred |
| 319 | 0x7db9f4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x156, 4) | inferred |
| 320 | 0x7db9f4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x156, 4) | inferred |
| 321 | 0x7db9f4 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x156, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x156, 4) | inferred |
| 322 | 0x7db9f4 | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0x156, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0x156, 4) | inferred |
| 323 | 0x7db9f4 | (stack, 0xffffffffffffff7e, 1) = indirect((stack, 0xffffffffffffff7e, 1), (const, 0x156, 4)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (const, 0x156, 4) | inferred |
| 324 | 0x7db9f4 | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0x156, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0x156, 4) | inferred |
| 325 | 0x7db9f4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x156, 4) | inferred |
| 326 | 0x7db9f4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x156, 4) | inferred |
| 327 | 0x7db9f4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x156, 4) | inferred |
| 328 | 0x7db9f4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x156, 4) | inferred |
| 329 | 0x7db9f4 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x156, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x156, 4) | inferred |
| 330 | 0x7db9f4 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x156, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x156, 4) | inferred |
| 331 | 0x7db9f4 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x156, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x156, 4) | inferred |
| 332 | 0x7db9f4 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x156, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x156, 4) | inferred |
| 333 | 0x7db9f4 | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x156, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x156, 4) | inferred |
| 334 | 0x7db9f4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x156, 4) | inferred |
| 335 | 0x7db9f4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x156, 4) | inferred |
| 336 | 0x7db9f4 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x156, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x156, 4) | inferred |
| 337 | 0x7db9f4 | (stack, 0xffffffffffffffb5, 1) = indirect((stack, 0xffffffffffffffb5, 1), (const, 0x156, 4)) | (stack, 0xffffffffffffffb5, 1) | (stack, 0xffffffffffffffb5, 1), (const, 0x156, 4) | inferred |
| 338 | 0x7db9f4 | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0x156, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0x156, 4) | inferred |
| 339 | 0x7db9f4 | (stack, 0xffffffffffffffb7, 1) = indirect((stack, 0xffffffffffffffb7, 1), (const, 0x156, 4)) | (stack, 0xffffffffffffffb7, 1) | (stack, 0xffffffffffffffb7, 1), (const, 0x156, 4) | inferred |
| 340 | 0x7dba00 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 341 | 0x7dba00 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x15c, 4) | inferred |
| 342 | 0x7dba00 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x15c, 4) | inferred |
| 343 | 0x7dba00 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x15c, 4) | inferred |
| 344 | 0x7dba00 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x15c, 4) | inferred |
| 345 | 0x7dba00 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x15c, 4) | inferred |
| 346 | 0x7dba00 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x15c, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x15c, 4) | inferred |
| 347 | 0x7dba00 | (stack, 0xffffffffffffff61, 1) = indirect((stack, 0xffffffffffffff61, 1), (const, 0x15c, 4)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (const, 0x15c, 4) | inferred |
| 348 | 0x7dba00 | (stack, 0xffffffffffffff62, 1) = indirect((stack, 0xffffffffffffff62, 1), (const, 0x15c, 4)) | (stack, 0xffffffffffffff62, 1) | (stack, 0xffffffffffffff62, 1), (const, 0x15c, 4) | inferred |
| 349 | 0x7dba00 | (stack, 0xffffffffffffff63, 1) = indirect((stack, 0xffffffffffffff63, 1), (const, 0x15c, 4)) | (stack, 0xffffffffffffff63, 1) | (stack, 0xffffffffffffff63, 1), (const, 0x15c, 4) | inferred |
| 350 | 0x7dba00 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x15c, 4) | inferred |
| 351 | 0x7dba00 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x15c, 4) | inferred |
| 352 | 0x7dba00 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x15c, 4) | inferred |
| 353 | 0x7dba00 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x15c, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x15c, 4) | inferred |
| 354 | 0x7dba00 | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0x15c, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0x15c, 4) | inferred |
| 355 | 0x7dba00 | (stack, 0xffffffffffffff7e, 1) = indirect((stack, 0xffffffffffffff7e, 1), (const, 0x15c, 4)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (const, 0x15c, 4) | inferred |
| 356 | 0x7dba00 | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0x15c, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0x15c, 4) | inferred |
| 357 | 0x7dba00 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x15c, 4) | inferred |
| 358 | 0x7dba00 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x15c, 4) | inferred |
| 359 | 0x7dba00 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x15c, 4) | inferred |
| 360 | 0x7dba00 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x15c, 4) | inferred |
| 361 | 0x7dba00 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x15c, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x15c, 4) | inferred |
| 362 | 0x7dba00 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x15c, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x15c, 4) | inferred |
| 363 | 0x7dba00 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x15c, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x15c, 4) | inferred |
| 364 | 0x7dba00 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x15c, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x15c, 4) | inferred |
| 365 | 0x7dba00 | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x15c, 4) | inferred |
| 366 | 0x7dba00 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x15c, 4) | inferred |
| 367 | 0x7dba00 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x15c, 4) | inferred |
| 368 | 0x7dba00 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x15c, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x15c, 4) | inferred |
| 369 | 0x7dba00 | (stack, 0xffffffffffffffb5, 1) = indirect((stack, 0xffffffffffffffb5, 1), (const, 0x15c, 4)) | (stack, 0xffffffffffffffb5, 1) | (stack, 0xffffffffffffffb5, 1), (const, 0x15c, 4) | inferred |
| 370 | 0x7dba00 | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0x15c, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0x15c, 4) | inferred |
| 371 | 0x7dba00 | (stack, 0xffffffffffffffb7, 1) = indirect((stack, 0xffffffffffffffb7, 1), (const, 0x15c, 4)) | (stack, 0xffffffffffffffb7, 1) | (stack, 0xffffffffffffffb7, 1), (const, 0x15c, 4) | inferred |
| 372 | 0x7dba04 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 373 | 0x7dba1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -159 | local_9f | undefined1 | local | 0 | 0 | 0 |
| -158 | local_9e | undefined1 | local | 0 | 0 | 0 |
| -157 | local_9d | undefined1 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined8 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined1 | local | 0 | 0 | 0 |
| -131 | local_83 | undefined1 | local | 0 | 0 | 0 |
| -130 | local_82 | undefined1 | local | 0 | 0 | 0 |
| -129 | local_81 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined1 | local | 0 | 0 | 0 |
| -103 | local_67 | undefined1 | local | 0 | 0 | 0 |
| -102 | local_66 | undefined1 | local | 0 | 0 | 0 |
| -101 | local_65 | undefined1 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined8 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined1 | local | 0 | 0 | 0 |
| -75 | local_4b | undefined1 | local | 0 | 0 | 0 |
| -74 | local_4a | undefined1 | local | 0 | 0 | 0 |
| -73 | local_49 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7db81c\n0x7dba1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7db81c | 0x7dba1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7db81c\n0x7dba1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7db81c | 0x7dba1f | 129 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | color | RwRGBA * |
| parameter | this | CShadowCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320300, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31f760, 8) |
| call_arg | callee: (ram, 0x31f760, 8) |
| call_arg | callee: (ram, 0x31f760, 8) |
| call_arg | callee: (ram, 0x31f760, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DrawOutlineBorder["DrawOutlineBorder"]
    DrawBorderAroundTexture_caller["DrawBorderAroundTexture"]
    DrawBorderAroundTexture_caller --> DrawOutlineBorder
    Update_caller["Update"]
    Update_caller --> DrawOutlineBorder
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    DrawOutlineBorder -->|"call"| RwIm2DGetNearScreenZ_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawOutlineBorder -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawOutlineBorder -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawOutlineBorder -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    DrawOutlineBorder -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    DrawOutlineBorder -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    DrawOutlineBorder -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    DrawOutlineBorder -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawOutlineBorder -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawOutlineBorder -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawBorderAroundTexture` | `CRealTimeShadow` | `0x7dc90c` |
| `Update` | `CShadowCamera` | `0x7db428` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x7db84c` | No | Yes | RwIm2DGetNearScreenZ |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7db8e0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7db8ec` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7db8f8` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x7db948` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x7db980` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x7db9b8` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x7db9e8` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7db9f4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dba00` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8868b0` | — | — | INDIRECTION | No | Yes |
| `0x90b3d0` | — | — | DATA | No | Yes |
| `0x7db628` | CShadowCamera::Update | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc910` | CRealTimeShadow::DrawBorderAroundTexture | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |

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

