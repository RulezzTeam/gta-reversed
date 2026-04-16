# Function: `_rwCameraValRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36e458` |
| **Signature** | `void _rwCameraValRender(RwCamera * camera)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 172 |
| **Body Range** | `0x36e458` .. `0x36e707` |

## Function Metadata

**Comment:**

bacamval.cpp:2899
DWARF DIE: d6718
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36e458
 * Signature: void _rwCameraValRender(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterGetOffset @ 0x329a90 | (global)
 * CALLEE: RwIm2DGetNearScreenZ @ 0x320300 | (global)
 * CALLEE: RwRenderStateGet @ 0x3302c0 | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive @ 0x32c280 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: RwCamera * | RwCamera
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined8 | undefined8
 * TYPE: RwRaster * | RwRaster
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: short[2] | short[2
 * TYPE: typedef RwIm2DVertex RwOpenGLVertex | typedef RwIm2DVertex RwOpenGLVertex
 */

/* bacamval.cpp:2899
   DWARF DIE: d6718
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rwCameraValRender(RwCamera *camera)

{
  int iVar1;
  int iVar2;
  RwRaster *raster;
  int iVar3;
  int iVar4;
  RwReal RVar5;
  float fVar6;
  RwIm2DVertex local_e8;
  float local_cc;
  float fStack_c8;
  RwReal local_c4;
  float local_c0;
  uint local_bc;
  ulonglong local_b8;
  float local_b0;
  float fStack_ac;
  RwReal local_a8;
  float local_a4;
  uint local_a0;
  ulonglong local_9c;
  float local_94;
  float fStack_90;
  RwReal local_8c;
  float local_88;
  uint local_84;
  ulonglong local_80;
  undefined1[4] auStack_74 [4];
  uint local_70;
  int local_6c;
  void *local_68;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  short local_48 [2];
  short local_44 [2];
  
                    /* Unresolved local var: RwV2d * vw@[???]
                       Unresolved local var: RwRect rect@[???]
                       Unresolved local var: RwInt32 height@[???]
                       Unresolved local var: RwReal ratio@[???]
                       Unresolved local var: RwInt16 offsetY@[???]
                       Unresolved local var: RwInt16 offsetX@[???]
                       Unresolved local var: RwInt32 width@[???] */
  raster = camera->frameBuffer;
  iVar1 = raster->height;
  fVar6 = (float)raster->width;
  iVar3 = (int)(fVar6 * 0.1);
  fVar6 = ((camera->viewWindow).x * (float)iVar1) / ((fVar6 + fVar6) * (camera->viewWindow).y);
  iVar4 = (int)(fVar6 * (float)iVar3);
  iVar2 = iVar1 + -0x30;
  if (iVar2 < iVar4) {
    iVar3 = (int)((float)iVar2 / fVar6);
    iVar4 = iVar2;
  }
  RwRasterGetOffset(raster,local_44,local_48);
  if ((((0 < iVar4) && (0 < iVar3)) && (-0x10 < local_44[0])) &&
     (iVar1 = (iVar1 - iVar4) + (int)local_48[0], 0x18 < iVar1)) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwIm2DVertex[4] logoVerts@[DW_OP_breg31(sp): +8]
                       Unresolved local var: RwReal nearScreenZ@[???]
                       Unresolved local var: RwRaster * txtRaster@[???]
                       Unresolved local var: RwReal recipZ@[???]
                       Unresolved local var: RwBool zTestEnable@[???]
                       Unresolved local var: RwBool zWriteEnable@[???]
                       Unresolved local var: RwBool vAplhaEnable@[???]
                       Unresolved local var: RwInt32 srcBlend@[???]
                       Unresolved local var: RwInt32 dstBlend@[???]
                       Unresolved local var: RwInt32 txtFilter@[???]
                       Unresolved local var: RwCullMode cullMode@[???]
                       Unresolved local var: RwTextureAddressMode addrModeU@[???]
                       Unresolved local var: RwTextureAddressMode addrModeV@[???]
                       Unresolved local var: RwUInt32 i@[???] */
    fVar6 = camera->nearPlane;
    iVar1 = iVar1 + -0x18;
    RVar5 = RwIm2DGetNearScreenZ();
    RwRenderStateGet(rwRENDERSTATEZTESTENABLE,&local_4c);
    RwRenderStateGet(rwRENDERSTATEZWRITEENABLE,&local_50);
    RwRenderStateGet(rwRENDERSTATEVERTEXALPHAENABLE,&local_54);
    RwRenderStateGet(rwRENDERSTATESRCBLEND,&local_58);
    RwRenderStateGet(rwRENDERSTATEDESTBLEND,&local_5c);
    RwRenderStateGet(rwRENDERSTATETEXTURERASTER,&local_68);
    RwRenderStateGet(rwRENDERSTATETEXTUREFILTER,&local_6c);
    RwRenderStateGet(rwRENDERSTATECULLMODE,&local_70);
    RwRenderStateGet(rwRENDERSTATETEXTUREADDRESS,auStack_74);
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,LogoRaster);
    RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
    RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATETEXTUREADDRESS,(void *)0x1);
    local_e8.y = (float)iVar1;
    local_e8.x = (float)(local_44[0] + 0x10);
    fStack_c8 = (float)(iVar1 + iVar4);
    local_e8.r = 0xff;
    local_e8.g = 0xff;
    local_e8.b = 0xff;
    local_e8.a = 0xff;
    local_bc = 0xffffffff;
    local_a0 = 0xffffffff;
    local_84 = 0xffffffff;
    local_e8.rhw = 1.0 / fVar6;
    local_b0 = (float)(local_44[0] + 0x10 + iVar3);
    local_e8.s = 0.0;
    local_e8.t = 0.0;
    local_b8 = 0x3f80000000000000;
    local_9c = 0x3f8000003f800000;
    local_80 = 0x3f800000;
    local_e8.z = RVar5;
    local_cc = local_e8.x;
    local_c4 = RVar5;
    local_c0 = local_e8.rhw;
    fStack_ac = fStack_c8;
    local_a8 = RVar5;
    local_a4 = local_e8.rhw;
    local_94 = local_b0;
    fStack_90 = local_e8.y;
    local_8c = RVar5;
    local_88 = local_e8.rhw;
    RwIm2DRenderPrimitive(rwPRIMTYPETRIFAN,&local_e8,4);
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)(long)local_4c);
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)(long)local_50);
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)(long)local_54);
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)(long)local_58);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)(long)local_5c);
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,local_68);
    RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)(long)local_6c);
    RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)(ulong)local_70);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36e474` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x36e474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36e480` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8)` | Load value from memory address |
| 3 | `0x36e480` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x36e480` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x36e480` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x36e480` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x36e480` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x36e484` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x36e484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x36e488` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x36e488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x36e48c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 13 | `0x36e490` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x48f00, 4)` | P-code operation |
| 14 | `0x36e494` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 15 | `0x36e498` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 16 | `0x36e49c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 17 | `0x36e4a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 18 | `0x36e4a4` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 19 | `0x36e4a8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 20 | `0x36e4ac` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 21 | `0x36e4b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 22 | `0x36e4b4` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 23 | `0x36e4b8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 24 | `0x36e4c0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x78c00, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 25 | `0x36e4c0` | **CBRANCH** | `` | `(ram, 0x36e4d4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 26 | `0x36e4c0` | **COPY** | `(unique, 0x10000236, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 27 | `0x36e4c4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 28 | `0x36e4c8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 29 | `0x36e4cc` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 30 | `0x36e4d0` | **COPY** | `(unique, 0x1000023a, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 31 | `0x36e4d4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x36e4d4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000236, 4), (unique, 0x1000023a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x36e4d4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x36e4d8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x36e4dc` | **CALL** | `` | `(ram, 0x329a90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 36 | `0x36e4dc` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x36e4dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x36e4dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x36e4dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x36e4dc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x36e4dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x36e4dc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x36e4dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x36e4dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x36e4dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x36e4dc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x36e4e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 48 | `0x36e4e4` | **CBRANCH** | `` | `(ram, 0x36e6f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x36e4ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 50 | `0x36e4ec` | **CBRANCH** | `` | `(ram, 0x36e6f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x36e4f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xfff0, 2), (stack, 0xffffffffffffffbc, 2)` | Signed integer less-than (<) |
| 52 | `0x36e4f8` | **CBRANCH** | `` | `(ram, 0x36e6f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x36e500` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40a8, 4)` | Integer subtraction |
| 54 | `0x36e504` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (register, 0x4048, 4)` | Integer addition |
| 55 | `0x36e504` | **INT_SEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffffb8, 2)` | Sign-extend integer to a larger bit-width |
| 56 | `0x36e50c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x18, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 57 | `0x36e50c` | **CBRANCH** | `` | `(ram, 0x36e6f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x36e510` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x36e510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x36e514` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Integer addition |
| 61 | `0x36e514` | **INT_SEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffbc, 2)` | Sign-extend integer to a larger bit-width |
| 62 | `0x36e518` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 63 | `0x36e51c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 64 | `0x36e51c` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x36e51c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x36e51c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x36e51c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x36e51c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x36e51c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x36e51c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x36e51c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x36e51c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x36e524` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x36e52c` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x6, 4), (register, 0x4008, 8)` | Direct function call |
| 75 | `0x36e52c` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x36e52c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x36e52c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x36e52c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x36e52c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x36e52c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x36e52c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x36e52c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x36e52c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x36e534` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x36e538` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x8, 4), (register, 0x4008, 8)` | Direct function call |
| 86 | `0x36e538` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x36e538` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x36e538` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x36e538` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x36e538` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x36e538` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x36e538` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x36e538` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x36e538` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x36e540` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x36e544` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0xc, 4), (register, 0x4008, 8)` | Direct function call |
| 97 | `0x36e544` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x36e544` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x36e544` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x36e544` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x36e544` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x36e544` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x36e544` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x36e544` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x36e544` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x36e54c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x36e550` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0xa, 4), (register, 0x4008, 8)` | Direct function call |
| 108 | `0x36e550` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x36e550` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x36e550` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x36e550` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x36e550` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x36e550` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x36e550` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x36e550` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x36e550` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x36e558` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x36e55c` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0xb, 4), (register, 0x4008, 8)` | Direct function call |
| 119 | `0x36e55c` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x36e55c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x36e55c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x36e55c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x36e55c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x36e55c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x36e55c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x36e55c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x36e55c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x36e564` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x36e568` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 130 | `0x36e568` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x36e568` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x36e568` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x36e568` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x36e568` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x36e568` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x36e568` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x36e568` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x36e568` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x36e570` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x36e574` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x9, 4), (register, 0x4008, 8)` | Direct function call |
| 141 | `0x36e574` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x36e574` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x36e574` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x36e574` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x36e574` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x36e574` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x36e574` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x36e574` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x36e574` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x36e57c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x36e580` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x14, 4), (register, 0x4008, 8)` | Direct function call |
| 152 | `0x36e580` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x36e580` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x36e580` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x36e580` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x36e580` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x36e580` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x36e580` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x36e580` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x36e580` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x36e588` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x36e58c` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x2, 4), (register, 0x4008, 8)` | Direct function call |
| 163 | `0x36e58c` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x36e58c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x36e58c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x36e58c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x36e58c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x36e58c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x36e58c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x36e58c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x36e58c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x36e598` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 173 | `0x36e598` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x36e598` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x36e598` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x36e598` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x36e598` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x36e598` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x36e598` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x36e598` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x36e598` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x36e5a4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 183 | `0x36e5a4` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x36e5a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x36e5a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x36e5a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x36e5a4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x36e5a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x36e5a4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x36e5a4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x36e5a4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x36e5b0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 193 | `0x36e5b0` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x36e5b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x36e5b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x36e5b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x36e5b0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x36e5b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x36e5b0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x36e5b0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x36e5b0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x36e5bc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 203 | `0x36e5bc` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x36e5bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x36e5bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x36e5bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x36e5bc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x36e5bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x36e5bc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x36e5bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x36e5bc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x36e5c8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 213 | `0x36e5c8` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x36e5c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x36e5c8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x36e5c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x36e5c8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x36e5c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x36e5c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x36e5c8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x36e5c8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x36e5d8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0x99a350, 8)` | Direct function call |
| 223 | `0x36e5d8` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x36e5d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x36e5d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x36e5d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x36e5d8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x36e5d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x36e5d8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x36e5d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x36e5d8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x36e5e4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 233 | `0x36e5e4` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x36e5e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x36e5e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x36e5e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x36e5e4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x36e5e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x36e5e4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x36e5e4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x36e5e4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x36e5f0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 243 | `0x36e5f0` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x36e5f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x36e5f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x36e5f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x36e5f0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x36e5f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x36e5f0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x36e5f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x36e5f0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x36e5fc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x1, 8)` | Direct function call |
| 253 | `0x36e5fc` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x36e5fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x36e5fc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x36e5fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x36e5fc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x36e5fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x36e5fc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x36e5fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x36e5fc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x36e600` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x78c00, 4), (register, 0x40a8, 4)` | Integer addition |
| 263 | `0x36e60c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 264 | `0x36e610` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 265 | `0x36e614` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (register, 0x40a0, 4)` | Integer addition |
| 266 | `0x36e618` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 267 | `0x36e620` | **PIECE** | `(stack, 0xffffffffffffff2a, 2)` | `(stack, 0xffffffffffffff2b, 1), (stack, 0xffffffffffffff2a, 1)` | Concatenate two values into a larger one |
| 268 | `0x36e620` | **PIECE** | `(stack, 0xffffffffffffff29, 3)` | `(stack, 0xffffffffffffff2a, 2), (stack, 0xffffffffffffff29, 1)` | Concatenate two values into a larger one |
| 269 | `0x36e620` | **PIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff29, 3), (stack, 0xffffffffffffff28, 1)` | Concatenate two values into a larger one |
| 270 | `0x36e620` | **COPY** | `(stack, 0xffffffffffffff28, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 271 | `0x36e620` | **COPY** | `(stack, 0xffffffffffffff29, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 272 | `0x36e620` | **COPY** | `(stack, 0xffffffffffffff2a, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 273 | `0x36e620` | **COPY** | `(stack, 0xffffffffffffff2b, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 274 | `0x36e624` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 275 | `0x36e628` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 276 | `0x36e630` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 277 | `0x36e638` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5120, 4)` | Floating-point division |
| 278 | `0x36e644` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 279 | `0x36e64c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x36e664` | **PIECE** | `(stack, 0xffffffffffffff2c, 8)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff2c, 4)` | Concatenate two values into a larger one |
| 281 | `0x36e664` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 282 | `0x36e664` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 283 | `0x36e668` | **COPY** | `(stack, 0xffffffffffffff48, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 284 | `0x36e66c` | **COPY** | `(stack, 0xffffffffffffff64, 8)` | `(const, 0x3f8000003f800000, 8)` | Direct copy/assignment of a value |
| 285 | `0x36e670` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 286 | `0x36e68c` | **CALL** | `` | `(ram, 0x32c280, 8), (const, 0x5, 4), (unique, 0x23700, 8), (const, 0x...` | Direct function call |
| 287 | `0x36e68c` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5040, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(register, 0x5020, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x1000023e, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5000, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 8)` | `(stack, 0xffffffffffffff2c, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10000242, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5060, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000246, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x1000024a, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5040, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000024e, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000252, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000256, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x1000025a, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000025e, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000262, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000266, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x36e68c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x36e68c` | **COPY** | `(unique, 0x1000023e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 321 | `0x36e68c` | **COPY** | `(unique, 0x10000242, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 322 | `0x36e68c` | **COPY** | `(unique, 0x10000246, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 323 | `0x36e68c` | **COPY** | `(unique, 0x1000024a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 324 | `0x36e68c` | **COPY** | `(unique, 0x1000024e, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 325 | `0x36e68c` | **COPY** | `(unique, 0x10000252, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 326 | `0x36e68c` | **COPY** | `(unique, 0x10000256, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 327 | `0x36e68c` | **COPY** | `(unique, 0x1000025a, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 328 | `0x36e68c` | **COPY** | `(unique, 0x1000025e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 329 | `0x36e68c` | **COPY** | `(unique, 0x10000262, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 330 | `0x36e68c` | **COPY** | `(unique, 0x10000266, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 331 | `0x36e690` | **INT_SEXT** | `(unique, 0x1000026a, 8)` | `(stack, 0xffffffffffffffb4, 4)` | Sign-extend integer to a larger bit-width |
| 332 | `0x36e690` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000026a, 8)` | Type cast without changing bit representation |
| 333 | `0x36e698` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (register, 0x4008, 8)` | Direct function call |
| 334 | `0x36e698` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 8)` | `(stack, 0xffffffffffffff2c, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x36e698` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x36e69c` | **INT_SEXT** | `(unique, 0x10000272, 8)` | `(stack, 0xffffffffffffffb0, 4)` | Sign-extend integer to a larger bit-width |
| 367 | `0x36e69c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000272, 8)` | Type cast without changing bit representation |
| 368 | `0x36e6a4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (register, 0x4008, 8)` | Direct function call |
| 369 | `0x36e6a4` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 8)` | `(stack, 0xffffffffffffff2c, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x36e6a4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x36e6a8` | **INT_SEXT** | `(unique, 0x1000027a, 8)` | `(stack, 0xffffffffffffffac, 4)` | Sign-extend integer to a larger bit-width |
| 401 | `0x36e6a8` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000027a, 8)` | Type cast without changing bit representation |
| 402 | `0x36e6b0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (register, 0x4008, 8)` | Direct function call |
| 403 | `0x36e6b0` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 8)` | `(stack, 0xffffffffffffff2c, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x36e6b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x36e6b4` | **INT_SEXT** | `(unique, 0x10000282, 8)` | `(stack, 0xffffffffffffffa8, 4)` | Sign-extend integer to a larger bit-width |
| 434 | `0x36e6b4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000282, 8)` | Type cast without changing bit representation |
| 435 | `0x36e6bc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (register, 0x4008, 8)` | Direct function call |
| 436 | `0x36e6bc` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 8)` | `(stack, 0xffffffffffffff2c, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x36e6bc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x36e6c0` | **INT_SEXT** | `(unique, 0x1000028a, 8)` | `(stack, 0xffffffffffffffa4, 4)` | Sign-extend integer to a larger bit-width |
| 466 | `0x36e6c0` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000028a, 8)` | Type cast without changing bit representation |
| 467 | `0x36e6c8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (register, 0x4008, 8)` | Direct function call |
| 468 | `0x36e6c8` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 8)` | `(stack, 0xffffffffffffff2c, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x36e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x36e6d4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (stack, 0xffffffffffffff98, 8)` | Direct function call |
| 497 | `0x36e6d4` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 8)` | `(stack, 0xffffffffffffff2c, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x36e6d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x36e6d8` | **INT_SEXT** | `(unique, 0x10000292, 8)` | `(stack, 0xffffffffffffff94, 4)` | Sign-extend integer to a larger bit-width |
| 525 | `0x36e6d8` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000292, 8)` | Type cast without changing bit representation |
| 526 | `0x36e6e0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (register, 0x4008, 8)` | Direct function call |
| 527 | `0x36e6e0` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x36e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x36e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x36e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x36e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x36e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x36e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 8)` | `(stack, 0xffffffffffffff2c, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x36e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x36e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x36e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x36e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x36e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x36e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x36e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x36e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x36e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x36e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x36e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x36e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x36e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x36e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x36e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x36e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x36e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x36e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x36e6e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x36e6e4` | **INT_ZEXT** | `(unique, 0x1000029a, 8)` | `(stack, 0xffffffffffffff90, 4)` | Zero-extend integer to a larger bit-width |
| 554 | `0x36e6e4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000029a, 8)` | Type cast without changing bit representation |
| 555 | `0x36e6ec` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (register, 0x4008, 8)` | Direct function call |
| 556 | `0x36e6ec` | **INDIRECT** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x36e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x36e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x36e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x36e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x36e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x36e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 8)` | `(stack, 0xffffffffffffff2c, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x36e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x36e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x36e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x36e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x36e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x36e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x36e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x36e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x36e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x36e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x36e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x36e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x36e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x36e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x36e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x36e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x36e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x36e6ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x36e6f0` | **MULTIEQUAL** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8), (ram, 0x99a350, 8), (ram, 0x99a350, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x36e704` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 583 | `0x36e704` | **COPY** | `(ram, 0x99a350, 8)` | `(ram, 0x99a350, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| FLOAT_DIV | Floating-point division |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_c0 | (unique, 0x1000024a, 4) | ? | — | 2625 | 3636 | 1011 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2625 | 2626 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2626 | 2627 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2627 | 2628 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2628 | 2629 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2629 | 2630 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2630 | 2631 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2631 | 2632 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2632 | 2633 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2633 | 2633 | 0 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 347 | 2655 | 2308 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 2655 | 2656 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 2656 | 2657 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 2657 | 2658 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 2658 | 2659 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 2659 | 2660 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 2660 | 2661 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 2661 | 2662 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 2662 | 2663 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 2663 | 2663 | 0 |
| local_cc | (unique, 0x10000242, 4) | ? | — | 2535 | 3634 | 1099 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 2535 | 2536 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 2536 | 2537 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 2537 | 2538 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 2538 | 2539 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 2539 | 2540 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 2540 | 2541 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 2541 | 2542 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 2542 | 2543 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 2543 | 2543 | 0 |
| camera | (register, 0x4000, 8) | ? | — | 3600 | 3609 | 9 |
| local_c4 | (unique, 0x10000246, 4) | ? | — | 2595 | 3635 | 1040 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2595 | 2596 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2596 | 2597 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2597 | 2598 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2598 | 2599 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2599 | 2600 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2600 | 2601 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2601 | 2602 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2602 | 2603 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2603 | 2603 | 0 |
| fVar6 | (register, 0x5000, 4) | ? | — | 93 | 128 | 35 |
| fVar6 | (register, 0x5040, 4) | ? | — | 61 | 76 | 15 |
| fVar6 | (register, 0x5120, 4) | ? | — | 204 | 357 | 153 |
| local_a8 | (unique, 0x10000252, 4) | ? | — | 2775 | 3638 | 863 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2775 | 2776 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2776 | 2777 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2777 | 2778 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2778 | 2779 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2779 | 2780 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2780 | 2781 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2781 | 2782 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2782 | 2783 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2783 | 2783 | 0 |
| RVar5 | (register, 0x5000, 4) | ? | — | 219 | 3642 | 3423 |
| local_a4 | (unique, 0x10000256, 4) | ? | — | 2805 | 3639 | 834 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2805 | 2806 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2806 | 2807 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2807 | 2808 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2808 | 2809 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2809 | 2810 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2810 | 2811 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2811 | 2812 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2812 | 2813 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2813 | 2813 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 397 | 2685 | 2288 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2685 | 2686 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2686 | 2687 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2687 | 2688 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2688 | 2689 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2689 | 2690 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2690 | 2691 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2691 | 2692 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2692 | 2693 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2693 | 2693 | 0 |
| local_b0 | (register, 0x5040, 4) | ? | — | 370 | 3640 | 3270 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2715 | 2716 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2716 | 2717 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2717 | 2718 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2718 | 2719 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2719 | 2720 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2720 | 2721 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2721 | 2722 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2722 | 2723 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2723 | 2723 | 0 |
| local_94 | (unique, 0x1000025a, 4) | ? | — | 2895 | 3640 | 745 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2895 | 2896 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2896 | 2897 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2897 | 2898 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2898 | 2899 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2899 | 2900 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2900 | 2901 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2901 | 2902 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2902 | 2903 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2903 | 2903 | 0 |
| raster | (register, 0x4000, 8) | ? | — | 32 | 3606 | 3574 |
| iVar2 | (unique, 0x78c00, 4) | ? | — | 110 | 3632 | 3522 |
| local_8c | (unique, 0x10000262, 4) | ? | — | 2955 | 3642 | 687 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2955 | 2956 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2956 | 2957 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2957 | 2958 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2958 | 2959 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2959 | 2960 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2960 | 2961 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2961 | 2962 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2962 | 2963 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2963 | 2963 | 0 |
| iVar4 | (unique, 0x10000236, 4) | ? | — | 2265 | 3631 | 1366 |
| iVar4 | (unique, 0x1000023a, 4) | ? | — | 2265 | 3632 | 1367 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 150 | 2265 | 2115 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 108 | 3631 | 3523 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 349 | 2835 | 2486 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2835 | 2836 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2836 | 2837 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2837 | 2838 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2838 | 2839 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2839 | 2840 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2840 | 2841 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2841 | 2842 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2842 | 2843 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2843 | 2843 | 0 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 162 | 2261 | 2099 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 91 | 2261 | 2170 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 133 | 2261 | 2128 |
| local_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 400 | 2865 | 2465 |
| local_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 2865 | 2866 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 2866 | 2867 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 2867 | 2868 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 2868 | 2869 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 2869 | 2870 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 2870 | 2871 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 2871 | 2872 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 2872 | 2873 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 2873 | 2873 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 402 | 3045 | 2643 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3045 | 3046 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3046 | 3047 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3047 | 3048 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3048 | 3049 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3049 | 3050 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3050 | 3051 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3051 | 3052 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3052 | 3053 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3053 | 3053 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3055 | 3055 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3055 | 3056 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3056 | 3057 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3057 | 3058 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3058 | 3059 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3059 | 3060 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3060 | 3061 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3061 | 3062 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3062 | 3063 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3063 | 3064 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3064 | 3065 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3065 | 3066 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3066 | 3067 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3067 | 3068 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3068 | 3069 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3069 | 3070 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3070 | 3071 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3071 | 3072 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3072 | 3073 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3073 | 3074 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3074 | 3075 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3075 | 3076 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3076 | 3077 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3077 | 3078 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3078 | 3079 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3079 | 3080 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3080 | 3081 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3081 | 3082 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 468 | 3082 | 2614 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 187 | 216 | 29 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 59 | 182 | 123 |
| iVar1 | (unique, 0x78c00, 4) | ? | — | 216 | 320 | 104 |
| local_88 | (unique, 0x10000266, 4) | ? | — | 2985 | 3643 | 658 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2985 | 2986 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2986 | 2987 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2987 | 2988 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2988 | 2989 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2989 | 2990 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2990 | 2991 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2991 | 2992 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2992 | 2993 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2993 | 2993 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 353 | 3015 | 2662 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3015 | 3016 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3016 | 3017 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3017 | 3018 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3018 | 3019 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3019 | 3020 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3020 | 3021 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3021 | 3022 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3022 | 3023 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3023 | 3023 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3145 | 3145 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3145 | 3146 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3146 | 3147 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3147 | 3148 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3148 | 3149 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3149 | 3150 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3150 | 3151 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3151 | 3152 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3152 | 3153 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3153 | 3154 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3154 | 3155 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3155 | 3156 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3156 | 3157 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3157 | 3158 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3158 | 3159 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3159 | 3160 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3160 | 3161 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3161 | 3162 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3162 | 3163 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3163 | 3164 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3164 | 3165 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3165 | 3166 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3166 | 3167 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3167 | 3168 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3168 | 3169 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 451 | 3169 | 2718 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3175 | 3175 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3175 | 3176 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3176 | 3177 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3177 | 3178 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3178 | 3179 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3179 | 3180 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3180 | 3181 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3181 | 3182 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3182 | 3183 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3183 | 3184 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3184 | 3185 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3185 | 3186 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3186 | 3187 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3187 | 3188 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3188 | 3189 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3189 | 3190 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3190 | 3191 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3191 | 3192 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3192 | 3193 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3193 | 3194 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3194 | 3195 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3195 | 3196 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3196 | 3197 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3197 | 3198 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 445 | 3198 | 2753 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3085 | 3085 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3085 | 3086 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3086 | 3087 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3087 | 3088 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3088 | 3089 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3089 | 3090 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3090 | 3091 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3091 | 3092 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3092 | 3093 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3093 | 3094 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3094 | 3095 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3095 | 3096 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3096 | 3097 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3097 | 3098 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3098 | 3099 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3099 | 3100 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3100 | 3101 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3101 | 3102 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3102 | 3103 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3103 | 3104 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3104 | 3105 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3105 | 3106 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3106 | 3107 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3107 | 3108 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3108 | 3109 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3109 | 3110 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 3110 | 3111 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 462 | 3111 | 2649 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3115 | 3115 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3115 | 3116 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3116 | 3117 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3117 | 3118 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3118 | 3119 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3119 | 3120 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3120 | 3121 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3121 | 3122 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3122 | 3123 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3123 | 3124 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3124 | 3125 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3125 | 3126 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3126 | 3127 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3127 | 3128 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3128 | 3129 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3129 | 3130 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3130 | 3131 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3131 | 3132 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3132 | 3133 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3133 | 3134 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3134 | 3135 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3135 | 3136 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3136 | 3137 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3137 | 3138 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3138 | 3139 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3139 | 3140 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 459 | 3140 | 2681 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 3265 | 3265 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 3265 | 3266 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 3266 | 3267 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 3267 | 3268 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 3268 | 3269 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 3269 | 3270 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 3270 | 3271 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 3271 | 3272 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 3272 | 3273 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 3273 | 3274 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 3274 | 3275 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 3275 | 3276 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 3276 | 3277 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 3277 | 3278 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 3278 | 3279 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 3279 | 3280 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 3280 | 3281 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 3281 | 3282 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 3282 | 3283 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 3283 | 3284 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 3284 | 3285 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 423 | 3285 | 2862 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 3295 | 3295 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1135 | 3295 | 2160 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3205 | 3205 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3205 | 3206 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3206 | 3207 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3207 | 3208 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3208 | 3209 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3209 | 3210 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3210 | 3211 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3211 | 3212 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3212 | 3213 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3213 | 3214 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3214 | 3215 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3215 | 3216 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3216 | 3217 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3217 | 3218 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3218 | 3219 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3219 | 3220 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3220 | 3221 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3221 | 3222 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3222 | 3223 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3223 | 3224 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3224 | 3225 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3225 | 3226 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3226 | 3227 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 437 | 3227 | 2790 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3235 | 3235 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3235 | 3236 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3236 | 3237 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3237 | 3238 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3238 | 3239 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3239 | 3240 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3240 | 3241 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3241 | 3242 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3242 | 3243 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3243 | 3244 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3244 | 3245 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3245 | 3246 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3246 | 3247 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3247 | 3248 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3248 | 3249 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3249 | 3250 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3250 | 3251 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3251 | 3252 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3252 | 3253 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3253 | 3254 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3254 | 3255 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3255 | 3256 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 431 | 3256 | 2825 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 3325 | 3325 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 177 | 3325 | 3148 |
| fStack_90 | (unique, 0x1000025e, 4) | ? | — | 2925 | 3641 | 716 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2925 | 2926 | 1 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2926 | 2927 | 1 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2927 | 2928 | 1 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2928 | 2929 | 1 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2929 | 2930 | 1 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2930 | 2931 | 1 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2931 | 2932 | 1 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2932 | 2933 | 1 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2933 | 2933 | 0 |
| fStack_ac | (unique, 0x1000024e, 4) | ? | — | 2745 | 3637 | 892 |
| fStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2745 | 2746 | 1 |
| fStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2746 | 2747 | 1 |
| fStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2747 | 2748 | 1 |
| fStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2748 | 2749 | 1 |
| fStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2749 | 2750 | 1 |
| fStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2750 | 2751 | 1 |
| fStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2751 | 2752 | 1 |
| fStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2752 | 2753 | 1 |
| fStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2753 | 2753 | 0 |
| fStack_c8 | (register, 0x5060, 4) | ? | — | 337 | 3637 | 3300 |
| fStack_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2565 | 2566 | 1 |
| fStack_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2566 | 2567 | 1 |
| fStack_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2567 | 2568 | 1 |
| fStack_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2568 | 2569 | 1 |
| fStack_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2569 | 2570 | 1 |
| fStack_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2570 | 2571 | 1 |
| fStack_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2571 | 2572 | 1 |
| fStack_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2572 | 2573 | 1 |
| fStack_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2573 | 2573 | 0 |
| local_e8 | (stack, 0xffffffffffffff2c, 8) | ? | — | 2505 | 3628 | 1123 |
| local_e8 | (stack, 0xffffffffffffff2c, 8) | ? | — | 2505 | 2506 | 1 |
| local_e8 | (stack, 0xffffffffffffff2c, 8) | ? | — | 2506 | 2507 | 1 |
| local_e8 | (stack, 0xffffffffffffff2c, 8) | ? | — | 2507 | 2508 | 1 |
| local_e8 | (stack, 0xffffffffffffff2c, 8) | ? | — | 2508 | 2509 | 1 |
| local_e8 | (stack, 0xffffffffffffff2c, 8) | ? | — | 2509 | 2510 | 1 |
| local_e8 | (stack, 0xffffffffffffff2c, 8) | ? | — | 2510 | 2511 | 1 |
| local_e8 | (stack, 0xffffffffffffff2c, 8) | ? | — | 2511 | 2512 | 1 |
| local_e8 | (stack, 0xffffffffffffff2c, 8) | ? | — | 2512 | 2513 | 1 |
| local_e8 | (stack, 0xffffffffffffff2c, 8) | ? | — | 2513 | 2513 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x40a8, 4) | 0x36e4d4 | INT_SLESS@0x36e4e4, INT_SUB@0x36e500, INT_ADD@0x36e600 |
| iVar3 | (register, 0x40a0, 4) | 0x36e4d4 | INT_SLESS@0x36e4ec, INT_ADD@0x36e614 |

### SSA Def-Use Graph

Nodes: 415 | Edges: 825

## Decompiler AST

Nodes: 1177 | Edges: 1176

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36e458 | — |
| block_1 | BlockNode | B1 | 0x36e4c4 | — |
| block_2 | BlockNode | B2 | 0x36e4d4 | — |
| block_3 | BlockNode | B3 | 0x36e4e8 | — |
| block_4 | BlockNode | B4 | 0x36e4f0 | — |
| block_5 | BlockNode | B5 | 0x36e4fc | — |
| block_6 | BlockNode | B6 | 0x36e510 | — |
| block_7 | BlockNode | B7 | 0x36e6f0 | — |
| stmt_0 | StmtNode | load | 0x36e474 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36e474 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_4 | StmtNode | load | 0x36e480 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000019e, 8) | — | — |
| stmt_6 | StmtNode | load | 0x36e480 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36e480 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36e480 | 5 |
| expr_11 | ExprNode | (unique, 0x1000019e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36e480 | 6 |
| expr_13 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36e480 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001a6, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x36e484 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36e484 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | load | 0x36e488 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36e488 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36e48c | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x36e490 | 13 |
| expr_27 | ExprNode | (register, 0x5080, 4) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x36e494 | 14 |
| expr_29 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x36e498 | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x36e49c | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36e4a0 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36e4a4 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 4) (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36e4a8 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x36e4ac | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x40a0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x36e4b0 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x36e4b4 | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 4) (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x36e4b8 | 23 |
| expr_47 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffd0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x36e4c0 | 24 |
| expr_49 | ExprNode | (unique, 0x2200, 1) (unique, 0x78c00, 4), (register, 0x40a8, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x36e4c0 | 25 |
| expr_51 | ExprNode | None (ram, 0x36e4d4, 1), (unique, 0x2200, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x36e4c0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000236, 4) (register, 0x40a8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x36e4c4 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (unique, 0x78c00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x36e4c8 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x36e4cc | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x36e4d0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000023a, 4) (unique, 0x78c00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x36e4d4 | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x36e4d4 | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000236, 4), (unique, 0x1000023a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x36e4d4 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x36e4d8 | 34 |
| expr_69 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x36e4dc | 35 |
| expr_71 | ExprNode | None (ram, 0x329a90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_72 | StmtNode | assignment | 0x36e4dc | 36 |
| expr_73 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0x8b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x36e4dc | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x8b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x36e4dc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x8b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x36e4dc | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x8b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x36e4dc | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x8b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x36e4dc | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x8b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x36e4dc | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x8b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x36e4dc | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x8b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x36e4dc | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x8b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x36e4dc | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (const, 0x8b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x36e4dc | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffbc, 2) (stack, 0xffffffffffffffbc, 2), (const, 0x8b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x36e4e4 | 47 |
| expr_95 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x40a8, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x36e4e4 | 48 |
| expr_97 | ExprNode | None (ram, 0x36e6f0, 1), (unique, 0x2400, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x36e4ec | 49 |
| expr_99 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x40a0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x36e4ec | 50 |
| expr_101 | ExprNode | None (ram, 0x36e6f0, 1), (unique, 0x2400, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x36e4f8 | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (const, 0xfff0, 2), (stack, 0xffffffffffffffbc, 2) | — | — |
| stmt_104 | StmtNode | branch | 0x36e4f8 | 52 |
| expr_105 | ExprNode | None (ram, 0x36e6f0, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x36e500 | 53 |
| expr_107 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x40a8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x36e504 | 54 |
| expr_109 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (register, 0x4048, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x36e504 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 4) (stack, 0xffffffffffffffb8, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x36e50c | 56 |
| expr_113 | ExprNode | (unique, 0x2400, 1) (const, 0x18, 4), (unique, 0x23d00, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x36e50c | 57 |
| expr_115 | ExprNode | None (ram, 0x36e6f0, 1), (unique, 0x2400, 1) | — | — |
| stmt_116 | StmtNode | load | 0x36e510 | 58 |
| expr_117 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x36e510 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x36e514 | 60 |
| expr_121 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x36e514 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffbc, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x36e518 | 62 |
| expr_125 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffe8, 4) | — | — |
| stmt_126 | StmtNode | call | 0x36e51c | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x36e51c | 64 |
| expr_129 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0xdb, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x36e51c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xdb, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x36e51c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xdb, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x36e51c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xdb, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x36e51c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xdb, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x36e51c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xdb, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x36e51c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xdb, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x36e51c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xdb, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x36e51c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xdb, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x36e524 | 73 |
| expr_147 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_148 | StmtNode | call | 0x36e52c | 74 |
| expr_149 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x6, 4), (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x36e52c | 75 |
| expr_151 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0xe4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x36e52c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xe4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x36e52c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xe4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x36e52c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x36e52c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xe4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x36e52c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xe4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x36e52c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xe4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x36e52c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xe4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x36e52c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xe4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x36e534 | 84 |
| expr_169 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_170 | StmtNode | call | 0x36e538 | 85 |
| expr_171 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x8, 4), (register, 0x4008, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x36e538 | 86 |
| expr_173 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0xe8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x36e538 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xe8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x36e538 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xe8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x36e538 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x36e538 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xe8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x36e538 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xe8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x36e538 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xe8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x36e538 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xe8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x36e538 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xe8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x36e540 | 95 |
| expr_191 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_192 | StmtNode | call | 0x36e544 | 96 |
| expr_193 | ExprNode | None (ram, 0x3302c0, 8), (const, 0xc, 4), (register, 0x4008, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x36e544 | 97 |
| expr_195 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0xee, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x36e544 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xee, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x36e544 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xee, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x36e544 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xee, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x36e544 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xee, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x36e544 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xee, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x36e544 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xee, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x36e544 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xee, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x36e544 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xee, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x36e54c | 106 |
| expr_213 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_214 | StmtNode | call | 0x36e550 | 107 |
| expr_215 | ExprNode | None (ram, 0x3302c0, 8), (const, 0xa, 4), (register, 0x4008, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x36e550 | 108 |
| expr_217 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0xf2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x36e550 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xf2, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x36e550 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xf2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x36e550 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xf2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x36e550 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xf2, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x36e550 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xf2, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x36e550 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xf2, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x36e550 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xf2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x36e550 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xf2, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x36e558 | 117 |
| expr_235 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_236 | StmtNode | call | 0x36e55c | 118 |
| expr_237 | ExprNode | None (ram, 0x3302c0, 8), (const, 0xb, 4), (register, 0x4008, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x36e55c | 119 |
| expr_239 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0xf6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x36e55c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xf6, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x36e55c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xf6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x36e55c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xf6, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x36e55c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xf6, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x36e55c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xf6, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x36e55c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xf6, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x36e55c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xf6, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x36e55c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xf6, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x36e564 | 128 |
| expr_257 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_258 | StmtNode | call | 0x36e568 | 129 |
| expr_259 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x36e568 | 130 |
| expr_261 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0xfa, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x36e568 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xfa, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x36e568 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xfa, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x36e568 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xfa, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x36e568 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xfa, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x36e568 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xfa, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x36e568 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xfa, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x36e568 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xfa, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x36e568 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xfa, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x36e570 | 139 |
| expr_279 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_280 | StmtNode | call | 0x36e574 | 140 |
| expr_281 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x9, 4), (register, 0x4008, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x36e574 | 141 |
| expr_283 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0xfe, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x36e574 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xfe, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x36e574 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xfe, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x36e574 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xfe, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x36e574 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xfe, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x36e574 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xfe, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x36e574 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xfe, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x36e574 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xfe, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x36e574 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xfe, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x36e57c | 150 |
| expr_301 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_302 | StmtNode | call | 0x36e580 | 151 |
| expr_303 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x14, 4), (register, 0x4008, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x36e580 | 152 |
| expr_305 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0x102, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x36e580 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x102, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x36e580 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x102, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x36e580 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x102, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x36e580 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x102, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x36e580 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x102, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x36e580 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x102, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x36e580 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x102, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x36e580 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x102, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x36e588 | 161 |
| expr_323 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_324 | StmtNode | call | 0x36e58c | 162 |
| expr_325 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x2, 4), (register, 0x4008, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x36e58c | 163 |
| expr_327 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0x106, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x36e58c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x106, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x36e58c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x106, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x36e58c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x106, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x36e58c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x106, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x36e58c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x106, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x36e58c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x106, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x36e58c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x106, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x36e58c | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x106, 4) | — | — |
| stmt_344 | StmtNode | call | 0x36e598 | 172 |
| expr_345 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x36e598 | 173 |
| expr_347 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0x10c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x36e598 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x10c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x36e598 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x10c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x36e598 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x10c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x36e598 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x10c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x36e598 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x10c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x36e598 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x10c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x36e598 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x10c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x36e598 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x10c, 4) | — | — |
| stmt_364 | StmtNode | call | 0x36e5a4 | 182 |
| expr_365 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x36e5a4 | 183 |
| expr_367 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0x110, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x36e5a4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x110, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x36e5a4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x110, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x36e5a4 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x110, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x36e5a4 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x110, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x36e5a4 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x110, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x36e5a4 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x110, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x36e5a4 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x110, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x36e5a4 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x110, 4) | — | — |
| stmt_384 | StmtNode | call | 0x36e5b0 | 192 |
| expr_385 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x36e5b0 | 193 |
| expr_387 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0x116, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x36e5b0 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x116, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x36e5b0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x116, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x36e5b0 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x116, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x36e5b0 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x116, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x36e5b0 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x116, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x36e5b0 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x116, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x36e5b0 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x116, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x36e5b0 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x116, 4) | — | — |
| stmt_404 | StmtNode | call | 0x36e5bc | 202 |
| expr_405 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x36e5bc | 203 |
| expr_407 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0x11a, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x36e5bc | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x11a, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x36e5bc | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x11a, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x36e5bc | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x11a, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x36e5bc | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x11a, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x36e5bc | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x11a, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x36e5bc | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x11a, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x36e5bc | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x11a, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x36e5bc | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x11a, 4) | — | — |
| stmt_424 | StmtNode | call | 0x36e5c8 | 212 |
| expr_425 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x36e5c8 | 213 |
| expr_427 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0x120, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x36e5c8 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x120, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x36e5c8 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x120, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x36e5c8 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x120, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x36e5c8 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x120, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x36e5c8 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x120, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x36e5c8 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x120, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x36e5c8 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x120, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x36e5c8 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x120, 4) | — | — |
| stmt_444 | StmtNode | call | 0x36e5d8 | 222 |
| expr_445 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0x99a350, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x36e5d8 | 223 |
| expr_447 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0x126, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x36e5d8 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x126, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x36e5d8 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x126, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x36e5d8 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x126, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x36e5d8 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x126, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x36e5d8 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x126, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x36e5d8 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x126, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x36e5d8 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x126, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x36e5d8 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x126, 4) | — | — |
| stmt_464 | StmtNode | call | 0x36e5e4 | 232 |
| expr_465 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x36e5e4 | 233 |
| expr_467 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0x12a, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x36e5e4 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x12a, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x36e5e4 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x12a, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x36e5e4 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x12a, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x36e5e4 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x12a, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x36e5e4 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x12a, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x36e5e4 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x12a, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x36e5e4 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x12a, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x36e5e4 | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x12a, 4) | — | — |
| stmt_484 | StmtNode | call | 0x36e5f0 | 242 |
| expr_485 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x36e5f0 | 243 |
| expr_487 | ExprNode | (ram, 0x99a350, 8) (ram, 0x99a350, 8), (const, 0x12e, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x36e5f0 | 244 |
| expr_489 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x12e, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x36e5f0 | 245 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36e474 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x36e474 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 2 | 0x36e480 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000019e, 8) | exact |
| 3 | 0x36e480 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x36e480 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 5 | 0x36e480 | (unique, 0x1000019e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 6 | 0x36e480 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 7 | 0x36e480 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001a6, 8), (const, 0x4, 8) | inferred |
| 8 | 0x36e484 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x36e484 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x36e488 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x36e488 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 12 | 0x36e48c | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 13 | 0x36e490 | (register, 0x5080, 4) = int2float((unique, 0x48f00, 4)) | (register, 0x5080, 4) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x36e494 | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (const, 0x3dcccccd, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0x3dcccccd, 4) | inferred |
| 15 | 0x36e498 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 16 | 0x36e49c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 17 | 0x36e4a0 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x36e4a4 | (register, 0x40a0, 4) = trunc((register, 0x5060, 4)) | (register, 0x40a0, 4) | (register, 0x5060, 4) | inferred |
| 19 | 0x36e4a8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x36e4ac | (register, 0x5020, 4) = int2float((register, 0x40a0, 4)) | (register, 0x5020, 4) | (register, 0x40a0, 4) | inferred |
| 21 | 0x36e4b0 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 22 | 0x36e4b4 | (register, 0x40a8, 4) = trunc((register, 0x5020, 4)) | (register, 0x40a8, 4) | (register, 0x5020, 4) | inferred |
| 23 | 0x36e4b8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffd0, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffd0, 4) | exact |
| 24 | 0x36e4c0 | (unique, 0x2200, 1) = int_sless((unique, 0x78c00, 4), (register, 0x40a8, 4)) | (unique, 0x2200, 1) | (unique, 0x78c00, 4), (register, 0x40a8, 4) | inferred |
| 25 | 0x36e4c0 | if ((unique, 0x2200, 1)) goto (ram, 0x36e4d4, 1) |  | (ram, 0x36e4d4, 1), (unique, 0x2200, 1) | inferred |
| 26 | 0x36e4c0 | (unique, 0x10000236, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000236, 4) | (register, 0x40a8, 4) | inferred |
| 27 | 0x36e4c4 | (register, 0x5020, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5020, 4) | (unique, 0x78c00, 4) | inferred |
| 28 | 0x36e4c8 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x36e4cc | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 30 | 0x36e4d0 | (unique, 0x1000023a, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000023a, 4) | (unique, 0x78c00, 4) | inferred |
| 31 | 0x36e4d4 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 32 | 0x36e4d4 | (register, 0x40a8, 4) = phi((unique, 0x10000236, 4), (unique, 0x1000023a, 4)) | (register, 0x40a8, 4) | (unique, 0x10000236, 4), (unique, 0x1000023a, 4) | inferred |
| 33 | 0x36e4d4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 34 | 0x36e4d8 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 35 | 0x36e4dc | (ram, 0x329a90, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x329a90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 36 | 0x36e4dc | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x8b, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x8b, 4) | inferred |
| 37 | 0x36e4dc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x8b, 4) | inferred |
| 38 | 0x36e4dc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x8b, 4) | inferred |
| 39 | 0x36e4dc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x8b, 4) | inferred |
| 40 | 0x36e4dc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x8b, 4) | inferred |
| 41 | 0x36e4dc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x8b, 4) | inferred |
| 42 | 0x36e4dc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x8b, 4) | inferred |
| 43 | 0x36e4dc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x8b, 4) | inferred |
| 44 | 0x36e4dc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x8b, 4) | inferred |
| 45 | 0x36e4dc | (stack, 0xffffffffffffffb8, 2) = indirect((stack, 0xffffffffffffffb8, 2), (const, 0x8b, 4)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (const, 0x8b, 4) | inferred |
| 46 | 0x36e4dc | (stack, 0xffffffffffffffbc, 2) = indirect((stack, 0xffffffffffffffbc, 2), (const, 0x8b, 4)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (const, 0x8b, 4) | inferred |
| 47 | 0x36e4e4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x40a8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x40a8, 4) | inferred |
| 48 | 0x36e4e4 | if ((unique, 0x2400, 1)) goto (ram, 0x36e6f0, 1) |  | (ram, 0x36e6f0, 1), (unique, 0x2400, 1) | inferred |
| 49 | 0x36e4ec | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x40a0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x40a0, 4) | inferred |
| 50 | 0x36e4ec | if ((unique, 0x2400, 1)) goto (ram, 0x36e6f0, 1) |  | (ram, 0x36e6f0, 1), (unique, 0x2400, 1) | inferred |
| 51 | 0x36e4f8 | (unique, 0x2400, 1) = int_sless((const, 0xfff0, 2), (stack, 0xffffffffffffffbc, 2)) | (unique, 0x2400, 1) | (const, 0xfff0, 2), (stack, 0xffffffffffffffbc, 2) | inferred |
| 52 | 0x36e4f8 | if ((unique, 0x2400, 1)) goto (ram, 0x36e6f0, 1) |  | (ram, 0x36e6f0, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x36e500 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40a8, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40a8, 4) | exact |
| 54 | 0x36e504 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (register, 0x4048, 4) | exact |
| 55 | 0x36e504 | (register, 0x4048, 4) = int_sext((stack, 0xffffffffffffffb8, 2)) | (register, 0x4048, 4) | (stack, 0xffffffffffffffb8, 2) | inferred |
| 56 | 0x36e50c | (unique, 0x2400, 1) = int_sless((const, 0x18, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (const, 0x18, 4), (unique, 0x23d00, 4) | inferred |
| 57 | 0x36e50c | if ((unique, 0x2400, 1)) goto (ram, 0x36e6f0, 1) |  | (ram, 0x36e6f0, 1), (unique, 0x2400, 1) | inferred |
| 58 | 0x36e510 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x36e510 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 60 | 0x36e514 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x10, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | exact |
| 61 | 0x36e514 | (register, 0x4040, 4) = int_sext((stack, 0xffffffffffffffbc, 2)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffbc, 2) | inferred |
| 62 | 0x36e518 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffe8, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffe8, 4) | exact |
| 63 | 0x36e51c | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 64 | 0x36e51c | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0xdb, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0xdb, 4) | inferred |
| 65 | 0x36e51c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xdb, 4) | inferred |
| 66 | 0x36e51c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xdb, 4) | inferred |
| 67 | 0x36e51c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdb, 4) | inferred |
| 68 | 0x36e51c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xdb, 4) | inferred |
| 69 | 0x36e51c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xdb, 4) | inferred |
| 70 | 0x36e51c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xdb, 4) | inferred |
| 71 | 0x36e51c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xdb, 4) | inferred |
| 72 | 0x36e51c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xdb, 4) | inferred |
| 73 | 0x36e524 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 74 | 0x36e52c | (ram, 0x3302c0, 8)((const, 0x6, 4), (register, 0x4008, 8)) |  | (ram, 0x3302c0, 8), (const, 0x6, 4), (register, 0x4008, 8) | inferred |
| 75 | 0x36e52c | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0xe4, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0xe4, 4) | inferred |
| 76 | 0x36e52c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xe4, 4) | inferred |
| 77 | 0x36e52c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xe4, 4) | inferred |
| 78 | 0x36e52c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe4, 4) | inferred |
| 79 | 0x36e52c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xe4, 4) | inferred |
| 80 | 0x36e52c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xe4, 4) | inferred |
| 81 | 0x36e52c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xe4, 4) | inferred |
| 82 | 0x36e52c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xe4, 4) | inferred |
| 83 | 0x36e52c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xe4, 4) | inferred |
| 84 | 0x36e534 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 85 | 0x36e538 | (ram, 0x3302c0, 8)((const, 0x8, 4), (register, 0x4008, 8)) |  | (ram, 0x3302c0, 8), (const, 0x8, 4), (register, 0x4008, 8) | inferred |
| 86 | 0x36e538 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0xe8, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0xe8, 4) | inferred |
| 87 | 0x36e538 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xe8, 4) | inferred |
| 88 | 0x36e538 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xe8, 4) | inferred |
| 89 | 0x36e538 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe8, 4) | inferred |
| 90 | 0x36e538 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xe8, 4) | inferred |
| 91 | 0x36e538 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xe8, 4) | inferred |
| 92 | 0x36e538 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xe8, 4) | inferred |
| 93 | 0x36e538 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xe8, 4) | inferred |
| 94 | 0x36e538 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xe8, 4) | inferred |
| 95 | 0x36e540 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 96 | 0x36e544 | (ram, 0x3302c0, 8)((const, 0xc, 4), (register, 0x4008, 8)) |  | (ram, 0x3302c0, 8), (const, 0xc, 4), (register, 0x4008, 8) | inferred |
| 97 | 0x36e544 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0xee, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0xee, 4) | inferred |
| 98 | 0x36e544 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xee, 4) | inferred |
| 99 | 0x36e544 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xee, 4) | inferred |
| 100 | 0x36e544 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xee, 4) | inferred |
| 101 | 0x36e544 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xee, 4) | inferred |
| 102 | 0x36e544 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xee, 4) | inferred |
| 103 | 0x36e544 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xee, 4) | inferred |
| 104 | 0x36e544 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xee, 4) | inferred |
| 105 | 0x36e544 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xee, 4) | inferred |
| 106 | 0x36e54c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 107 | 0x36e550 | (ram, 0x3302c0, 8)((const, 0xa, 4), (register, 0x4008, 8)) |  | (ram, 0x3302c0, 8), (const, 0xa, 4), (register, 0x4008, 8) | inferred |
| 108 | 0x36e550 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0xf2, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0xf2, 4) | inferred |
| 109 | 0x36e550 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xf2, 4) | inferred |
| 110 | 0x36e550 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xf2, 4) | inferred |
| 111 | 0x36e550 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf2, 4) | inferred |
| 112 | 0x36e550 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xf2, 4) | inferred |
| 113 | 0x36e550 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf2, 4) | inferred |
| 114 | 0x36e550 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xf2, 4) | inferred |
| 115 | 0x36e550 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xf2, 4) | inferred |
| 116 | 0x36e550 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xf2, 4) | inferred |
| 117 | 0x36e558 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 118 | 0x36e55c | (ram, 0x3302c0, 8)((const, 0xb, 4), (register, 0x4008, 8)) |  | (ram, 0x3302c0, 8), (const, 0xb, 4), (register, 0x4008, 8) | inferred |
| 119 | 0x36e55c | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0xf6, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0xf6, 4) | inferred |
| 120 | 0x36e55c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xf6, 4) | inferred |
| 121 | 0x36e55c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xf6, 4) | inferred |
| 122 | 0x36e55c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf6, 4) | inferred |
| 123 | 0x36e55c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xf6, 4) | inferred |
| 124 | 0x36e55c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf6, 4) | inferred |
| 125 | 0x36e55c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xf6, 4) | inferred |
| 126 | 0x36e55c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xf6, 4) | inferred |
| 127 | 0x36e55c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xf6, 4) | inferred |
| 128 | 0x36e564 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 129 | 0x36e568 | (ram, 0x3302c0, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x3302c0, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 130 | 0x36e568 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0xfa, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0xfa, 4) | inferred |
| 131 | 0x36e568 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xfa, 4) | inferred |
| 132 | 0x36e568 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xfa, 4) | inferred |
| 133 | 0x36e568 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xfa, 4) | inferred |
| 134 | 0x36e568 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xfa, 4) | inferred |
| 135 | 0x36e568 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xfa, 4) | inferred |
| 136 | 0x36e568 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xfa, 4) | inferred |
| 137 | 0x36e568 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xfa, 4) | inferred |
| 138 | 0x36e568 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xfa, 4) | inferred |
| 139 | 0x36e570 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 140 | 0x36e574 | (ram, 0x3302c0, 8)((const, 0x9, 4), (register, 0x4008, 8)) |  | (ram, 0x3302c0, 8), (const, 0x9, 4), (register, 0x4008, 8) | inferred |
| 141 | 0x36e574 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0xfe, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0xfe, 4) | inferred |
| 142 | 0x36e574 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xfe, 4) | inferred |
| 143 | 0x36e574 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xfe, 4) | inferred |
| 144 | 0x36e574 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xfe, 4) | inferred |
| 145 | 0x36e574 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xfe, 4) | inferred |
| 146 | 0x36e574 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xfe, 4) | inferred |
| 147 | 0x36e574 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xfe, 4) | inferred |
| 148 | 0x36e574 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xfe, 4) | inferred |
| 149 | 0x36e574 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xfe, 4) | inferred |
| 150 | 0x36e57c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 151 | 0x36e580 | (ram, 0x3302c0, 8)((const, 0x14, 4), (register, 0x4008, 8)) |  | (ram, 0x3302c0, 8), (const, 0x14, 4), (register, 0x4008, 8) | inferred |
| 152 | 0x36e580 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x102, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x102, 4) | inferred |
| 153 | 0x36e580 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x102, 4) | inferred |
| 154 | 0x36e580 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x102, 4) | inferred |
| 155 | 0x36e580 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x102, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x102, 4) | inferred |
| 156 | 0x36e580 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x102, 4) | inferred |
| 157 | 0x36e580 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x102, 4) | inferred |
| 158 | 0x36e580 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x102, 4) | inferred |
| 159 | 0x36e580 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x102, 4) | inferred |
| 160 | 0x36e580 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x102, 4) | inferred |
| 161 | 0x36e588 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 162 | 0x36e58c | (ram, 0x3302c0, 8)((const, 0x2, 4), (register, 0x4008, 8)) |  | (ram, 0x3302c0, 8), (const, 0x2, 4), (register, 0x4008, 8) | inferred |
| 163 | 0x36e58c | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x106, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x106, 4) | inferred |
| 164 | 0x36e58c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x106, 4) | inferred |
| 165 | 0x36e58c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x106, 4) | inferred |
| 166 | 0x36e58c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x106, 4) | inferred |
| 167 | 0x36e58c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x106, 4) | inferred |
| 168 | 0x36e58c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x106, 4) | inferred |
| 169 | 0x36e58c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x106, 4) | inferred |
| 170 | 0x36e58c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x106, 4) | inferred |
| 171 | 0x36e58c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x106, 4) | inferred |
| 172 | 0x36e598 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 173 | 0x36e598 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x10c, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x10c, 4) | inferred |
| 174 | 0x36e598 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x10c, 4) | inferred |
| 175 | 0x36e598 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x10c, 4) | inferred |
| 176 | 0x36e598 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10c, 4) | inferred |
| 177 | 0x36e598 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x10c, 4) | inferred |
| 178 | 0x36e598 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x10c, 4) | inferred |
| 179 | 0x36e598 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x10c, 4) | inferred |
| 180 | 0x36e598 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x10c, 4) | inferred |
| 181 | 0x36e598 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x10c, 4) | inferred |
| 182 | 0x36e5a4 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 183 | 0x36e5a4 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x110, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x110, 4) | inferred |
| 184 | 0x36e5a4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x110, 4) | inferred |
| 185 | 0x36e5a4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x110, 4) | inferred |
| 186 | 0x36e5a4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x110, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x110, 4) | inferred |
| 187 | 0x36e5a4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x110, 4) | inferred |
| 188 | 0x36e5a4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x110, 4) | inferred |
| 189 | 0x36e5a4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x110, 4) | inferred |
| 190 | 0x36e5a4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x110, 4) | inferred |
| 191 | 0x36e5a4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x110, 4) | inferred |
| 192 | 0x36e5b0 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | inferred |
| 193 | 0x36e5b0 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x116, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x116, 4) | inferred |
| 194 | 0x36e5b0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x116, 4) | inferred |
| 195 | 0x36e5b0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x116, 4) | inferred |
| 196 | 0x36e5b0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x116, 4) | inferred |
| 197 | 0x36e5b0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x116, 4) | inferred |
| 198 | 0x36e5b0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x116, 4) | inferred |
| 199 | 0x36e5b0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x116, 4) | inferred |
| 200 | 0x36e5b0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x116, 4) | inferred |
| 201 | 0x36e5b0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x116, 4) | inferred |
| 202 | 0x36e5bc | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 203 | 0x36e5bc | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x11a, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x11a, 4) | inferred |
| 204 | 0x36e5bc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x11a, 4) | inferred |
| 205 | 0x36e5bc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x11a, 4) | inferred |
| 206 | 0x36e5bc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x11a, 4) | inferred |
| 207 | 0x36e5bc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x11a, 4) | inferred |
| 208 | 0x36e5bc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x11a, 4) | inferred |
| 209 | 0x36e5bc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x11a, 4) | inferred |
| 210 | 0x36e5bc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x11a, 4) | inferred |
| 211 | 0x36e5bc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x11a, 4) | inferred |
| 212 | 0x36e5c8 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 213 | 0x36e5c8 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x120, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x120, 4) | inferred |
| 214 | 0x36e5c8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x120, 4) | inferred |
| 215 | 0x36e5c8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x120, 4) | inferred |
| 216 | 0x36e5c8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x120, 4) | inferred |
| 217 | 0x36e5c8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x120, 4) | inferred |
| 218 | 0x36e5c8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x120, 4) | inferred |
| 219 | 0x36e5c8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x120, 4) | inferred |
| 220 | 0x36e5c8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x120, 4) | inferred |
| 221 | 0x36e5c8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x120, 4) | inferred |
| 222 | 0x36e5d8 | (ram, 0x321f40, 8)((const, 0x1, 4), (ram, 0x99a350, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0x99a350, 8) | inferred |
| 223 | 0x36e5d8 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x126, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x126, 4) | inferred |
| 224 | 0x36e5d8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x126, 4) | inferred |
| 225 | 0x36e5d8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x126, 4) | inferred |
| 226 | 0x36e5d8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x126, 4) | inferred |
| 227 | 0x36e5d8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x126, 4) | inferred |
| 228 | 0x36e5d8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x126, 4) | inferred |
| 229 | 0x36e5d8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x126, 4) | inferred |
| 230 | 0x36e5d8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x126, 4) | inferred |
| 231 | 0x36e5d8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x126, 4) | inferred |
| 232 | 0x36e5e4 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 233 | 0x36e5e4 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x12a, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x12a, 4) | inferred |
| 234 | 0x36e5e4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x12a, 4) | inferred |
| 235 | 0x36e5e4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x12a, 4) | inferred |
| 236 | 0x36e5e4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x12a, 4) | inferred |
| 237 | 0x36e5e4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x12a, 4) | inferred |
| 238 | 0x36e5e4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x12a, 4) | inferred |
| 239 | 0x36e5e4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x12a, 4) | inferred |
| 240 | 0x36e5e4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x12a, 4) | inferred |
| 241 | 0x36e5e4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x12a, 4) | inferred |
| 242 | 0x36e5f0 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | inferred |
| 243 | 0x36e5f0 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x12e, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x12e, 4) | inferred |
| 244 | 0x36e5f0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x12e, 4) | inferred |
| 245 | 0x36e5f0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x12e, 4) | inferred |
| 246 | 0x36e5f0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x12e, 4) | inferred |
| 247 | 0x36e5f0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x12e, 4) | inferred |
| 248 | 0x36e5f0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x12e, 4) | inferred |
| 249 | 0x36e5f0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x12e, 4) | inferred |
| 250 | 0x36e5f0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x12e, 4) | inferred |
| 251 | 0x36e5f0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x12e, 4) | inferred |
| 252 | 0x36e5fc | (ram, 0x321f40, 8)((const, 0x2, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x1, 8) | inferred |
| 253 | 0x36e5fc | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x132, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x132, 4) | inferred |
| 254 | 0x36e5fc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x132, 4) | inferred |
| 255 | 0x36e5fc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x132, 4) | inferred |
| 256 | 0x36e5fc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x132, 4) | inferred |
| 257 | 0x36e5fc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x132, 4) | inferred |
| 258 | 0x36e5fc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x132, 4) | inferred |
| 259 | 0x36e5fc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x132, 4) | inferred |
| 260 | 0x36e5fc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x132, 4) | inferred |
| 261 | 0x36e5fc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x132, 4) | inferred |
| 262 | 0x36e600 | (unique, 0x23d00, 4) = (unique, 0x78c00, 4) + (register, 0x40a8, 4) | (unique, 0x23d00, 4) | (unique, 0x78c00, 4), (register, 0x40a8, 4) | exact |
| 263 | 0x36e60c | (register, 0x5020, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5020, 4) | (unique, 0x78c00, 4) | inferred |
| 264 | 0x36e610 | (register, 0x5040, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5040, 4) | (unique, 0x22f00, 4) | inferred |
| 265 | 0x36e614 | (unique, 0x23d00, 4) = (unique, 0x22f00, 4) + (register, 0x40a0, 4) | (unique, 0x23d00, 4) | (unique, 0x22f00, 4), (register, 0x40a0, 4) | exact |
| 266 | 0x36e618 | (register, 0x5060, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x5060, 4) | (unique, 0x23d00, 4) | inferred |
| 267 | 0x36e620 | (stack, 0xffffffffffffff2a, 2) = piece((stack, 0xffffffffffffff2b, 1), (stack, 0xffffffffffffff2a, 1)) | (stack, 0xffffffffffffff2a, 2) | (stack, 0xffffffffffffff2b, 1), (stack, 0xffffffffffffff2a, 1) | inferred |
| 268 | 0x36e620 | (stack, 0xffffffffffffff29, 3) = piece((stack, 0xffffffffffffff2a, 2), (stack, 0xffffffffffffff29, 1)) | (stack, 0xffffffffffffff29, 3) | (stack, 0xffffffffffffff2a, 2), (stack, 0xffffffffffffff29, 1) | inferred |
| 269 | 0x36e620 | (stack, 0xffffffffffffff28, 4) = piece((stack, 0xffffffffffffff29, 3), (stack, 0xffffffffffffff28, 1)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff29, 3), (stack, 0xffffffffffffff28, 1) | inferred |
| 270 | 0x36e620 | (stack, 0xffffffffffffff28, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff28, 1) | (const, 0xff, 1) | inferred |
| 271 | 0x36e620 | (stack, 0xffffffffffffff29, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff29, 1) | (const, 0xff, 1) | inferred |
| 272 | 0x36e620 | (stack, 0xffffffffffffff2a, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff2a, 1) | (const, 0xff, 1) | inferred |
| 273 | 0x36e620 | (stack, 0xffffffffffffff2b, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff2b, 1) | (const, 0xff, 1) | inferred |
| 274 | 0x36e624 | (stack, 0xffffffffffffff44, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff44, 4) | (const, 0xffffffff, 4) | inferred |
| 275 | 0x36e628 | (stack, 0xffffffffffffff60, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff60, 4) | (const, 0xffffffff, 4) | inferred |
| 276 | 0x36e630 | (stack, 0xffffffffffffff7c, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff7c, 4) | (const, 0xffffffff, 4) | inferred |
| 277 | 0x36e638 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5120, 4) | inferred |
| 278 | 0x36e644 | (register, 0x5040, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x5040, 4) | (unique, 0x23d00, 4) | inferred |
| 279 | 0x36e64c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 280 | 0x36e664 | (stack, 0xffffffffffffff2c, 8) = piece((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 8) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 281 | 0x36e664 | (stack, 0xffffffffffffff2c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff2c, 4) | (const, 0x0, 4) | inferred |
| 282 | 0x36e664 | (stack, 0xffffffffffffff30, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff30, 4) | (const, 0x0, 4) | inferred |
| 283 | 0x36e668 | (stack, 0xffffffffffffff48, 8) = copy((const, 0x3f80000000000000, 8)) | (stack, 0xffffffffffffff48, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 284 | 0x36e66c | (stack, 0xffffffffffffff64, 8) = copy((const, 0x3f8000003f800000, 8)) | (stack, 0xffffffffffffff64, 8) | (const, 0x3f8000003f800000, 8) | inferred |
| 285 | 0x36e670 | (stack, 0xffffffffffffff80, 8) = copy((const, 0x3f800000, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0x3f800000, 8) | inferred |
| 286 | 0x36e68c | (ram, 0x32c280, 8)((const, 0x5, 4), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32c280, 8), (const, 0x5, 4), (unique, 0x23700, 8), (const, ... | inferred |
| 287 | 0x36e68c | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x1a4, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x1a4, 4) | inferred |
| 288 | 0x36e68c | (stack, 0xffffffffffffff18, 4) = indirect((register, 0x5040, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff18, 4) | (register, 0x5040, 4), (const, 0x1a4, 4) | inferred |
| 289 | 0x36e68c | (stack, 0xffffffffffffff1c, 4) = indirect((register, 0x5020, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff1c, 4) | (register, 0x5020, 4), (const, 0x1a4, 4) | inferred |
| 290 | 0x36e68c | (stack, 0xffffffffffffff20, 4) = indirect((unique, 0x1000023e, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff20, 4) | (unique, 0x1000023e, 4), (const, 0x1a4, 4) | inferred |
| 291 | 0x36e68c | (stack, 0xffffffffffffff24, 4) = indirect((register, 0x5000, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff24, 4) | (register, 0x5000, 4), (const, 0x1a4, 4) | inferred |
| 292 | 0x36e68c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1a4, 4) | inferred |
| 293 | 0x36e68c | (stack, 0xffffffffffffff2c, 8) = indirect((stack, 0xffffffffffffff2c, 8), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff2c, 8) | (stack, 0xffffffffffffff2c, 8), (const, 0x1a4, 4) | inferred |
| 294 | 0x36e68c | (stack, 0xffffffffffffff34, 4) = indirect((unique, 0x10000242, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff34, 4) | (unique, 0x10000242, 4), (const, 0x1a4, 4) | inferred |
| 295 | 0x36e68c | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5060, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5060, 4), (const, 0x1a4, 4) | inferred |
| 296 | 0x36e68c | (stack, 0xffffffffffffff3c, 4) = indirect((unique, 0x10000246, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff3c, 4) | (unique, 0x10000246, 4), (const, 0x1a4, 4) | inferred |
| 297 | 0x36e68c | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x1000024a, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x1000024a, 4), (const, 0x1a4, 4) | inferred |
| 298 | 0x36e68c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1a4, 4) | inferred |
| 299 | 0x36e68c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1a4, 4) | inferred |
| 300 | 0x36e68c | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5040, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5040, 4), (const, 0x1a4, 4) | inferred |
| 301 | 0x36e68c | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x1000024e, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x1000024e, 4), (const, 0x1a4, 4) | inferred |
| 302 | 0x36e68c | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000252, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000252, 4), (const, 0x1a4, 4) | inferred |
| 303 | 0x36e68c | (stack, 0xffffffffffffff5c, 4) = indirect((unique, 0x10000256, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x10000256, 4), (const, 0x1a4, 4) | inferred |
| 304 | 0x36e68c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1a4, 4) | inferred |
| 305 | 0x36e68c | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x1a4, 4) | inferred |
| 306 | 0x36e68c | (stack, 0xffffffffffffff6c, 4) = indirect((unique, 0x1000025a, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff6c, 4) | (unique, 0x1000025a, 4), (const, 0x1a4, 4) | inferred |
| 307 | 0x36e68c | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x1000025e, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x1000025e, 4), (const, 0x1a4, 4) | inferred |
| 308 | 0x36e68c | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x10000262, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000262, 4), (const, 0x1a4, 4) | inferred |
| 309 | 0x36e68c | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x10000266, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000266, 4), (const, 0x1a4, 4) | inferred |
| 310 | 0x36e68c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1a4, 4) | inferred |
| 311 | 0x36e68c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1a4, 4) | inferred |
| 312 | 0x36e68c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1a4, 4) | inferred |
| 313 | 0x36e68c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1a4, 4) | inferred |
| 314 | 0x36e68c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1a4, 4) | inferred |
| 315 | 0x36e68c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1a4, 4) | inferred |
| 316 | 0x36e68c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1a4, 4) | inferred |
| 317 | 0x36e68c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1a4, 4) | inferred |
| 318 | 0x36e68c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1a4, 4) | inferred |
| 319 | 0x36e68c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1a4, 4) | inferred |
| 320 | 0x36e68c | (unique, 0x1000023e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000023e, 4) | (register, 0x5000, 4) | inferred |
| 321 | 0x36e68c | (unique, 0x10000242, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000242, 4) | (register, 0x5040, 4) | inferred |
| 322 | 0x36e68c | (unique, 0x10000246, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000246, 4) | (register, 0x5000, 4) | inferred |
| 323 | 0x36e68c | (unique, 0x1000024a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000024a, 4) | (register, 0x5000, 4) | inferred |
| 324 | 0x36e68c | (unique, 0x1000024e, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000024e, 4) | (register, 0x5060, 4) | inferred |
| 325 | 0x36e68c | (unique, 0x10000252, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000252, 4) | (register, 0x5000, 4) | inferred |
| 326 | 0x36e68c | (unique, 0x10000256, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000256, 4) | (register, 0x5000, 4) | inferred |
| 327 | 0x36e68c | (unique, 0x1000025a, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000025a, 4) | (register, 0x5040, 4) | inferred |
| 328 | 0x36e68c | (unique, 0x1000025e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000025e, 4) | (register, 0x5020, 4) | inferred |
| 329 | 0x36e68c | (unique, 0x10000262, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000262, 4) | (register, 0x5000, 4) | inferred |
| 330 | 0x36e68c | (unique, 0x10000266, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000266, 4) | (register, 0x5000, 4) | inferred |
| 331 | 0x36e690 | (unique, 0x1000026a, 8) = int_sext((stack, 0xffffffffffffffb4, 4)) | (unique, 0x1000026a, 8) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 332 | 0x36e690 | (register, 0x4008, 8) = cast((unique, 0x1000026a, 8)) | (register, 0x4008, 8) | (unique, 0x1000026a, 8) | inferred |
| 333 | 0x36e698 | (ram, 0x321f40, 8)((const, 0x6, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (register, 0x4008, 8) | inferred |
| 334 | 0x36e698 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x1ac, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x1ac, 4) | inferred |
| 335 | 0x36e698 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1ac, 4) | inferred |
| 336 | 0x36e698 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1ac, 4) | inferred |
| 337 | 0x36e698 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1ac, 4) | inferred |
| 338 | 0x36e698 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1ac, 4) | inferred |
| 339 | 0x36e698 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1ac, 4) | inferred |
| 340 | 0x36e698 | (stack, 0xffffffffffffff2c, 8) = indirect((stack, 0xffffffffffffff2c, 8), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff2c, 8) | (stack, 0xffffffffffffff2c, 8), (const, 0x1ac, 4) | inferred |
| 341 | 0x36e698 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1ac, 4) | inferred |
| 342 | 0x36e698 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1ac, 4) | inferred |
| 343 | 0x36e698 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1ac, 4) | inferred |
| 344 | 0x36e698 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1ac, 4) | inferred |
| 345 | 0x36e698 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1ac, 4) | inferred |
| 346 | 0x36e698 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1ac, 4) | inferred |
| 347 | 0x36e698 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1ac, 4) | inferred |
| 348 | 0x36e698 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1ac, 4) | inferred |
| 349 | 0x36e698 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1ac, 4) | inferred |
| 350 | 0x36e698 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1ac, 4) | inferred |
| 351 | 0x36e698 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1ac, 4) | inferred |
| 352 | 0x36e698 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x1ac, 4) | inferred |
| 353 | 0x36e698 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1ac, 4) | inferred |
| 354 | 0x36e698 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1ac, 4) | inferred |
| 355 | 0x36e698 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1ac, 4) | inferred |
| 356 | 0x36e698 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1ac, 4) | inferred |
| 357 | 0x36e698 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1ac, 4) | inferred |
| 358 | 0x36e698 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1ac, 4) | inferred |
| 359 | 0x36e698 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1ac, 4) | inferred |
| 360 | 0x36e698 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1ac, 4) | inferred |
| 361 | 0x36e698 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1ac, 4) | inferred |
| 362 | 0x36e698 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1ac, 4) | inferred |
| 363 | 0x36e698 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1ac, 4) | inferred |
| 364 | 0x36e698 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1ac, 4) | inferred |
| 365 | 0x36e698 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1ac, 4) | inferred |
| 366 | 0x36e69c | (unique, 0x10000272, 8) = int_sext((stack, 0xffffffffffffffb0, 4)) | (unique, 0x10000272, 8) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 367 | 0x36e69c | (register, 0x4008, 8) = cast((unique, 0x10000272, 8)) | (register, 0x4008, 8) | (unique, 0x10000272, 8) | inferred |
| 368 | 0x36e6a4 | (ram, 0x321f40, 8)((const, 0x8, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (register, 0x4008, 8) | inferred |
| 369 | 0x36e6a4 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x1b2, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x1b2, 4) | inferred |
| 370 | 0x36e6a4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1b2, 4) | inferred |
| 371 | 0x36e6a4 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1b2, 4) | inferred |
| 372 | 0x36e6a4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1b2, 4) | inferred |
| 373 | 0x36e6a4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1b2, 4) | inferred |
| 374 | 0x36e6a4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1b2, 4) | inferred |
| 375 | 0x36e6a4 | (stack, 0xffffffffffffff2c, 8) = indirect((stack, 0xffffffffffffff2c, 8), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff2c, 8) | (stack, 0xffffffffffffff2c, 8), (const, 0x1b2, 4) | inferred |
| 376 | 0x36e6a4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1b2, 4) | inferred |
| 377 | 0x36e6a4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1b2, 4) | inferred |
| 378 | 0x36e6a4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1b2, 4) | inferred |
| 379 | 0x36e6a4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1b2, 4) | inferred |
| 380 | 0x36e6a4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1b2, 4) | inferred |
| 381 | 0x36e6a4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1b2, 4) | inferred |
| 382 | 0x36e6a4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1b2, 4) | inferred |
| 383 | 0x36e6a4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1b2, 4) | inferred |
| 384 | 0x36e6a4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1b2, 4) | inferred |
| 385 | 0x36e6a4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1b2, 4) | inferred |
| 386 | 0x36e6a4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1b2, 4) | inferred |
| 387 | 0x36e6a4 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x1b2, 4) | inferred |
| 388 | 0x36e6a4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1b2, 4) | inferred |
| 389 | 0x36e6a4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1b2, 4) | inferred |
| 390 | 0x36e6a4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1b2, 4) | inferred |
| 391 | 0x36e6a4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1b2, 4) | inferred |
| 392 | 0x36e6a4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1b2, 4) | inferred |
| 393 | 0x36e6a4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1b2, 4) | inferred |
| 394 | 0x36e6a4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1b2, 4) | inferred |
| 395 | 0x36e6a4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1b2, 4) | inferred |
| 396 | 0x36e6a4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1b2, 4) | inferred |
| 397 | 0x36e6a4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1b2, 4) | inferred |
| 398 | 0x36e6a4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1b2, 4) | inferred |
| 399 | 0x36e6a4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1b2, 4) | inferred |
| 400 | 0x36e6a8 | (unique, 0x1000027a, 8) = int_sext((stack, 0xffffffffffffffac, 4)) | (unique, 0x1000027a, 8) | (stack, 0xffffffffffffffac, 4) | inferred |
| 401 | 0x36e6a8 | (register, 0x4008, 8) = cast((unique, 0x1000027a, 8)) | (register, 0x4008, 8) | (unique, 0x1000027a, 8) | inferred |
| 402 | 0x36e6b0 | (ram, 0x321f40, 8)((const, 0xc, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (register, 0x4008, 8) | inferred |
| 403 | 0x36e6b0 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x1ba, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x1ba, 4) | inferred |
| 404 | 0x36e6b0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1ba, 4) | inferred |
| 405 | 0x36e6b0 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1ba, 4) | inferred |
| 406 | 0x36e6b0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1ba, 4) | inferred |
| 407 | 0x36e6b0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1ba, 4) | inferred |
| 408 | 0x36e6b0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1ba, 4) | inferred |
| 409 | 0x36e6b0 | (stack, 0xffffffffffffff2c, 8) = indirect((stack, 0xffffffffffffff2c, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff2c, 8) | (stack, 0xffffffffffffff2c, 8), (const, 0x1ba, 4) | inferred |
| 410 | 0x36e6b0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1ba, 4) | inferred |
| 411 | 0x36e6b0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1ba, 4) | inferred |
| 412 | 0x36e6b0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1ba, 4) | inferred |
| 413 | 0x36e6b0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1ba, 4) | inferred |
| 414 | 0x36e6b0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1ba, 4) | inferred |
| 415 | 0x36e6b0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1ba, 4) | inferred |
| 416 | 0x36e6b0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1ba, 4) | inferred |
| 417 | 0x36e6b0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1ba, 4) | inferred |
| 418 | 0x36e6b0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1ba, 4) | inferred |
| 419 | 0x36e6b0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1ba, 4) | inferred |
| 420 | 0x36e6b0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1ba, 4) | inferred |
| 421 | 0x36e6b0 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x1ba, 4) | inferred |
| 422 | 0x36e6b0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1ba, 4) | inferred |
| 423 | 0x36e6b0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1ba, 4) | inferred |
| 424 | 0x36e6b0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1ba, 4) | inferred |
| 425 | 0x36e6b0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1ba, 4) | inferred |
| 426 | 0x36e6b0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1ba, 4) | inferred |
| 427 | 0x36e6b0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1ba, 4) | inferred |
| 428 | 0x36e6b0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1ba, 4) | inferred |
| 429 | 0x36e6b0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1ba, 4) | inferred |
| 430 | 0x36e6b0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1ba, 4) | inferred |
| 431 | 0x36e6b0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1ba, 4) | inferred |
| 432 | 0x36e6b0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1ba, 4) | inferred |
| 433 | 0x36e6b4 | (unique, 0x10000282, 8) = int_sext((stack, 0xffffffffffffffa8, 4)) | (unique, 0x10000282, 8) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 434 | 0x36e6b4 | (register, 0x4008, 8) = cast((unique, 0x10000282, 8)) | (register, 0x4008, 8) | (unique, 0x10000282, 8) | inferred |
| 435 | 0x36e6bc | (ram, 0x321f40, 8)((const, 0xa, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (register, 0x4008, 8) | inferred |
| 436 | 0x36e6bc | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x1c0, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x1c0, 4) | inferred |
| 437 | 0x36e6bc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1c0, 4) | inferred |
| 438 | 0x36e6bc | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1c0, 4) | inferred |
| 439 | 0x36e6bc | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1c0, 4) | inferred |
| 440 | 0x36e6bc | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1c0, 4) | inferred |
| 441 | 0x36e6bc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1c0, 4) | inferred |
| 442 | 0x36e6bc | (stack, 0xffffffffffffff2c, 8) = indirect((stack, 0xffffffffffffff2c, 8), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff2c, 8) | (stack, 0xffffffffffffff2c, 8), (const, 0x1c0, 4) | inferred |
| 443 | 0x36e6bc | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1c0, 4) | inferred |
| 444 | 0x36e6bc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1c0, 4) | inferred |
| 445 | 0x36e6bc | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1c0, 4) | inferred |
| 446 | 0x36e6bc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1c0, 4) | inferred |
| 447 | 0x36e6bc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1c0, 4) | inferred |
| 448 | 0x36e6bc | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1c0, 4) | inferred |
| 449 | 0x36e6bc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1c0, 4) | inferred |
| 450 | 0x36e6bc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1c0, 4) | inferred |
| 451 | 0x36e6bc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1c0, 4) | inferred |
| 452 | 0x36e6bc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1c0, 4) | inferred |
| 453 | 0x36e6bc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1c0, 4) | inferred |
| 454 | 0x36e6bc | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x1c0, 4) | inferred |
| 455 | 0x36e6bc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1c0, 4) | inferred |
| 456 | 0x36e6bc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1c0, 4) | inferred |
| 457 | 0x36e6bc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1c0, 4) | inferred |
| 458 | 0x36e6bc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1c0, 4) | inferred |
| 459 | 0x36e6bc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1c0, 4) | inferred |
| 460 | 0x36e6bc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1c0, 4) | inferred |
| 461 | 0x36e6bc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1c0, 4) | inferred |
| 462 | 0x36e6bc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1c0, 4) | inferred |
| 463 | 0x36e6bc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1c0, 4) | inferred |
| 464 | 0x36e6bc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1c0, 4) | inferred |
| 465 | 0x36e6c0 | (unique, 0x1000028a, 8) = int_sext((stack, 0xffffffffffffffa4, 4)) | (unique, 0x1000028a, 8) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 466 | 0x36e6c0 | (register, 0x4008, 8) = cast((unique, 0x1000028a, 8)) | (register, 0x4008, 8) | (unique, 0x1000028a, 8) | inferred |
| 467 | 0x36e6c8 | (ram, 0x321f40, 8)((const, 0xb, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (register, 0x4008, 8) | inferred |
| 468 | 0x36e6c8 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x1c6, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x1c6, 4) | inferred |
| 469 | 0x36e6c8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1c6, 4) | inferred |
| 470 | 0x36e6c8 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1c6, 4) | inferred |
| 471 | 0x36e6c8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1c6, 4) | inferred |
| 472 | 0x36e6c8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1c6, 4) | inferred |
| 473 | 0x36e6c8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1c6, 4) | inferred |
| 474 | 0x36e6c8 | (stack, 0xffffffffffffff2c, 8) = indirect((stack, 0xffffffffffffff2c, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff2c, 8) | (stack, 0xffffffffffffff2c, 8), (const, 0x1c6, 4) | inferred |
| 475 | 0x36e6c8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1c6, 4) | inferred |
| 476 | 0x36e6c8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1c6, 4) | inferred |
| 477 | 0x36e6c8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1c6, 4) | inferred |
| 478 | 0x36e6c8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1c6, 4) | inferred |
| 479 | 0x36e6c8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1c6, 4) | inferred |
| 480 | 0x36e6c8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1c6, 4) | inferred |
| 481 | 0x36e6c8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1c6, 4) | inferred |
| 482 | 0x36e6c8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1c6, 4) | inferred |
| 483 | 0x36e6c8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1c6, 4) | inferred |
| 484 | 0x36e6c8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1c6, 4) | inferred |
| 485 | 0x36e6c8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1c6, 4) | inferred |
| 486 | 0x36e6c8 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x1c6, 4) | inferred |
| 487 | 0x36e6c8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1c6, 4) | inferred |
| 488 | 0x36e6c8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1c6, 4) | inferred |
| 489 | 0x36e6c8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1c6, 4) | inferred |
| 490 | 0x36e6c8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1c6, 4) | inferred |
| 491 | 0x36e6c8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1c6, 4) | inferred |
| 492 | 0x36e6c8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1c6, 4) | inferred |
| 493 | 0x36e6c8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1c6, 4) | inferred |
| 494 | 0x36e6c8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1c6, 4) | inferred |
| 495 | 0x36e6c8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1c6, 4) | inferred |
| 496 | 0x36e6d4 | (ram, 0x321f40, 8)((const, 0x1, 4), (stack, 0xffffffffffffff98, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (stack, 0xffffffffffffff98, 8) | inferred |
| 497 | 0x36e6d4 | (ram, 0x99a350, 8) = indirect((ram, 0x99a350, 8), (const, 0x1cb, 4)) | (ram, 0x99a350, 8) | (ram, 0x99a350, 8), (const, 0x1cb, 4) | inferred |
| 498 | 0x36e6d4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1cb, 4) | inferred |
| 499 | 0x36e6d4 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1cb, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined8 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined8 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined2 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined2 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x36e458\n0x36e4c0"]
    BB1["Block 1\n0x36e4c4\n0x36e4d0"]
    BB2["Block 2\n0x36e4d4\n0x36e4e4"]
    BB3["Block 3\n0x36e4e8\n0x36e4ec"]
    BB4["Block 4\n0x36e4f0\n0x36e4f8"]
    BB5["Block 5\n0x36e4fc\n0x36e50c"]
    BB6["Block 6\n0x36e510\n0x36e6ec"]
    BB7["Block 7\n0x36e6f0\n0x36e704"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36e458 | 0x36e4c0 | 0 | 2 |
| 1 | 0x36e4c4 | 0x36e4d0 | 1 | 1 |
| 2 | 0x36e4d4 | 0x36e4e4 | 2 | 2 |
| 3 | 0x36e4e8 | 0x36e4ec | 1 | 2 |
| 4 | 0x36e4f0 | 0x36e4f8 | 1 | 2 |
| 5 | 0x36e4fc | 0x36e50c | 1 | 2 |
| 6 | 0x36e510 | 0x36e6ec | 1 | 1 |
| 7 | 0x36e6f0 | 0x36e704 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x36e458\n0x36e4c3"]
    BB1["Block 1\n0x36e4c4\n0x36e4d3"]
    BB2["Block 2\n0x36e4d4\n0x36e4e7"]
    BB3["Block 3\n0x36e4e8\n0x36e4ef"]
    BB4["Block 4\n0x36e4f0\n0x36e4fb"]
    BB5["Block 5\n0x36e4fc\n0x36e50f"]
    BB6["Block 6\n0x36e510\n0x36e6ef"]
    BB7["Block 7\n0x36e6f0\n0x36e707"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36e458 | 0x36e4c3 | 27 |
| 1 | 0x36e4c4 | 0x36e4d3 | 4 |
| 2 | 0x36e4d4 | 0x36e4e7 | 5 |
| 3 | 0x36e4e8 | 0x36e4ef | 2 |
| 4 | 0x36e4f0 | 0x36e4fb | 3 |
| 5 | 0x36e4fc | 0x36e50f | 5 |
| 6 | 0x36e510 | 0x36e6ef | 120 |
| 7 | 0x36e6f0 | 0x36e707 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329a90, 8) |
| call_arg | callee: (ram, 0x320300, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x32c280, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwCameraValRender["_rwCameraValRender"]
    RwRasterGetOffset_callee["RwRasterGetOffset"]
    _rwCameraValRender -->|"call"| RwRasterGetOffset_callee
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    _rwCameraValRender -->|"call"| RwIm2DGetNearScreenZ_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    _rwCameraValRender -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    _rwCameraValRender -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    _rwCameraValRender -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    _rwCameraValRender -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    _rwCameraValRender -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    _rwCameraValRender -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    _rwCameraValRender -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    _rwCameraValRender -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    _rwCameraValRender -->|"call"| RwRenderStateGet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    _rwCameraValRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    _rwCameraValRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    _rwCameraValRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    _rwCameraValRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    _rwCameraValRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    _rwCameraValRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    _rwCameraValRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    _rwCameraValRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    _rwCameraValRender -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_callee["RwIm2DRenderPrimitive"]
    _rwCameraValRender -->|"call"| RwIm2DRenderPrimitive_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    _rwCameraValRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    _rwCameraValRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    _rwCameraValRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    _rwCameraValRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    _rwCameraValRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    _rwCameraValRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    _rwCameraValRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    _rwCameraValRender -->|"call"| RwRenderStateSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterGetOffset` | `—` | `0x329a90` | `0x36e4dc` | No | Yes | RwRasterGetOffset |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x36e51c` | No | Yes | RwIm2DGetNearScreenZ |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x36e52c` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x36e538` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x36e544` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x36e550` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x36e55c` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x36e568` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x36e574` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x36e580` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x36e58c` | No | Yes | RwRenderStateGet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x36e598` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x36e5a4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x36e5b0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x36e5bc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x36e5c8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x36e5d8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x36e5e4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x36e5f0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x36e5fc` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive` | `—` | `0x32c280` | `0x36e68c` | No | Yes | RwIm2DRenderPrimitive |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x36e698` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x36e6a4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x36e6b0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x36e6bc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x36e6c8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x36e6d4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x36e6e0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x36e6ec` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8688e8` | — | — | INDIRECTION | No | Yes |
| `0x88ee00` | — | — | DATA | No | Yes |
