# Function: `openglMatFXDualRenderMP`

| Property | Value |
| -------- | ----- |
| **Address** | `0x357600` |
| **Signature** | `void openglMatFXDualRenderMP(RxOpenGLMeshInstanceData * instanceData, RwTexture * baseTexture, RwUInt32 flags, void * dualDataVoid)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x357600` .. `0x357737` |

## Function Metadata

**Comment:**

effectPipesMBR.cpp:1252
DWARF DIE: 7571e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x357600
 * Signature: void openglMatFXDualRenderMP(RxOpenGLMeshInstanceData * instanceData, RwTexture * baseTexture, RwUInt32 flags, void * dualDataVoid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLSetRenderStateNoExtras @ 0x32e910 | (global)
 * CALLEE: _rwOpenGLSetRenderState @ 0x327dd0 | (global)
 * CALLEE: DrawStored @ 0x331a90 | RxOpenGLMeshInstanceData
 * CALLEE: _rwOpenGLGetRenderState @ 0x3302e0 | (global)
 * TYPE: undefined8 * | undefined8
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: RxOpenGLMeshInstanceData * | RxOpenGLMeshInstanceData
 * TYPE: RwTexture * | RwTexture
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: void * | void
 * TYPE: RwRenderState | RwRenderState
 */

/* effectPipesMBR.cpp:1252
   DWARF DIE: 7571e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void openglMatFXDualRenderMP
               (RxOpenGLMeshInstanceData *instanceData,RwTexture *baseTexture,RwUInt32 flags,
               void *dualDataVoid)

{
  RwRenderState RVar1;
  void *pvVar2;
  undefined8 *puVar3;
  int local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  
                    /* Unresolved local var: MatFXDualData * dualData@[???]
                       Unresolved local var: RwTexture * dualTexture@[???] */
                    /* Begin: inline void _rpMatFXOpenGLDefaultRender(RxOpenGLMeshInstanceData *
                       instanceData, RwTexture * baseTexture, RwUInt32 flags) */
  if (((flags & 0x84) == 0) || (baseTexture == (RwTexture *)0x0)) {
    RVar1 = rwRENDERSTATETEXTURERASTER;
    pvVar2 = (void *)0x0;
  }
  else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwRaster * baseRaster@[???] */
    _rwOpenGLSetRenderStateNoExtras(rwRENDERSTATETEXTURERASTER,baseTexture->raster);
    pvVar2 = (void *)(ulong)(byte)baseTexture->filterAddressing;
    RVar1 = rwRENDERSTATETEXTUREFILTER;
  }
  _rwOpenGLSetRenderState(RVar1,pvVar2);
  RxOpenGLMeshInstanceData::DrawStored(instanceData);
  puVar3 = *(undefined8 **)dualDataVoid;
  if (puVar3 != (undefined8 *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwBool vertexAlphaEnabled@[???]
                       Unresolved local var: RwBlendFunction srcBlend@[???]
                       Unresolved local var: RwBlendFunction destBlend@[???]
                       Unresolved local var: RwBool zWriteEnabled@[???] */
    _rwOpenGLGetRenderState(rwRENDERSTATEVERTEXALPHAENABLE,&local_34);
    _rwOpenGLGetRenderState(rwRENDERSTATESRCBLEND,&local_38);
    _rwOpenGLGetRenderState(rwRENDERSTATEDESTBLEND,&local_3c);
    _rwOpenGLGetRenderState(rwRENDERSTATEZWRITEENABLE,&local_40);
    _rwOpenGLSetRenderState(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
    _rwOpenGLSetRenderState(rwRENDERSTATESRCBLEND,(void *)(ulong)*(uint *)((long)dualDataVoid + 8));
    _rwOpenGLSetRenderState
              (rwRENDERSTATEDESTBLEND,(void *)(ulong)*(uint *)((long)dualDataVoid + 0xc));
    _rwOpenGLSetRenderState(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
    if ((flags & 0x84) == 0) {
      RVar1 = rwRENDERSTATETEXTURERASTER;
      pvVar2 = (void *)0x0;
    }
    else {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwRaster * dualRaster@[???] */
      _rwOpenGLSetRenderStateNoExtras(rwRENDERSTATETEXTURERASTER,(void *)*puVar3);
      pvVar2 = (void *)(ulong)*(byte *)(puVar3 + 0xc);
      RVar1 = rwRENDERSTATETEXTUREFILTER;
    }
    _rwOpenGLSetRenderState(RVar1,pvVar2);
    RxOpenGLMeshInstanceData::DrawStored(instanceData);
    _rwOpenGLSetRenderState(rwRENDERSTATEVERTEXALPHAENABLE,(void *)(long)local_34);
    _rwOpenGLSetRenderState(rwRENDERSTATESRCBLEND,(void *)(ulong)local_38);
    _rwOpenGLSetRenderState(rwRENDERSTATEDESTBLEND,(void *)(ulong)local_3c);
    _rwOpenGLSetRenderState(rwRENDERSTATEZWRITEENABLE,(void *)(long)local_40);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x357600` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x357620` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4010, 4), (const, 0x84, 4)` | Bitwise AND |
| 2 | `0x357628` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x357628` | **CBRANCH** | `` | `(ram, 0x357648, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x35762c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x35762c` | **CBRANCH** | `` | `(ram, 0x357648, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x357630` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 7 | `0x357630` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x357638` | **CALL** | `` | `(ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x357638` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x357638` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x357638` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x357638` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x35763c` | **LOAD** | `(unique, 0x100000e3, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x35763c` | **INT_ZEXT** | `(unique, 0x100000e7, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x35763c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x35763c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000e3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x35763c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100000e7, 8)` | Type cast without changing bit representation |
| 18 | `0x357640` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 19 | `0x357644` | **BRANCH** | `` | `(ram, 0x357650, 1)` | Unconditional jump to target address |
| 20 | `0x357648` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 21 | `0x35764c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x357650` | **CALL** | `` | `(ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 23 | `0x357650` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x357650` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x357650` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x357650` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x357650` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x357650` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x357650` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x357650` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x357650` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x357650` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x357658` | **CALL** | `` | `(ram, 0x331a90, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x357658` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x357658` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x357658` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x357658` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x35765c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8)` | Load value from memory address |
| 39 | `0x35765c` | **CAST** | `(unique, 0x100000ef, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 40 | `0x357660` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x357660` | **CBRANCH** | `` | `(ram, 0x357724, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x357668` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x35766c` | **CALL** | `` | `(ram, 0x3302e0, 8), (const, 0xc, 4), (unique, 0x23700, 8)` | Direct function call |
| 44 | `0x35766c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x35766c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x35766c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x35766c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x357674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x357678` | **CALL** | `` | `(ram, 0x3302e0, 8), (const, 0xa, 4), (unique, 0x23700, 8)` | Direct function call |
| 50 | `0x357678` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x357678` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x357678` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x357678` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x357680` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x357684` | **CALL** | `` | `(ram, 0x3302e0, 8), (const, 0xb, 4), (unique, 0x23700, 8)` | Direct function call |
| 56 | `0x357684` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x357684` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x357684` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x357684` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x357690` | **CALL** | `` | `(ram, 0x3302e0, 8), (const, 0x8, 4), (register, 0x8, 8)` | Direct function call |
| 61 | `0x357690` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x357690` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x357690` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x357690` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x35769c` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 66 | `0x35769c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x35769c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x35769c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x35769c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3576a0` | **INT_ADD** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000f7, 8), (const, 0x8, 8)` | Integer addition |
| 71 | `0x3576a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x3576a0` | **INT_ZEXT** | `(unique, 0x10000107, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x3576a0` | **CAST** | `(unique, 0x100000f7, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 74 | `0x3576a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 75 | `0x3576a0` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 76 | `0x3576a8` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0xa, 4), (register, 0x4008, 8)` | Direct function call |
| 77 | `0x3576a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3576a8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3576a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3576a8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3576ac` | **INT_ADD** | `(unique, 0x10000117, 8)` | `(unique, 0x1000010f, 8), (const, 0xc, 8)` | Integer addition |
| 82 | `0x3576ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x3576ac` | **INT_ZEXT** | `(unique, 0x1000011f, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x3576ac` | **CAST** | `(unique, 0x1000010f, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 85 | `0x3576ac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000117, 8)` | Type cast without changing bit representation |
| 86 | `0x3576ac` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000011f, 8)` | Type cast without changing bit representation |
| 87 | `0x3576b4` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0xb, 4), (register, 0x4008, 8)` | Direct function call |
| 88 | `0x3576b4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3576b4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3576b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3576b4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3576c0` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 93 | `0x3576c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3576c0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3576c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3576c0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3576c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 98 | `0x3576c4` | **CBRANCH** | `` | `(ram, 0x3576e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x3576c8` | **LOAD** | `(unique, 0x10000127, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 100 | `0x3576c8` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000127, 8)` | Type cast without changing bit representation |
| 101 | `0x3576d0` | **CALL** | `` | `(ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 102 | `0x3576d0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3576d0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3576d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3576d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3576d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8)` | Load value from memory address |
| 107 | `0x3576d4` | **INT_ZEXT** | `(unique, 0x10000137, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 108 | `0x3576d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x3576d4` | **CAST** | `(unique, 0x1000012f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 110 | `0x3576d4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 111 | `0x3576d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 112 | `0x3576dc` | **BRANCH** | `` | `(ram, 0x3576e8, 1)` | Unconditional jump to target address |
| 113 | `0x3576e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 114 | `0x3576e4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 115 | `0x3576e8` | **CALL** | `` | `(ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 116 | `0x3576e8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3576e8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3576e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3576e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3576e8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3576e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3576e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3576e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3576e8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3576e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3576f0` | **CALL** | `` | `(ram, 0x331a90, 8), (register, 0x4000, 8)` | Direct function call |
| 127 | `0x3576f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3576f0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3576f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3576f0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3576f4` | **INT_SEXT** | `(unique, 0x1000013f, 8)` | `(stack, 0xffffffffffffffcc, 4)` | Sign-extend integer to a larger bit-width |
| 132 | `0x3576f4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000013f, 8)` | Type cast without changing bit representation |
| 133 | `0x3576fc` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0xc, 4), (register, 0x4008, 8)` | Direct function call |
| 134 | `0x3576fc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3576fc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3576fc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x357700` | **INT_ZEXT** | `(unique, 0x10000147, 8)` | `(stack, 0xffffffffffffffc8, 4)` | Zero-extend integer to a larger bit-width |
| 138 | `0x357700` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 139 | `0x357708` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0xa, 4), (register, 0x4008, 8)` | Direct function call |
| 140 | `0x357708` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x357708` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x35770c` | **INT_ZEXT** | `(unique, 0x1000014f, 8)` | `(stack, 0xffffffffffffffc4, 4)` | Zero-extend integer to a larger bit-width |
| 143 | `0x35770c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000014f, 8)` | Type cast without changing bit representation |
| 144 | `0x357714` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0xb, 4), (register, 0x4008, 8)` | Direct function call |
| 145 | `0x357714` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x357718` | **INT_SEXT** | `(unique, 0x10000157, 8)` | `(stack, 0xffffffffffffffc0, 4)` | Sign-extend integer to a larger bit-width |
| 147 | `0x357718` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000157, 8)` | Type cast without changing bit representation |
| 148 | `0x357720` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0x8, 4), (register, 0x4008, 8)` | Direct function call |
| 149 | `0x357734` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar3 | (register, 0x40a8, 8) | ? | — | 52 | 771 | 719 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 554 | 574 | 20 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 554 | 574 | 20 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 555 | 556 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 555 | 574 | 19 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 556 | 557 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 557 | 558 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 558 | 559 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 559 | 560 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 560 | 561 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 561 | 562 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 562 | 563 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 563 | 564 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 564 | 573 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 565 | 573 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 566 | 567 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 566 | 573 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 567 | 568 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 568 | 569 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 569 | 570 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 152 | 570 | 418 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 575 | 595 | 20 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 575 | 595 | 20 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 576 | 577 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 576 | 595 | 19 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 577 | 578 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 578 | 579 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 579 | 580 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 580 | 581 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 581 | 582 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 582 | 583 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 583 | 584 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 584 | 585 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 585 | 594 | 9 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 586 | 594 | 8 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 587 | 588 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 587 | 594 | 7 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 588 | 589 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 589 | 590 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 146 | 590 | 444 |
| instanceData | (register, 0x4000, 8) | ? | — | 50 | 129 | 79 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 596 | 616 | 20 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 596 | 616 | 20 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 597 | 598 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 597 | 616 | 19 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 598 | 599 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 599 | 600 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 600 | 601 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 601 | 602 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 602 | 603 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 603 | 604 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 604 | 605 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 605 | 606 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 606 | 615 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 607 | 615 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 608 | 609 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 608 | 615 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 609 | 610 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 140 | 610 | 470 |
| baseTexture | (register, 0x4008, 8) | ? | — | 34 | 767 | 733 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 617 | 637 | 20 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 617 | 637 | 20 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 618 | 619 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 618 | 637 | 19 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 619 | 620 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 620 | 621 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 621 | 622 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 622 | 623 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 623 | 624 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 624 | 625 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 625 | 626 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 626 | 627 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 627 | 636 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 628 | 636 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 629 | 630 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 629 | 636 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 132 | 630 | 498 |
| flags | (register, 0x4010, 4) | ? | — | 29 | 29 | 0 |
| dualDataVoid | (register, 0x4018, 8) | ? | — | 774 | 778 | 4 |
| pvVar2 | (register, 0x4008, 8) | ? | — | 47 | 470 | 423 |
| pvVar2 | (register, 0x4008, 8) | ? | — | 470 | 773 | 303 |
| pvVar2 | (register, 0x4008, 8) | ? | — | 186 | 470 | 284 |
| pvVar2 | (register, 0x4008, 8) | ? | — | 126 | 469 | 343 |
| pvVar2 | (register, 0x4008, 8) | ? | — | 469 | 783 | 314 |
| pvVar2 | (register, 0x4008, 8) | ? | — | 184 | 469 | 285 |
| RVar1 | (register, 0x4000, 4) | ? | — | 47 | 547 | 500 |
| RVar1 | (register, 0x4000, 4) | ? | — | 545 | 547 | 2 |
| RVar1 | (register, 0x4000, 4) | ? | — | 546 | 547 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 126 | 552 | 426 |
| RVar1 | (register, 0x4000, 4) | ? | — | 550 | 552 | 2 |
| RVar1 | (register, 0x4000, 4) | ? | — | 551 | 552 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instanceData | RxOpenGLMeshInstanceData * | 1 |
| baseTexture | RwTexture * | 1 |
| flags | typedef RwUInt32 dword | 1 |
| dualDataVoid | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x357650 | INDIRECT@0x357650 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x3576e8 | INDIRECT@0x3576e8 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x357650 | INDIRECT@0x357650 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x3576e8 | INDIRECT@0x3576e8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x357650 | INDIRECT@0x357650 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x3576e8 | INDIRECT@0x3576e8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x357650 | INDIRECT@0x357650 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x3576e8 | INDIRECT@0x3576e8 |
| pvVar2 | (register, 0x4008, 8) | 0x357650 | CALL@0x357650 |
| pvVar2 | (register, 0x4008, 8) | 0x3576e8 | CALL@0x3576e8 |
| RVar1 | (register, 0x4000, 4) | 0x357650 | CALL@0x357650 |
| RVar1 | (register, 0x4000, 4) | 0x3576e8 | CALL@0x3576e8 |

### SSA Def-Use Graph

Nodes: 91 | Edges: 189

## Decompiler AST

Nodes: 311 | Edges: 310

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x357600 | — |
| block_1 | BlockNode | B1 | 0x35762c | — |
| block_2 | BlockNode | B2 | 0x357648 | — |
| block_3 | BlockNode | B3 | 0x357630 | — |
| block_4 | BlockNode | B4 | 0x357650 | — |
| block_5 | BlockNode | B5 | 0x357664 | — |
| block_6 | BlockNode | B6 | 0x3576e0 | — |
| block_7 | BlockNode | B7 | 0x3576c8 | — |
| block_8 | BlockNode | B8 | 0x3576e8 | — |
| block_9 | BlockNode | B9 | 0x357724 | — |
| stmt_0 | StmtNode | assignment | 0x357600 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x357620 | 1 |
| expr_3 | ExprNode | (unique, 0x24900, 4) (register, 0x4010, 4), (const, 0x84, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x357628 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x357628 | 3 |
| expr_7 | ExprNode | None (ram, 0x357648, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x35762c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x35762c | 5 |
| expr_11 | ExprNode | None (ram, 0x357648, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x357630 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x357630 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x357638 | 8 |
| expr_17 | ExprNode | None (ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x357638 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x357638 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x28, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x357638 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x28, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x357638 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x28, 4) | — | — |
| stmt_26 | StmtNode | load | 0x35763c | 13 |
| expr_27 | ExprNode | (unique, 0x100000e3, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35763c | 14 |
| expr_29 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x35763c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35763c | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000e3, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35763c | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (unique, 0x100000e7, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x357640 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (const, 0x9, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x357644 | 19 |
| expr_39 | ExprNode | None (ram, 0x357650, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x357648 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x35764c | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x357650 | 22 |
| expr_45 | ExprNode | None (ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x357650 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x357650 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x357650 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x2f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x357650 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x357650 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x2f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x357650 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x357650 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x357650 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x357650 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x357650 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | call | 0x357658 | 33 |
| expr_67 | ExprNode | None (ram, 0x331a90, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x357658 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x32, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x357658 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x32, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x357658 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x32, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x357658 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x32, 4) | — | — |
| stmt_76 | StmtNode | load | 0x35765c | 38 |
| expr_77 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100000ef, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x35765c | 39 |
| expr_79 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4018, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x357660 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x357660 | 41 |
| expr_83 | ExprNode | None (ram, 0x357724, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x357668 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_86 | StmtNode | call | 0x35766c | 43 |
| expr_87 | ExprNode | None (ram, 0x3302e0, 8), (const, 0xc, 4), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35766c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x42, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x35766c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x42, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x35766c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x42, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x35766c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x42, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x357674 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x357678 | 49 |
| expr_99 | ExprNode | None (ram, 0x3302e0, 8), (const, 0xa, 4), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x357678 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x4c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x357678 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x4c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x357678 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x4c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x357678 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x4c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x357680 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_110 | StmtNode | call | 0x357684 | 55 |
| expr_111 | ExprNode | None (ram, 0x3302e0, 8), (const, 0xb, 4), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x357684 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x56, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x357684 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x56, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x357684 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x56, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x357684 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x56, 4) | — | — |
| stmt_120 | StmtNode | call | 0x357690 | 60 |
| expr_121 | ExprNode | None (ram, 0x3302e0, 8), (const, 0x8, 4), (register, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x357690 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x5a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x357690 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x5a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x357690 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x5a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x357690 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x5a, 4) | — | — |
| stmt_130 | StmtNode | call | 0x35769c | 65 |
| expr_131 | ExprNode | None (ram, 0x327dd0, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x35769c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x60, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x35769c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x60, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x35769c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x60, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x35769c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x60, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3576a0 | 70 |
| expr_141 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000f7, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3576a0 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3576a0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000107, 8) (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3576a0 | 73 |
| expr_147 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4018, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3576a0 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3576a0 | 75 |
| expr_151 | ExprNode | (register, 0x4008, 8) (unique, 0x10000107, 8) | — | — |
| stmt_152 | StmtNode | call | 0x3576a8 | 76 |
| expr_153 | ExprNode | None (ram, 0x327dd0, 8), (const, 0xa, 4), (register, 0x4008, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3576a8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x66, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3576a8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x66, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3576a8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x66, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3576a8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x66, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3576ac | 81 |
| expr_163 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000010f, 8), (const, 0xc, 8) | — | — |
| stmt_164 | StmtNode | load | 0x3576ac | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3576ac | 83 |
| expr_167 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x48f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3576ac | 84 |
| expr_169 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4018, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3576ac | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000117, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3576ac | 86 |
| expr_173 | ExprNode | (register, 0x4008, 8) (unique, 0x1000011f, 8) | — | — |
| stmt_174 | StmtNode | call | 0x3576b4 | 87 |
| expr_175 | ExprNode | None (ram, 0x327dd0, 8), (const, 0xb, 4), (register, 0x4008, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3576b4 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x6c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3576b4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x6c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3576b4 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x6c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3576b4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x6c, 4) | — | — |
| stmt_184 | StmtNode | call | 0x3576c0 | 92 |
| expr_185 | ExprNode | None (ram, 0x327dd0, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3576c0 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x70, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3576c0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x70, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3576c0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x70, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3576c0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x70, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3576c4 | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x3576c4 | 98 |
| expr_197 | ExprNode | None (ram, 0x3576e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | load | 0x3576c8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000127, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3576c8 | 100 |
| expr_201 | ExprNode | (register, 0x4008, 8) (unique, 0x10000127, 8) | — | — |
| stmt_202 | StmtNode | call | 0x3576d0 | 101 |
| expr_203 | ExprNode | None (ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3576d0 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x77, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3576d0 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x77, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3576d0 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x77, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3576d0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x77, 4) | — | — |
| stmt_212 | StmtNode | load | 0x3576d4 | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000012f, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3576d4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000137, 8) (unique, 0x4a100, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3576d4 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3576d4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000012f, 8) (unique, 0xbc00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3576d4 | 110 |
| expr_221 | ExprNode | (register, 0x4008, 8) (unique, 0x10000137, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3576d8 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (const, 0x9, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x3576dc | 112 |
| expr_225 | ExprNode | None (ram, 0x3576e8, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3576e0 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3576e4 | 114 |
| expr_229 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | call | 0x3576e8 | 115 |
| expr_231 | ExprNode | None (ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3576e8 | 116 |
| expr_233 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3576e8 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3576e8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x7e, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3576e8 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x3576e8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x7e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3576e8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x3576e8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x7e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3576e8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x3576e8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x7e, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3576e8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | call | 0x3576f0 | 126 |
| expr_253 | ExprNode | None (ram, 0x331a90, 8), (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3576f0 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x81, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3576f0 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x81, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3576f0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x81, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3576f0 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x81, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3576f4 | 131 |
| expr_263 | ExprNode | (unique, 0x1000013f, 8) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3576f4 | 132 |
| expr_265 | ExprNode | (register, 0x4008, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_266 | StmtNode | call | 0x3576fc | 133 |
| expr_267 | ExprNode | None (ram, 0x327dd0, 8), (const, 0xc, 4), (register, 0x4008, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3576fc | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x89, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3576fc | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x89, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3576fc | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x89, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x357700 | 137 |
| expr_275 | ExprNode | (unique, 0x10000147, 8) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x357700 | 138 |
| expr_277 | ExprNode | (register, 0x4008, 8) (unique, 0x10000147, 8) | — | — |
| stmt_278 | StmtNode | call | 0x357708 | 139 |
| expr_279 | ExprNode | None (ram, 0x327dd0, 8), (const, 0xa, 4), (register, 0x4008, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x357708 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x8f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x357708 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x8f, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x35770c | 142 |
| expr_285 | ExprNode | (unique, 0x1000014f, 8) (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x35770c | 143 |
| expr_287 | ExprNode | (register, 0x4008, 8) (unique, 0x1000014f, 8) | — | — |
| stmt_288 | StmtNode | call | 0x357714 | 144 |
| expr_289 | ExprNode | None (ram, 0x327dd0, 8), (const, 0xb, 4), (register, 0x4008, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x357714 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x95, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x357718 | 146 |
| expr_293 | ExprNode | (unique, 0x10000157, 8) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x357718 | 147 |
| expr_295 | ExprNode | (register, 0x4008, 8) (unique, 0x10000157, 8) | — | — |
| stmt_296 | StmtNode | call | 0x357720 | 148 |
| expr_297 | ExprNode | None (ram, 0x327dd0, 8), (const, 0x8, 4), (register, 0x4008, 8) | — | — |
| stmt_298 | StmtNode | return | 0x357734 | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x357600 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x357620 | (unique, 0x24900, 4) = int_and((register, 0x4010, 4), (const, 0x84, 4)) | (unique, 0x24900, 4) | (register, 0x4010, 4), (const, 0x84, 4) | inferred |
| 2 | 0x357628 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 3 | 0x357628 | if ((unique, 0x31500, 1)) goto (ram, 0x357648, 1) |  | (ram, 0x357648, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x35762c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x35762c | if ((unique, 0x31600, 1)) goto (ram, 0x357648, 1) |  | (ram, 0x357648, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x357630 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 7 | 0x357630 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x357638 | (ram, 0x32e910, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 9 | 0x357638 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x28, 4) | inferred |
| 10 | 0x357638 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x28, 4) | inferred |
| 11 | 0x357638 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x28, 4) | inferred |
| 12 | 0x357638 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x28, 4) | inferred |
| 13 | 0x35763c | (unique, 0x100000e3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000e3, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x35763c | (unique, 0x100000e7, 8) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100000e7, 8) | (unique, 0x4a100, 1) | inferred |
| 15 | 0x35763c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 16 | 0x35763c | (unique, 0x4a100, 1) = subpiece((unique, 0x100000e3, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000e3, 4), (const, 0x0, 4) | inferred |
| 17 | 0x35763c | (register, 0x4008, 8) = cast((unique, 0x100000e7, 8)) | (register, 0x4008, 8) | (unique, 0x100000e7, 8) | inferred |
| 18 | 0x357640 | (register, 0x4000, 4) = copy((const, 0x9, 4)) | (register, 0x4000, 4) | (const, 0x9, 4) | inferred |
| 19 | 0x357644 | branch((ram, 0x357650, 1)) |  | (ram, 0x357650, 1) | inferred |
| 20 | 0x357648 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 21 | 0x35764c | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x357650 | (ram, 0x327dd0, 8)((register, 0x4000, 4), (register, 0x4008, 8)) |  | (ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 23 | 0x357650 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x357650 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 25 | 0x357650 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2f, 4) | inferred |
| 26 | 0x357650 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 27 | 0x357650 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x2f, 4) | inferred |
| 28 | 0x357650 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 29 | 0x357650 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2f, 4) | inferred |
| 30 | 0x357650 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 31 | 0x357650 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4) | inferred |
| 32 | 0x357650 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 33 | 0x357658 | (ram, 0x331a90, 8)((register, 0x4000, 8)) |  | (ram, 0x331a90, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x357658 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x32, 4) | inferred |
| 35 | 0x357658 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x32, 4) | inferred |
| 36 | 0x357658 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x32, 4) | inferred |
| 37 | 0x357658 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x32, 4) | inferred |
| 38 | 0x35765c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100000ef, 8) | exact |
| 39 | 0x35765c | (unique, 0x100000ef, 8) = cast((register, 0x4018, 8)) | (unique, 0x100000ef, 8) | (register, 0x4018, 8) | inferred |
| 40 | 0x357660 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 41 | 0x357660 | if ((unique, 0x31600, 1)) goto (ram, 0x357724, 1) |  | (ram, 0x357724, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x357668 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 43 | 0x35766c | (ram, 0x3302e0, 8)((const, 0xc, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302e0, 8), (const, 0xc, 4), (unique, 0x23700, 8) | inferred |
| 44 | 0x35766c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x42, 4) | inferred |
| 45 | 0x35766c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x42, 4) | inferred |
| 46 | 0x35766c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x42, 4) | inferred |
| 47 | 0x35766c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x42, 4) | inferred |
| 48 | 0x357674 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 49 | 0x357678 | (ram, 0x3302e0, 8)((const, 0xa, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302e0, 8), (const, 0xa, 4), (unique, 0x23700, 8) | inferred |
| 50 | 0x357678 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x4c, 4) | inferred |
| 51 | 0x357678 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x4c, 4) | inferred |
| 52 | 0x357678 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x4c, 4) | inferred |
| 53 | 0x357678 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x4c, 4) | inferred |
| 54 | 0x357680 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 55 | 0x357684 | (ram, 0x3302e0, 8)((const, 0xb, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302e0, 8), (const, 0xb, 4), (unique, 0x23700, 8) | inferred |
| 56 | 0x357684 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x56, 4) | inferred |
| 57 | 0x357684 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x56, 4) | inferred |
| 58 | 0x357684 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x56, 4) | inferred |
| 59 | 0x357684 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x56, 4) | inferred |
| 60 | 0x357690 | (ram, 0x3302e0, 8)((const, 0x8, 4), (register, 0x8, 8)) |  | (ram, 0x3302e0, 8), (const, 0x8, 4), (register, 0x8, 8) | inferred |
| 61 | 0x357690 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x5a, 4) | inferred |
| 62 | 0x357690 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x5a, 4) | inferred |
| 63 | 0x357690 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5a, 4) | inferred |
| 64 | 0x357690 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x5a, 4) | inferred |
| 65 | 0x35769c | (ram, 0x327dd0, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x327dd0, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 66 | 0x35769c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x60, 4) | inferred |
| 67 | 0x35769c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x60, 4) | inferred |
| 68 | 0x35769c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x60, 4) | inferred |
| 69 | 0x35769c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x60, 4) | inferred |
| 70 | 0x3576a0 | (unique, 0x100000ff, 8) = (unique, 0x100000f7, 8) + (const, 0x8, 8) | (unique, 0x100000ff, 8) | (unique, 0x100000f7, 8), (const, 0x8, 8) | exact |
| 71 | 0x3576a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x3576a0 | (unique, 0x10000107, 8) = int_zext((unique, 0x48f00, 4)) | (unique, 0x10000107, 8) | (unique, 0x48f00, 4) | inferred |
| 73 | 0x3576a0 | (unique, 0x100000f7, 8) = cast((register, 0x4018, 8)) | (unique, 0x100000f7, 8) | (register, 0x4018, 8) | inferred |
| 74 | 0x3576a0 | (unique, 0xc000, 8) = cast((unique, 0x100000ff, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ff, 8) | inferred |
| 75 | 0x3576a0 | (register, 0x4008, 8) = cast((unique, 0x10000107, 8)) | (register, 0x4008, 8) | (unique, 0x10000107, 8) | inferred |
| 76 | 0x3576a8 | (ram, 0x327dd0, 8)((const, 0xa, 4), (register, 0x4008, 8)) |  | (ram, 0x327dd0, 8), (const, 0xa, 4), (register, 0x4008, 8) | inferred |
| 77 | 0x3576a8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x66, 4) | inferred |
| 78 | 0x3576a8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x66, 4) | inferred |
| 79 | 0x3576a8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x66, 4) | inferred |
| 80 | 0x3576a8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x66, 4) | inferred |
| 81 | 0x3576ac | (unique, 0x10000117, 8) = (unique, 0x1000010f, 8) + (const, 0xc, 8) | (unique, 0x10000117, 8) | (unique, 0x1000010f, 8), (const, 0xc, 8) | exact |
| 82 | 0x3576ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x3576ac | (unique, 0x1000011f, 8) = int_zext((unique, 0x48f00, 4)) | (unique, 0x1000011f, 8) | (unique, 0x48f00, 4) | inferred |
| 84 | 0x3576ac | (unique, 0x1000010f, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000010f, 8) | (register, 0x4018, 8) | inferred |
| 85 | 0x3576ac | (unique, 0xc000, 8) = cast((unique, 0x10000117, 8)) | (unique, 0xc000, 8) | (unique, 0x10000117, 8) | inferred |
| 86 | 0x3576ac | (register, 0x4008, 8) = cast((unique, 0x1000011f, 8)) | (register, 0x4008, 8) | (unique, 0x1000011f, 8) | inferred |
| 87 | 0x3576b4 | (ram, 0x327dd0, 8)((const, 0xb, 4), (register, 0x4008, 8)) |  | (ram, 0x327dd0, 8), (const, 0xb, 4), (register, 0x4008, 8) | inferred |
| 88 | 0x3576b4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x6c, 4) | inferred |
| 89 | 0x3576b4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x6c, 4) | inferred |
| 90 | 0x3576b4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x6c, 4) | inferred |
| 91 | 0x3576b4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x6c, 4) | inferred |
| 92 | 0x3576c0 | (ram, 0x327dd0, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x327dd0, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 93 | 0x3576c0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x70, 4) | inferred |
| 94 | 0x3576c0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x70, 4) | inferred |
| 95 | 0x3576c0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x70, 4) | inferred |
| 96 | 0x3576c0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x70, 4) | inferred |
| 97 | 0x3576c4 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 98 | 0x3576c4 | if ((unique, 0x31500, 1)) goto (ram, 0x3576e0, 1) |  | (ram, 0x3576e0, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x3576c8 | (unique, 0x10000127, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000127, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 100 | 0x3576c8 | (register, 0x4008, 8) = cast((unique, 0x10000127, 8)) | (register, 0x4008, 8) | (unique, 0x10000127, 8) | inferred |
| 101 | 0x3576d0 | (ram, 0x32e910, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 102 | 0x3576d0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x77, 4) | inferred |
| 103 | 0x3576d0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x77, 4) | inferred |
| 104 | 0x3576d0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x77, 4) | inferred |
| 105 | 0x3576d0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x77, 4) | inferred |
| 106 | 0x3576d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000012f, 8) | exact |
| 107 | 0x3576d4 | (unique, 0x10000137, 8) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000137, 8) | (unique, 0x4a100, 1) | inferred |
| 108 | 0x3576d4 | (unique, 0xbc00, 8) = ptradd((register, 0x40a8, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 109 | 0x3576d4 | (unique, 0x1000012f, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000012f, 8) | (unique, 0xbc00, 8) | inferred |
| 110 | 0x3576d4 | (register, 0x4008, 8) = cast((unique, 0x10000137, 8)) | (register, 0x4008, 8) | (unique, 0x10000137, 8) | inferred |
| 111 | 0x3576d8 | (register, 0x4000, 4) = copy((const, 0x9, 4)) | (register, 0x4000, 4) | (const, 0x9, 4) | inferred |
| 112 | 0x3576dc | branch((ram, 0x3576e8, 1)) |  | (ram, 0x3576e8, 1) | inferred |
| 113 | 0x3576e0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 114 | 0x3576e4 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 115 | 0x3576e8 | (ram, 0x327dd0, 8)((register, 0x4000, 4), (register, 0x4008, 8)) |  | (ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 116 | 0x3576e8 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 117 | 0x3576e8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 118 | 0x3576e8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x7e, 4) | inferred |
| 119 | 0x3576e8 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 120 | 0x3576e8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x7e, 4) | inferred |
| 121 | 0x3576e8 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 122 | 0x3576e8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x7e, 4) | inferred |
| 123 | 0x3576e8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 124 | 0x3576e8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x7e, 4) | inferred |
| 125 | 0x3576e8 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 126 | 0x3576f0 | (ram, 0x331a90, 8)((register, 0x4000, 8)) |  | (ram, 0x331a90, 8), (register, 0x4000, 8) | inferred |
| 127 | 0x3576f0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x81, 4) | inferred |
| 128 | 0x3576f0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x81, 4) | inferred |
| 129 | 0x3576f0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x81, 4) | inferred |
| 130 | 0x3576f0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x81, 4) | inferred |
| 131 | 0x3576f4 | (unique, 0x1000013f, 8) = int_sext((stack, 0xffffffffffffffcc, 4)) | (unique, 0x1000013f, 8) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 132 | 0x3576f4 | (register, 0x4008, 8) = cast((unique, 0x1000013f, 8)) | (register, 0x4008, 8) | (unique, 0x1000013f, 8) | inferred |
| 133 | 0x3576fc | (ram, 0x327dd0, 8)((const, 0xc, 4), (register, 0x4008, 8)) |  | (ram, 0x327dd0, 8), (const, 0xc, 4), (register, 0x4008, 8) | inferred |
| 134 | 0x3576fc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x89, 4) | inferred |
| 135 | 0x3576fc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x89, 4) | inferred |
| 136 | 0x3576fc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x89, 4) | inferred |
| 137 | 0x357700 | (unique, 0x10000147, 8) = int_zext((stack, 0xffffffffffffffc8, 4)) | (unique, 0x10000147, 8) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 138 | 0x357700 | (register, 0x4008, 8) = cast((unique, 0x10000147, 8)) | (register, 0x4008, 8) | (unique, 0x10000147, 8) | inferred |
| 139 | 0x357708 | (ram, 0x327dd0, 8)((const, 0xa, 4), (register, 0x4008, 8)) |  | (ram, 0x327dd0, 8), (const, 0xa, 4), (register, 0x4008, 8) | inferred |
| 140 | 0x357708 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x8f, 4) | inferred |
| 141 | 0x357708 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x8f, 4) | inferred |
| 142 | 0x35770c | (unique, 0x1000014f, 8) = int_zext((stack, 0xffffffffffffffc4, 4)) | (unique, 0x1000014f, 8) | (stack, 0xffffffffffffffc4, 4) | inferred |
| 143 | 0x35770c | (register, 0x4008, 8) = cast((unique, 0x1000014f, 8)) | (register, 0x4008, 8) | (unique, 0x1000014f, 8) | inferred |
| 144 | 0x357714 | (ram, 0x327dd0, 8)((const, 0xb, 4), (register, 0x4008, 8)) |  | (ram, 0x327dd0, 8), (const, 0xb, 4), (register, 0x4008, 8) | inferred |
| 145 | 0x357714 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x95, 4) | inferred |
| 146 | 0x357718 | (unique, 0x10000157, 8) = int_sext((stack, 0xffffffffffffffc0, 4)) | (unique, 0x10000157, 8) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 147 | 0x357718 | (register, 0x4008, 8) = cast((unique, 0x10000157, 8)) | (register, 0x4008, 8) | (unique, 0x10000157, 8) | inferred |
| 148 | 0x357720 | (ram, 0x327dd0, 8)((const, 0x8, 4), (register, 0x4008, 8)) |  | (ram, 0x327dd0, 8), (const, 0x8, 4), (register, 0x4008, 8) | inferred |
| 149 | 0x357734 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x357600\n0x357628"]
    BB1["Block 1\n0x35762c\n0x35762c"]
    BB2["Block 2\n0x357648\n0x35764c"]
    BB3["Block 3\n0x357630\n0x357644"]
    BB4["Block 4\n0x357650\n0x357660"]
    BB5["Block 5\n0x357664\n0x3576c4"]
    BB6["Block 6\n0x3576e0\n0x3576e4"]
    BB7["Block 7\n0x3576c8\n0x3576dc"]
    BB8["Block 8\n0x3576e8\n0x357720"]
    BB9["Block 9\n0x357724\n0x357734"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x357600 | 0x357628 | 0 | 2 |
| 1 | 0x35762c | 0x35762c | 1 | 2 |
| 2 | 0x357648 | 0x35764c | 2 | 1 |
| 3 | 0x357630 | 0x357644 | 1 | 1 |
| 4 | 0x357650 | 0x357660 | 2 | 2 |
| 5 | 0x357664 | 0x3576c4 | 1 | 2 |
| 6 | 0x3576e0 | 0x3576e4 | 1 | 1 |
| 7 | 0x3576c8 | 0x3576dc | 1 | 1 |
| 8 | 0x3576e8 | 0x357720 | 2 | 1 |
| 9 | 0x357724 | 0x357734 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x357600\n0x35762b"]
    BB1["Block 1\n0x35762c\n0x35762f"]
    BB2["Block 2\n0x357630\n0x357647"]
    BB3["Block 3\n0x357648\n0x35764f"]
    BB4["Block 4\n0x357650\n0x357663"]
    BB5["Block 5\n0x357664\n0x3576c7"]
    BB6["Block 6\n0x3576c8\n0x3576df"]
    BB7["Block 7\n0x3576e0\n0x3576e7"]
    BB8["Block 8\n0x3576e8\n0x357723"]
    BB9["Block 9\n0x357724\n0x357737"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x357600 | 0x35762b | 11 |
| 1 | 0x35762c | 0x35762f | 1 |
| 2 | 0x357630 | 0x357647 | 6 |
| 3 | 0x357648 | 0x35764f | 2 |
| 4 | 0x357650 | 0x357663 | 5 |
| 5 | 0x357664 | 0x3576c7 | 25 |
| 6 | 0x3576c8 | 0x3576df | 6 |
| 7 | 0x3576e0 | 0x3576e7 | 2 |
| 8 | 0x3576e8 | 0x357723 | 15 |
| 9 | 0x357724 | 0x357737 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 4 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | instanceData | RxOpenGLMeshInstanceData * |
| parameter | baseTexture | RwTexture * |
| parameter | flags | typedef RwUInt32 dword |
| parameter | dualDataVoid | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e910, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x331a90, 8) |
| call_arg | callee: (ram, 0x3302e0, 8) |
| call_arg | callee: (ram, 0x3302e0, 8) |
| call_arg | callee: (ram, 0x3302e0, 8) |
| call_arg | callee: (ram, 0x3302e0, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x32e910, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x331a90, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    openglMatFXDualRenderMP["openglMatFXDualRenderMP"]
    _rwOpenGLSetRenderStateNoExtras_callee["_rwOpenGLSetRenderStateNoExtras"]
    openglMatFXDualRenderMP -->|"call"| _rwOpenGLSetRenderStateNoExtras_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglMatFXDualRenderMP -->|"call"| _rwOpenGLSetRenderState_callee
    DrawStored_callee["DrawStored"]
    openglMatFXDualRenderMP -->|"call"| DrawStored_callee
    _rwOpenGLGetRenderState_callee["_rwOpenGLGetRenderState"]
    openglMatFXDualRenderMP -->|"call"| _rwOpenGLGetRenderState_callee
    _rwOpenGLGetRenderState_callee["_rwOpenGLGetRenderState"]
    openglMatFXDualRenderMP -->|"call"| _rwOpenGLGetRenderState_callee
    _rwOpenGLGetRenderState_callee["_rwOpenGLGetRenderState"]
    openglMatFXDualRenderMP -->|"call"| _rwOpenGLGetRenderState_callee
    _rwOpenGLGetRenderState_callee["_rwOpenGLGetRenderState"]
    openglMatFXDualRenderMP -->|"call"| _rwOpenGLGetRenderState_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglMatFXDualRenderMP -->|"call"| _rwOpenGLSetRenderState_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglMatFXDualRenderMP -->|"call"| _rwOpenGLSetRenderState_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglMatFXDualRenderMP -->|"call"| _rwOpenGLSetRenderState_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglMatFXDualRenderMP -->|"call"| _rwOpenGLSetRenderState_callee
    _rwOpenGLSetRenderStateNoExtras_callee["_rwOpenGLSetRenderStateNoExtras"]
    openglMatFXDualRenderMP -->|"call"| _rwOpenGLSetRenderStateNoExtras_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglMatFXDualRenderMP -->|"call"| _rwOpenGLSetRenderState_callee
    DrawStored_callee["DrawStored"]
    openglMatFXDualRenderMP -->|"call"| DrawStored_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglMatFXDualRenderMP -->|"call"| _rwOpenGLSetRenderState_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglMatFXDualRenderMP -->|"call"| _rwOpenGLSetRenderState_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglMatFXDualRenderMP -->|"call"| _rwOpenGLSetRenderState_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglMatFXDualRenderMP -->|"call"| _rwOpenGLSetRenderState_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLSetRenderStateNoExtras` | `—` | `0x32e910` | `0x357638` | No | Yes | _rwOpenGLSetRenderStateNoExtras |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x357650` | No | Yes | _rwOpenGLSetRenderState |
| `DrawStored` | `RxOpenGLMeshInstanceData` | `0x331a90` | `0x357658` | No | Yes | DrawStored |
| `_rwOpenGLGetRenderState` | `—` | `0x3302e0` | `0x35766c` | No | Yes | _rwOpenGLGetRenderState |
| `_rwOpenGLGetRenderState` | `—` | `0x3302e0` | `0x357678` | No | Yes | _rwOpenGLGetRenderState |
| `_rwOpenGLGetRenderState` | `—` | `0x3302e0` | `0x357684` | No | Yes | _rwOpenGLGetRenderState |
| `_rwOpenGLGetRenderState` | `—` | `0x3302e0` | `0x357690` | No | Yes | _rwOpenGLGetRenderState |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x35769c` | No | Yes | _rwOpenGLSetRenderState |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x3576a8` | No | Yes | _rwOpenGLSetRenderState |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x3576b4` | No | Yes | _rwOpenGLSetRenderState |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x3576c0` | No | Yes | _rwOpenGLSetRenderState |
| `_rwOpenGLSetRenderStateNoExtras` | `—` | `0x32e910` | `0x3576d0` | No | Yes | _rwOpenGLSetRenderStateNoExtras |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x3576e8` | No | Yes | _rwOpenGLSetRenderState |
| `DrawStored` | `RxOpenGLMeshInstanceData` | `0x331a90` | `0x3576f0` | No | Yes | DrawStored |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x3576fc` | No | Yes | _rwOpenGLSetRenderState |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x357708` | No | Yes | _rwOpenGLSetRenderState |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x357714` | No | Yes | _rwOpenGLSetRenderState |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x357720` | No | Yes | _rwOpenGLSetRenderState |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867b30` | — | — | INDIRECTION | No | Yes |
| `0x88b870` | — | — | DATA | No | Yes |
| `0x3571a8` | _rpMatFXPipelinesCreate | — | DATA | No | Yes |
