# Function: `openglMatFXBumpMapRenderMP`

| Property | Value |
| -------- | ----- |
| **Address** | `0x357408` |
| **Signature** | `void openglMatFXBumpMapRenderMP(RxOpenGLMeshInstanceData * instanceData, RwTexture * baseTexture, RwUInt32 flags, void * bumpMapDataVoid, void * envMapDataVoid)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 126 |
| **Body Range** | `0x357408` .. `0x3575ff` |

## Function Metadata

**Comment:**

effectPipesMBR.cpp:1109
DWARF DIE: 755a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x357408
 * Signature: void openglMatFXBumpMapRenderMP(RxOpenGLMeshInstanceData * instanceData, RwTexture * baseTexture, RwUInt32 flags, void * bumpMapDataVoid, void * envMapDataVoid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLSetRenderStateNoExtras @ 0x32e910 | (global)
 * CALLEE: _rwOpenGLSetRenderState @ 0x327dd0 | (global)
 * CALLEE: _rwOpenGLGetRenderState @ 0x3302e0 | (global)
 * CALLEE: emu_glIsEnabled @ 0x324330 | (global)
 * CALLEE: emu_glDisable @ 0x3286d0 | (global)
 * CALLEE: DrawStored @ 0x331a90 | RxOpenGLMeshInstanceData
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: emu_glEnable @ 0x331560 | (global)
 * TYPE: RxOpenGLMeshInstanceData * | RxOpenGLMeshInstanceData
 * TYPE: RwTexture * | RwTexture
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: RwRenderState | RwRenderState
 * TYPE: ulong | ulong
 * TYPE: undefined8 * | undefined8
 * TYPE: int | int
 */

/* effectPipesMBR.cpp:1109
   DWARF DIE: 755a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void openglMatFXBumpMapRenderMP
               (RxOpenGLMeshInstanceData *instanceData,RwTexture *baseTexture,RwUInt32 flags,
               void *bumpMapDataVoid,void *envMapDataVoid)

{
  uint uVar1;
  GLboolean GVar2;
  RwRenderState state;
  void *pvVar3;
  undefined8 *puVar4;
  ulong __n;
  int local_58;
  uint local_54;
  uint local_48;
  int local_44;
  
                    /* Unresolved local var: MatFXBumpMapData * bumpMapData@[???]
                       Unresolved local var: RwTexture * bumpTexture@[???]
                       Unresolved local var: MatFXEnvMapData * envMapData@[???]
                       Unresolved local var: RwTexture * envMapTexture@[???]
                       Unresolved local var: RwUInt32 envMapCoeff@[???]
                       Unresolved local var: RwBool vertexAlphaEnabled@[???]
                       Unresolved local var: RwBlendFunction srcBlend@[???]
                       Unresolved local var: RwBlendFunction destBlend@[???]
                       Unresolved local var: RwBool zWriteEnabled@[???]
                       Unresolved local var: GLboolean alphaTestEnabled@[???] */
  puVar4 = *(undefined8 **)((long)bumpMapDataVoid + 8);
  if (puVar4 == (undefined8 *)0x0) {
                    /* Begin: inline void _rpMatFXOpenGLDefaultRender(RxOpenGLMeshInstanceData *
                       instanceData, RwTexture * baseTexture, RwUInt32 flags) */
    if (((flags & 0x84) == 0) || (baseTexture == (RwTexture *)0x0)) {
      state = rwRENDERSTATETEXTURERASTER;
      pvVar3 = (void *)0x0;
    }
    else {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwRaster * baseRaster@[???] */
      _rwOpenGLSetRenderStateNoExtras(rwRENDERSTATETEXTURERASTER,baseTexture->raster);
      pvVar3 = (void *)(ulong)(byte)baseTexture->filterAddressing;
      state = rwRENDERSTATETEXTUREFILTER;
    }
    _rwOpenGLSetRenderState(state,pvVar3);
    RxOpenGLMeshInstanceData::DrawStored(instanceData);
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwRaster * bumpRaster@[???] */
    _rwOpenGLSetRenderStateNoExtras(rwRENDERSTATETEXTURERASTER,(void *)*puVar4);
    _rwOpenGLSetRenderState(rwRENDERSTATETEXTUREFILTER,(void *)(ulong)*(byte *)(puVar4 + 0xc));
    _rwOpenGLGetRenderState(rwRENDERSTATEVERTEXALPHAENABLE,&local_44);
    _rwOpenGLGetRenderState(rwRENDERSTATESRCBLEND,&local_48);
    _rwOpenGLGetRenderState(rwRENDERSTATEDESTBLEND,&local_54);
    _rwOpenGLSetRenderState(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
    _rwOpenGLSetRenderState(rwRENDERSTATESRCBLEND,(void *)0x6);
    _rwOpenGLSetRenderState(rwRENDERSTATEDESTBLEND,(void *)0x1);
    GVar2 = emu_glIsEnabled(0xbc0);
    emu_glDisable(0xbc0);
    RxOpenGLMeshInstanceData::DrawStored(instanceData);
    _rwOpenGLGetRenderState(rwRENDERSTATEZWRITEENABLE,&local_58);
    _rwOpenGLSetRenderState(rwRENDERSTATESRCBLEND,(void *)0x5);
    _rwOpenGLSetRenderState(rwRENDERSTATEDESTBLEND,(void *)0x2);
    _rwOpenGLSetRenderState(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
                    /* Begin: inline RwBool openglMatFXCalcBumpUVs(RxOpenGLMeshInstanceData *
                       instanceData, MatFXBumpMapData * bumpMapData)
                       Unresolved local var: RwUInt32 numVerts@[???]
                       Unresolved local var: RwUInt8 * processedFlags@[???]
                       Unresolved local var: RwUInt32 texCoordsOffset@[???] */
    uVar1 = instanceData->numVertices;
    __n = (ulong)uVar1;
    pvVar3 = (void *)(**(code **)((long)RwEngineInstance + 0x248))(__n);
    memset(pvVar3,0,__n);
    if (openglMatFXCalcBumpUVs(RxOpenGLMeshInstanceData*,MatFXBumpMapData_const*)::
        lastBumpUVDataSize < uVar1) {
      if (openglBumpMapUVData != (RwTexCoords *)0x0) {
        (**(code **)((long)RwEngineInstance + 0x250))();
      }
      openglBumpMapUVData = (RwTexCoords *)(**(code **)((long)RwEngineInstance + 0x248))(__n << 3);
      openglMatFXCalcBumpUVs(RxOpenGLMeshInstanceData*,MatFXBumpMapData_const*)::lastBumpUVDataSize
           = uVar1;
    }
    (**(code **)((long)RwEngineInstance + 0x250))(pvVar3);
    RxOpenGLMeshInstanceData::DrawStored(instanceData);
    if (GVar2 != '\0') {
      emu_glEnable(0xbc0);
    }
    _rwOpenGLSetRenderState(rwRENDERSTATEVERTEXALPHAENABLE,(void *)(long)local_44);
    _rwOpenGLSetRenderState(rwRENDERSTATESRCBLEND,(void *)(ulong)local_48);
    _rwOpenGLSetRenderState(rwRENDERSTATEDESTBLEND,(void *)(ulong)local_54);
    _rwOpenGLSetRenderState(rwRENDERSTATEZWRITEENABLE,(void *)(long)local_58);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x357424` | **INT_ADD** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (const, 0x8, 8)` | Integer addition |
| 1 | `0x357424` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x357424` | **CAST** | `(unique, 0x10000160, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 3 | `0x357424` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000168, 8)` | Type cast without changing bit representation |
| 4 | `0x357430` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x357430` | **CBRANCH** | `` | `(ram, 0x3575a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x357434` | **LOAD** | `(unique, 0x10000178, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 7 | `0x357434` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 8 | `0x35743c` | **CALL** | `` | `(ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x35743c` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x35743c` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x35743c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x35743c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x35743c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x35743c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x35743c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x357440` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 17 | `0x357440` | **INT_ZEXT** | `(unique, 0x10000188, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x357440` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x357440` | **CAST** | `(unique, 0x10000180, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 20 | `0x357440` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 21 | `0x357448` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0x9, 4), (register, 0x4008, 8)` | Direct function call |
| 22 | `0x357448` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x357448` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x357448` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x357448` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x357448` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x357448` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x357448` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x357450` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x357454` | **CALL** | `` | `(ram, 0x3302e0, 8), (const, 0xc, 4), (unique, 0x23700, 8)` | Direct function call |
| 31 | `0x357454` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x357454` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x357454` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x357454` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x357454` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x357454` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x357454` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x35745c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x357460` | **CALL** | `` | `(ram, 0x3302e0, 8), (const, 0xa, 4), (unique, 0x23700, 8)` | Direct function call |
| 40 | `0x357460` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x357460` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x357460` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x357460` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x357460` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x357460` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x357460` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x357468` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x35746c` | **CALL** | `` | `(ram, 0x3302e0, 8), (const, 0xb, 4), (unique, 0x23700, 8)` | Direct function call |
| 49 | `0x35746c` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x35746c` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x35746c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x35746c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x35746c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x35746c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x35746c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x357478` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 57 | `0x357478` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x357478` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x357478` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x357478` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x357478` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x357478` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x357478` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x357484` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0xa, 4), (const, 0x6, 8)` | Direct function call |
| 65 | `0x357484` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x357484` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x357484` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x357484` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x357484` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x357484` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x357484` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x357490` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0xb, 4), (const, 0x1, 8)` | Direct function call |
| 73 | `0x357490` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x357490` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x357490` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x357490` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x357490` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x357490` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x357490` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x357498` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324330, 8), (const, 0xbc0, 4)` | Direct function call |
| 81 | `0x357498` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x357498` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x357498` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x357498` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x357498` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x357498` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x357498` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3574a4` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xbc0, 4)` | Direct function call |
| 89 | `0x3574a4` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3574a4` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3574a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3574a4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3574a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3574a4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3574a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3574ac` | **CALL** | `` | `(ram, 0x331a90, 8), (register, 0x4000, 8)` | Direct function call |
| 97 | `0x3574ac` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3574ac` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3574ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3574ac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3574ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3574ac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3574ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3574b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3574b8` | **CALL** | `` | `(ram, 0x3302e0, 8), (const, 0x8, 4), (unique, 0x23700, 8)` | Direct function call |
| 106 | `0x3574b8` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3574b8` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3574b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3574b8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3574b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3574b8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3574b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3574c4` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 114 | `0x3574c4` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3574c4` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3574c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3574c4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3574c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3574c4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3574c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3574d0` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 122 | `0x3574d0` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3574d0` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3574d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3574d0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3574d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3574d0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3574d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3574dc` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 130 | `0x3574dc` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3574dc` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3574dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3574dc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3574dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3574dc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3574dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3574e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x3574e8` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 139 | `0x3574e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3574f4` | **INT_ADD** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x248, 8)` | Integer addition |
| 141 | `0x3574f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x3574f4` | **CAST** | `(unique, 0x10000190, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 143 | `0x3574f4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000198, 8)` | Type cast without changing bit representation |
| 144 | `0x3574f8` | **CALLIND** | `(unique, 0x100001a0, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 145 | `0x3574f8` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3574f8` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3574f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3574f8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3574f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3574f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3574f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3574f8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001a0, 8)` | Type cast without changing bit representation |
| 153 | `0x357508` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 154 | `0x357508` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x357508` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x357508` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x357508` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x357508` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x357508` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x357508` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x357518` | **INT_LESS** | `(unique, 0x2000, 1)` | `(ram, 0x994530, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 162 | `0x357518` | **CBRANCH** | `` | `(ram, 0x35754c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 163 | `0x357518` | **COPY** | `(unique, 0x10000158, 4)` | `(ram, 0x994530, 4)` | Direct copy/assignment of a value |
| 164 | `0x357524` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x994528, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 165 | `0x357524` | **CBRANCH** | `` | `(ram, 0x357534, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 166 | `0x35752c` | **INT_ADD** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001a8, 8), (const, 0x250, 8)` | Integer addition |
| 167 | `0x35752c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x35752c` | **CAST** | `(unique, 0x100001a8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 169 | `0x35752c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001b0, 8)` | Type cast without changing bit representation |
| 170 | `0x357530` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 171 | `0x357530` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x357530` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x357530` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x357530` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x357530` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x357530` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x357530` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x357534` | **MULTIEQUAL** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (ram, 0x994528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x357534` | **MULTIEQUAL** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (ram, 0x994530, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x357534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x357534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x357534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x357534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x357534` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x357538` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8)` | Left bit shift |
| 186 | `0x35753c` | **INT_ADD** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001b8, 8), (const, 0x248, 8)` | Integer addition |
| 187 | `0x35753c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x35753c` | **CAST** | `(unique, 0x100001b8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 189 | `0x35753c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001c0, 8)` | Type cast without changing bit representation |
| 190 | `0x357540` | **CALLIND** | `(unique, 0x100001c8, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 191 | `0x357540` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x357540` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x357540` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x357540` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x357540` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x357540` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x357540` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x357540` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001c8, 8)` | Type cast without changing bit representation |
| 199 | `0x357548` | **COPY** | `(unique, 0x1000015c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 200 | `0x35754c` | **MULTIEQUAL** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x35754c` | **MULTIEQUAL** | `(ram, 0x994530, 4)` | `(unique, 0x10000158, 4), (unique, 0x1000015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x35754c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x35754c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x35754c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x35754c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x35754c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x357554` | **INT_ADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x250, 8)` | Integer addition |
| 208 | `0x357554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x357554` | **CAST** | `(unique, 0x100001d0, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 210 | `0x357554` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 211 | `0x357558` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 212 | `0x357558` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x357558` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x357558` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x357558` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x357558` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x357558` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x357558` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x357560` | **CALL** | `` | `(ram, 0x331a90, 8), (register, 0x4000, 8)` | Direct function call |
| 220 | `0x357560` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x357560` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x357560` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x357560` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x357560` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x357560` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x357560` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x357568` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 228 | `0x357568` | **CBRANCH** | `` | `(ram, 0x357574, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 229 | `0x357570` | **CALL** | `` | `(ram, 0x331560, 8), (const, 0xbc0, 4)` | Direct function call |
| 230 | `0x357570` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x357570` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x357570` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x357570` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x357570` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x357570` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x357570` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x357574` | **INT_SEXT** | `(unique, 0x100001e0, 8)` | `(stack, 0xffffffffffffffbc, 4)` | Sign-extend integer to a larger bit-width |
| 238 | `0x357574` | **MULTIEQUAL** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (ram, 0x994528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x357574` | **MULTIEQUAL** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (ram, 0x994530, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x357574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x357574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x357574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x357574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x357574` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x357574` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100001e0, 8)` | Type cast without changing bit representation |
| 246 | `0x35757c` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0xc, 4), (register, 0x4008, 8)` | Direct function call |
| 247 | `0x35757c` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x35757c` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x35757c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x35757c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x35757c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x35757c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x357580` | **INT_ZEXT** | `(unique, 0x100001e8, 8)` | `(stack, 0xffffffffffffffb8, 4)` | Zero-extend integer to a larger bit-width |
| 254 | `0x357580` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100001e8, 8)` | Type cast without changing bit representation |
| 255 | `0x357588` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0xa, 4), (register, 0x4008, 8)` | Direct function call |
| 256 | `0x357588` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x357588` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x357588` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x357588` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x357588` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x35758c` | **INT_ZEXT** | `(unique, 0x100001f0, 8)` | `(stack, 0xffffffffffffffac, 4)` | Zero-extend integer to a larger bit-width |
| 262 | `0x35758c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100001f0, 8)` | Type cast without changing bit representation |
| 263 | `0x357594` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0xb, 4), (register, 0x4008, 8)` | Direct function call |
| 264 | `0x357594` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x357594` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x357594` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x357594` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x357598` | **INT_SEXT** | `(unique, 0x100001f8, 8)` | `(stack, 0xffffffffffffffa8, 4)` | Sign-extend integer to a larger bit-width |
| 269 | `0x357598` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100001f8, 8)` | Type cast without changing bit representation |
| 270 | `0x3575a0` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0x8, 4), (register, 0x4008, 8)` | Direct function call |
| 271 | `0x3575a0` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3575a0` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3575a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3575a4` | **BRANCH** | `` | `(ram, 0x3575e4, 1)` | Unconditional jump to target address |
| 275 | `0x3575ac` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4010, 4), (const, 0x84, 4)` | Bitwise AND |
| 276 | `0x3575b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 277 | `0x3575b0` | **CBRANCH** | `` | `(ram, 0x3575d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 278 | `0x3575b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 279 | `0x3575b4` | **CBRANCH** | `` | `(ram, 0x3575d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 280 | `0x3575b8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000144, 8)` | Load value from memory address |
| 281 | `0x3575b8` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x3575c0` | **CALL** | `` | `(ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 283 | `0x3575c0` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3575c0` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3575c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3575c4` | **LOAD** | `(unique, 0x10000154, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 287 | `0x3575c4` | **INT_ZEXT** | `(unique, 0x10000170, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 288 | `0x3575c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x3575c4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000154, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 290 | `0x3575c4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000170, 8)` | Type cast without changing bit representation |
| 291 | `0x3575c8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 292 | `0x3575cc` | **BRANCH** | `` | `(ram, 0x3575d8, 1)` | Unconditional jump to target address |
| 293 | `0x3575d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 294 | `0x3575d4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 295 | `0x3575d8` | **CALL** | `` | `(ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 296 | `0x3575d8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3575d8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3575d8` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x3575d8` | **MULTIEQUAL** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (ram, 0x994528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x3575d8` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x3575d8` | **MULTIEQUAL** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (ram, 0x994530, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x3575d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3575d8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x3575e0` | **CALL** | `` | `(ram, 0x331a90, 8), (register, 0x4000, 8)` | Direct function call |
| 305 | `0x3575e0` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x3575e0` | **INDIRECT** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x3575e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x3575e4` | **MULTIEQUAL** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (ram, 0x994528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x3575e4` | **MULTIEQUAL** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4), (ram, 0x994530, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x3575e4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x3575fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 312 | `0x3575fc` | **COPY** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8)` | Direct copy/assignment of a value |
| 313 | `0x3575fc` | **COPY** | `(ram, 0x994530, 4)` | `(ram, 0x994530, 4)` | Direct copy/assignment of a value |
| 314 | `0x3575fc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| instanceData | (register, 0x4000, 8) | ? | — | 108 | 1584 | 1476 |
| baseTexture | (register, 0x4008, 8) | ? | — | 276 | 1586 | 1310 |
| flags | (register, 0x4010, 4) | ? | — | 272 | 272 | 0 |
| GVar2 | (register, 0x4000, 1) | ? | — | 101 | 204 | 103 |
| bumpMapDataVoid | (register, 0x4018, 8) | ? | — | 1590 | 1590 | 0 |
| envMapDataVoid | (register, 0x4020, 8) | ? | — | — | — | — |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 135 | 1589 | 1454 |
| pvVar3 | (register, 0x4000, 8) | ? | — | 150 | 1598 | 1448 |
| pvVar3 | (register, 0x4008, 8) | ? | — | 289 | 854 | 565 |
| pvVar3 | (register, 0x4008, 8) | ? | — | 854 | 1592 | 738 |
| pvVar3 | (register, 0x4008, 8) | ? | — | 294 | 854 | 560 |
| state | (register, 0x4000, 4) | ? | — | 289 | 1028 | 739 |
| state | (register, 0x4000, 4) | ? | — | 1026 | 1028 | 2 |
| state | (register, 0x4000, 4) | ? | — | 1027 | 1028 | 1 |
| __n | (register, 0x40a8, 8) | ? | — | 136 | 181 | 45 |
| puVar4 | (register, 0x40a8, 8) | ? | — | 35 | 1579 | 1544 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1204 | 1204 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1204 | 1205 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1205 | 1206 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1206 | 1207 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1207 | 1208 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1208 | 1209 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1209 | 1210 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1210 | 1211 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1211 | 1212 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1212 | 1213 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1213 | 1214 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1214 | 1215 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1215 | 1216 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1216 | 1217 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1217 | 1218 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1218 | 1219 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1219 | 1220 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1220 | 1233 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1221 | 1233 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1222 | 1233 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1222 | 1232 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1223 | 1232 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1223 | 1224 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1224 | 1231 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1225 | 1231 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1226 | 1231 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 219 | 1226 | 1007 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1102 | 1102 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1102 | 1103 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1103 | 1104 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1104 | 1105 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1105 | 1106 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1106 | 1107 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1107 | 1108 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1108 | 1109 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1109 | 1110 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1110 | 1111 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1111 | 1112 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1112 | 1113 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1113 | 1114 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1114 | 1115 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1115 | 1116 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1116 | 1117 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1117 | 1118 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1118 | 1131 | 13 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1119 | 1131 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1120 | 1131 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1120 | 1130 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1121 | 1130 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1121 | 1122 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1122 | 1129 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1123 | 1129 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1124 | 1129 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1124 | 1125 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1125 | 1126 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 231 | 1126 | 895 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1136 | 1136 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1136 | 1137 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1137 | 1138 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1138 | 1139 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1139 | 1140 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1140 | 1141 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1141 | 1142 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1142 | 1143 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1143 | 1144 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1144 | 1145 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1145 | 1146 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1146 | 1147 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1147 | 1148 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1148 | 1149 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1149 | 1150 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1150 | 1151 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1151 | 1152 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1152 | 1165 | 13 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1153 | 1165 | 12 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1154 | 1165 | 11 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1154 | 1164 | 10 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1155 | 1164 | 9 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1155 | 1156 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1156 | 1163 | 7 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1157 | 1163 | 6 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1158 | 1163 | 5 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1158 | 1159 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 225 | 1159 | 934 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1238 | 1238 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1238 | 1239 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1239 | 1240 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1240 | 1241 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1241 | 1242 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1242 | 1243 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1243 | 1244 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1244 | 1245 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1245 | 1246 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1246 | 1247 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1247 | 1248 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1248 | 1249 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1249 | 1250 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1250 | 1251 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1251 | 1252 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1252 | 1253 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1253 | 1254 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1254 | 1267 | 13 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1255 | 1267 | 12 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1256 | 1267 | 11 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1256 | 1266 | 10 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1257 | 1266 | 9 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1257 | 1258 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1258 | 1265 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1259 | 1265 | 6 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 211 | 1265 | 1054 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instanceData | RxOpenGLMeshInstanceData * | 1 |
| baseTexture | RwTexture * | 1 |
| flags | typedef RwUInt32 dword | 1 |
| bumpMapDataVoid | void * | 1 |
| envMapDataVoid | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pvVar3 | (register, 0x4008, 8) | 0x3575d8 | CALL@0x3575d8 |
| state | (register, 0x4000, 4) | 0x3575d8 | CALL@0x3575d8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x357534 | INDIRECT@0x357540 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x35754c | INDIRECT@0x357558 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x357574 | INDIRECT@0x35757c |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x357534 | INDIRECT@0x357540 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x35754c | INDIRECT@0x357558 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x357574 | INDIRECT@0x35757c |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x357534 | INDIRECT@0x357540 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x35754c | INDIRECT@0x357558 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x357574 | INDIRECT@0x35757c |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x357534 | INDIRECT@0x357540 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x35754c | INDIRECT@0x357558 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x357574 | INT_SEXT@0x357574 |

### SSA Def-Use Graph

Nodes: 126 | Edges: 266

## Decompiler AST

Nodes: 645 | Edges: 644

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x357408 | — |
| block_1 | BlockNode | B1 | 0x3575a8 | — |
| block_2 | BlockNode | B2 | 0x3575b4 | — |
| block_3 | BlockNode | B3 | 0x3575d0 | — |
| block_4 | BlockNode | B4 | 0x3575b8 | — |
| block_5 | BlockNode | B5 | 0x3575d8 | — |
| block_6 | BlockNode | B6 | 0x357434 | — |
| block_7 | BlockNode | B7 | 0x35751c | — |
| block_8 | BlockNode | B8 | 0x357528 | — |
| block_9 | BlockNode | B9 | 0x357534 | — |
| block_10 | BlockNode | B10 | 0x35754c | — |
| block_11 | BlockNode | B11 | 0x35756c | — |
| block_12 | BlockNode | B12 | 0x357574 | — |
| block_13 | BlockNode | B13 | 0x3575e4 | — |
| stmt_0 | StmtNode | assignment | 0x357424 | 0 |
| expr_1 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x357424 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x357424 | 2 |
| expr_5 | ExprNode | (unique, 0x10000160, 8) (register, 0x4018, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x357424 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000168, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x357430 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x357430 | 5 |
| expr_11 | ExprNode | None (ram, 0x3575a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x357434 | 6 |
| expr_13 | ExprNode | (unique, 0x10000178, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x357434 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (unique, 0x10000178, 8) | — | — |
| stmt_16 | StmtNode | call | 0x35743c | 8 |
| expr_17 | ExprNode | None (ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35743c | 9 |
| expr_19 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (const, 0x2c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x35743c | 10 |
| expr_21 | ExprNode | (ram, 0x994530, 4) (ram, 0x994530, 4), (const, 0x2c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35743c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x2c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x35743c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x2c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35743c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x35743c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x2c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x35743c | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2c, 4) | — | — |
| stmt_32 | StmtNode | load | 0x357440 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000180, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x357440 | 17 |
| expr_35 | ExprNode | (unique, 0x10000188, 8) (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x357440 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x357440 | 19 |
| expr_39 | ExprNode | (unique, 0x10000180, 8) (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x357440 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (unique, 0x10000188, 8) | — | — |
| stmt_42 | StmtNode | call | 0x357448 | 21 |
| expr_43 | ExprNode | None (ram, 0x327dd0, 8), (const, 0x9, 4), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x357448 | 22 |
| expr_45 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x357448 | 23 |
| expr_47 | ExprNode | (ram, 0x994530, 4) (ram, 0x994530, 4), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x357448 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x357448 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x357448 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x32, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x357448 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x32, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x357448 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x32, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x357450 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_60 | StmtNode | call | 0x357454 | 30 |
| expr_61 | ExprNode | None (ram, 0x3302e0, 8), (const, 0xc, 4), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x357454 | 31 |
| expr_63 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (const, 0x3e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x357454 | 32 |
| expr_65 | ExprNode | (ram, 0x994530, 4) (ram, 0x994530, 4), (const, 0x3e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x357454 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x3e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x357454 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x3e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x357454 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x357454 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x3e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x357454 | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x35745c | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x357460 | 39 |
| expr_79 | ExprNode | None (ram, 0x3302e0, 8), (const, 0xa, 4), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x357460 | 40 |
| expr_81 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (const, 0x48, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x357460 | 41 |
| expr_83 | ExprNode | (ram, 0x994530, 4) (ram, 0x994530, 4), (const, 0x48, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x357460 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x48, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x357460 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x48, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x357460 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x48, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x357460 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x48, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x357460 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x48, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x357468 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_96 | StmtNode | call | 0x35746c | 48 |
| expr_97 | ExprNode | None (ram, 0x3302e0, 8), (const, 0xb, 4), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35746c | 49 |
| expr_99 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (const, 0x52, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x35746c | 50 |
| expr_101 | ExprNode | (ram, 0x994530, 4) (ram, 0x994530, 4), (const, 0x52, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x35746c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x52, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x35746c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x52, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x35746c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x52, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x35746c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x52, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x35746c | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x52, 4) | — | — |
| stmt_112 | StmtNode | call | 0x357478 | 56 |
| expr_113 | ExprNode | None (ram, 0x327dd0, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x357478 | 57 |
| expr_115 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (const, 0x58, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x357478 | 58 |
| expr_117 | ExprNode | (ram, 0x994530, 4) (ram, 0x994530, 4), (const, 0x58, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x357478 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x58, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x357478 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x58, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x357478 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x58, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x357478 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x58, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x357478 | 63 |
| expr_127 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x58, 4) | — | — |
| stmt_128 | StmtNode | call | 0x357484 | 64 |
| expr_129 | ExprNode | None (ram, 0x327dd0, 8), (const, 0xa, 4), (const, 0x6, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x357484 | 65 |
| expr_131 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (const, 0x5e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x357484 | 66 |
| expr_133 | ExprNode | (ram, 0x994530, 4) (ram, 0x994530, 4), (const, 0x5e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x357484 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x5e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x357484 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x5e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x357484 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x5e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x357484 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x5e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x357484 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5e, 4) | — | — |
| stmt_144 | StmtNode | call | 0x357490 | 72 |
| expr_145 | ExprNode | None (ram, 0x327dd0, 8), (const, 0xb, 4), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x357490 | 73 |
| expr_147 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (const, 0x62, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x357490 | 74 |
| expr_149 | ExprNode | (ram, 0x994530, 4) (ram, 0x994530, 4), (const, 0x62, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x357490 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x62, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x357490 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x62, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x357490 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x62, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x357490 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x62, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x357490 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_160 | StmtNode | call | 0x357498 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 1) (ram, 0x324330, 8), (const, 0xbc0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x357498 | 81 |
| expr_163 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (const, 0x65, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x357498 | 82 |
| expr_165 | ExprNode | (ram, 0x994530, 4) (ram, 0x994530, 4), (const, 0x65, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x357498 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x65, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x357498 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x65, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x357498 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x65, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x357498 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x65, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x357498 | 87 |
| expr_175 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x65, 4) | — | — |
| stmt_176 | StmtNode | call | 0x3574a4 | 88 |
| expr_177 | ExprNode | None (ram, 0x3286d0, 8), (const, 0xbc0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3574a4 | 89 |
| expr_179 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (const, 0x69, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3574a4 | 90 |
| expr_181 | ExprNode | (ram, 0x994530, 4) (ram, 0x994530, 4), (const, 0x69, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3574a4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x69, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3574a4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x69, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3574a4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x69, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3574a4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x69, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3574a4 | 95 |
| expr_191 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x69, 4) | — | — |
| stmt_192 | StmtNode | call | 0x3574ac | 96 |
| expr_193 | ExprNode | None (ram, 0x331a90, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3574ac | 97 |
| expr_195 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (const, 0x6c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3574ac | 98 |
| expr_197 | ExprNode | (ram, 0x994530, 4) (ram, 0x994530, 4), (const, 0x6c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3574ac | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x6c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3574ac | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x6c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3574ac | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x6c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3574ac | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x6c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3574ac | 103 |
| expr_207 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3574b4 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_210 | StmtNode | call | 0x3574b8 | 105 |
| expr_211 | ExprNode | None (ram, 0x3302e0, 8), (const, 0x8, 4), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3574b8 | 106 |
| expr_213 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (const, 0x76, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3574b8 | 107 |
| expr_215 | ExprNode | (ram, 0x994530, 4) (ram, 0x994530, 4), (const, 0x76, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3574b8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x76, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3574b8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x76, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3574b8 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x76, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3574b8 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x76, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3574b8 | 112 |
| expr_225 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x76, 4) | — | — |
| stmt_226 | StmtNode | call | 0x3574c4 | 113 |
| expr_227 | ExprNode | None (ram, 0x327dd0, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3574c4 | 114 |
| expr_229 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (const, 0x7a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3574c4 | 115 |
| expr_231 | ExprNode | (ram, 0x994530, 4) (ram, 0x994530, 4), (const, 0x7a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3574c4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x7a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3574c4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x7a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3574c4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x7a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3574c4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x7a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3574c4 | 120 |
| expr_241 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7a, 4) | — | — |
| stmt_242 | StmtNode | call | 0x3574d0 | 121 |
| expr_243 | ExprNode | None (ram, 0x327dd0, 8), (const, 0xb, 4), (const, 0x2, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3574d0 | 122 |
| expr_245 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (const, 0x7e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3574d0 | 123 |
| expr_247 | ExprNode | (ram, 0x994530, 4) (ram, 0x994530, 4), (const, 0x7e, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3574d0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x7e, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3574d0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x7e, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3574d0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x7e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3574d0 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x7e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3574d0 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7e, 4) | — | — |
| stmt_258 | StmtNode | call | 0x3574dc | 129 |
| expr_259 | ExprNode | None (ram, 0x327dd0, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3574dc | 130 |
| expr_261 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (const, 0x82, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3574dc | 131 |
| expr_263 | ExprNode | (ram, 0x994530, 4) (ram, 0x994530, 4), (const, 0x82, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3574dc | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x82, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3574dc | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x82, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3574dc | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x82, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3574dc | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x82, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3574dc | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x82, 4) | — | — |
| stmt_274 | StmtNode | load | 0x3574e8 | 137 |
| expr_275 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3574e8 | 138 |
| expr_277 | ExprNode | (register, 0x40a8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3574e8 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3574f4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x248, 8) | — | — |
| stmt_282 | StmtNode | load | 0x3574f4 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3574f4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000190, 8) (ram, 0x99a358, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3574f4 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000198, 8) | — | — |
| stmt_288 | StmtNode | call | 0x3574f8 | 144 |
| expr_289 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3574f8 | 145 |
| expr_291 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (const, 0x90, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3574f8 | 146 |
| expr_293 | ExprNode | (ram, 0x994530, 4) (ram, 0x994530, 4), (const, 0x90, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3574f8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x90, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3574f8 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x90, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3574f8 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x90, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3574f8 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x90, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3574f8 | 151 |
| expr_303 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x90, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3574f8 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (unique, 0x100001a0, 8) | — | — |
| stmt_306 | StmtNode | call | 0x357508 | 153 |
| expr_307 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_308 | StmtNode | assignment | 0x357508 | 154 |
| expr_309 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (const, 0x96, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x357508 | 155 |
| expr_311 | ExprNode | (ram, 0x994530, 4) (ram, 0x994530, 4), (const, 0x96, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x357508 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x96, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x357508 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x96, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x357508 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x96, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x357508 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x96, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x357508 | 160 |
| expr_321 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x96, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x357518 | 161 |
| expr_323 | ExprNode | (unique, 0x2000, 1) (ram, 0x994530, 4), (unique, 0x48f00, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x357518 | 162 |
| expr_325 | ExprNode | None (ram, 0x35754c, 1), (unique, 0x2000, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x357518 | 163 |
| expr_327 | ExprNode | (unique, 0x10000158, 4) (ram, 0x994530, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x357524 | 164 |
| expr_329 | ExprNode | (unique, 0x31600, 1) (ram, 0x994528, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x357524 | 165 |
| expr_331 | ExprNode | None (ram, 0x357534, 1), (unique, 0x31600, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x35752c | 166 |
| expr_333 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001a8, 8), (const, 0x250, 8) | — | — |
| stmt_334 | StmtNode | load | 0x35752c | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x35752c | 168 |
| expr_337 | ExprNode | (unique, 0x100001a8, 8) (ram, 0x99a358, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x35752c | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b0, 8) | — | — |
| stmt_340 | StmtNode | call | 0x357530 | 170 |
| expr_341 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x357530 | 171 |
| expr_343 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (const, 0xb2, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x357530 | 172 |
| expr_345 | ExprNode | (ram, 0x994530, 4) (ram, 0x994530, 4), (const, 0xb2, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x357530 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb2, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x357530 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xb2, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x357530 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x357530 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x357530 | 177 |
| expr_355 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb2, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x357534 | 178 |
| expr_357 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (ram, 0x994528, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x357534 | 179 |
| expr_359 | ExprNode | (ram, 0x994530, 4) (ram, 0x994530, 4), (ram, 0x994530, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x357534 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x357534 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x357534 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x357534 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x357534 | 184 |
| expr_369 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x357538 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (register, 0x40a8, 8), (const, 0x3, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x35753c | 186 |
| expr_373 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001b8, 8), (const, 0x248, 8) | — | — |
| stmt_374 | StmtNode | load | 0x35753c | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x35753c | 188 |
| expr_377 | ExprNode | (unique, 0x100001b8, 8) (ram, 0x99a358, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x35753c | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c0, 8) | — | — |
| stmt_380 | StmtNode | call | 0x357540 | 190 |
| expr_381 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x357540 | 191 |
| expr_383 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (const, 0xba, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x357540 | 192 |
| expr_385 | ExprNode | (ram, 0x994530, 4) (ram, 0x994530, 4), (const, 0xba, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x357540 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xba, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x357540 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xba, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x357540 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xba, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x357540 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xba, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x357540 | 197 |
| expr_395 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xba, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x357540 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x357548 | 199 |
| expr_399 | ExprNode | (unique, 0x1000015c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x35754c | 200 |
| expr_401 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (register, 0x4000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x35754c | 201 |
| expr_403 | ExprNode | (ram, 0x994530, 4) (unique, 0x10000158, 4), (unique, 0x1000015c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x35754c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x35754c | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x35754c | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x35754c | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x35754c | 206 |
| expr_413 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x357554 | 207 |
| expr_415 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0x250, 8) | — | — |
| stmt_416 | StmtNode | load | 0x357554 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x357554 | 209 |
| expr_419 | ExprNode | (unique, 0x100001d0, 8) (ram, 0x99a358, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x357554 | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_422 | StmtNode | call | 0x357558 | 211 |
| expr_423 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x357558 | 212 |
| expr_425 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (const, 0xc6, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x357558 | 213 |
| expr_427 | ExprNode | (ram, 0x994530, 4) (ram, 0x994530, 4), (const, 0xc6, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x357558 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc6, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x357558 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xc6, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x357558 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc6, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x357558 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xc6, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x357558 | 218 |
| expr_437 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc6, 4) | — | — |
| stmt_438 | StmtNode | call | 0x357560 | 219 |
| expr_439 | ExprNode | None (ram, 0x331a90, 8), (register, 0x4000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x357560 | 220 |
| expr_441 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (const, 0xc9, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x357560 | 221 |
| expr_443 | ExprNode | (ram, 0x994530, 4) (ram, 0x994530, 4), (const, 0xc9, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x357560 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc9, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x357560 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xc9, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x357560 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x357560 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xc9, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x357560 | 226 |
| expr_453 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc9, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x357568 | 227 |
| expr_455 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_456 | StmtNode | branch | 0x357568 | 228 |
| expr_457 | ExprNode | None (ram, 0x357574, 1), (unique, 0x31500, 1) | — | — |
| stmt_458 | StmtNode | call | 0x357570 | 229 |
| expr_459 | ExprNode | None (ram, 0x331560, 8), (const, 0xbc0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x357570 | 230 |
| expr_461 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (const, 0xd0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x357570 | 231 |
| expr_463 | ExprNode | (ram, 0x994530, 4) (ram, 0x994530, 4), (const, 0xd0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x357570 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xd0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x357570 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xd0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x357570 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd0, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x357570 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xd0, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x357570 | 236 |
| expr_473 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd0, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x357574 | 237 |
| expr_475 | ExprNode | (unique, 0x100001e0, 8) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x357574 | 238 |
| expr_477 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (ram, 0x994528, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x357574 | 239 |
| expr_479 | ExprNode | (ram, 0x994530, 4) (ram, 0x994530, 4), (ram, 0x994530, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x357574 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_482 | StmtNode | assignment | 0x357574 | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_484 | StmtNode | assignment | 0x357574 | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x357424 | (unique, 0x10000168, 8) = (unique, 0x10000160, 8) + (const, 0x8, 8) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (const, 0x8, 8) | exact |
| 1 | 0x357424 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x357424 | (unique, 0x10000160, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000160, 8) | (register, 0x4018, 8) | inferred |
| 3 | 0x357424 | (unique, 0xc200, 8) = cast((unique, 0x10000168, 8)) | (unique, 0xc200, 8) | (unique, 0x10000168, 8) | inferred |
| 4 | 0x357430 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 5 | 0x357430 | if ((unique, 0x31600, 1)) goto (ram, 0x3575a8, 1) |  | (ram, 0x3575a8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x357434 | (unique, 0x10000178, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000178, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 7 | 0x357434 | (register, 0x4008, 8) = cast((unique, 0x10000178, 8)) | (register, 0x4008, 8) | (unique, 0x10000178, 8) | inferred |
| 8 | 0x35743c | (ram, 0x32e910, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 9 | 0x35743c | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0x2c, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0x2c, 4) | inferred |
| 10 | 0x35743c | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0x2c, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0x2c, 4) | inferred |
| 11 | 0x35743c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2c, 4) | inferred |
| 12 | 0x35743c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x2c, 4) | inferred |
| 13 | 0x35743c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2c, 4) | inferred |
| 14 | 0x35743c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2c, 4) | inferred |
| 15 | 0x35743c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c, 4) | inferred |
| 16 | 0x357440 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000180, 8) | exact |
| 17 | 0x357440 | (unique, 0x10000188, 8) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000188, 8) | (unique, 0x4a100, 1) | inferred |
| 18 | 0x357440 | (unique, 0xbc00, 8) = ptradd((register, 0x40a8, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 19 | 0x357440 | (unique, 0x10000180, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000180, 8) | (unique, 0xbc00, 8) | inferred |
| 20 | 0x357440 | (register, 0x4008, 8) = cast((unique, 0x10000188, 8)) | (register, 0x4008, 8) | (unique, 0x10000188, 8) | inferred |
| 21 | 0x357448 | (ram, 0x327dd0, 8)((const, 0x9, 4), (register, 0x4008, 8)) |  | (ram, 0x327dd0, 8), (const, 0x9, 4), (register, 0x4008, 8) | inferred |
| 22 | 0x357448 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0x32, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0x32, 4) | inferred |
| 23 | 0x357448 | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0x32, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0x32, 4) | inferred |
| 24 | 0x357448 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x32, 4) | inferred |
| 25 | 0x357448 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x32, 4) | inferred |
| 26 | 0x357448 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x32, 4) | inferred |
| 27 | 0x357448 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x32, 4) | inferred |
| 28 | 0x357448 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x32, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x32, 4) | inferred |
| 29 | 0x357450 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 30 | 0x357454 | (ram, 0x3302e0, 8)((const, 0xc, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302e0, 8), (const, 0xc, 4), (unique, 0x23700, 8) | inferred |
| 31 | 0x357454 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0x3e, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0x3e, 4) | inferred |
| 32 | 0x357454 | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0x3e, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0x3e, 4) | inferred |
| 33 | 0x357454 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3e, 4) | inferred |
| 34 | 0x357454 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x3e, 4) | inferred |
| 35 | 0x357454 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3e, 4) | inferred |
| 36 | 0x357454 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x3e, 4) | inferred |
| 37 | 0x357454 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 38 | 0x35745c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 39 | 0x357460 | (ram, 0x3302e0, 8)((const, 0xa, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302e0, 8), (const, 0xa, 4), (unique, 0x23700, 8) | inferred |
| 40 | 0x357460 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0x48, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0x48, 4) | inferred |
| 41 | 0x357460 | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0x48, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0x48, 4) | inferred |
| 42 | 0x357460 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x48, 4) | inferred |
| 43 | 0x357460 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x48, 4) | inferred |
| 44 | 0x357460 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x48, 4) | inferred |
| 45 | 0x357460 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x48, 4) | inferred |
| 46 | 0x357460 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x48, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x48, 4) | inferred |
| 47 | 0x357468 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 48 | 0x35746c | (ram, 0x3302e0, 8)((const, 0xb, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302e0, 8), (const, 0xb, 4), (unique, 0x23700, 8) | inferred |
| 49 | 0x35746c | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0x52, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0x52, 4) | inferred |
| 50 | 0x35746c | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0x52, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0x52, 4) | inferred |
| 51 | 0x35746c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x52, 4) | inferred |
| 52 | 0x35746c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x52, 4) | inferred |
| 53 | 0x35746c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x52, 4) | inferred |
| 54 | 0x35746c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x52, 4) | inferred |
| 55 | 0x35746c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x52, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x52, 4) | inferred |
| 56 | 0x357478 | (ram, 0x327dd0, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x327dd0, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 57 | 0x357478 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0x58, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0x58, 4) | inferred |
| 58 | 0x357478 | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0x58, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0x58, 4) | inferred |
| 59 | 0x357478 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x58, 4) | inferred |
| 60 | 0x357478 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x58, 4) | inferred |
| 61 | 0x357478 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x58, 4) | inferred |
| 62 | 0x357478 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x58, 4) | inferred |
| 63 | 0x357478 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x58, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x58, 4) | inferred |
| 64 | 0x357484 | (ram, 0x327dd0, 8)((const, 0xa, 4), (const, 0x6, 8)) |  | (ram, 0x327dd0, 8), (const, 0xa, 4), (const, 0x6, 8) | inferred |
| 65 | 0x357484 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0x5e, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0x5e, 4) | inferred |
| 66 | 0x357484 | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0x5e, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0x5e, 4) | inferred |
| 67 | 0x357484 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x5e, 4) | inferred |
| 68 | 0x357484 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x5e, 4) | inferred |
| 69 | 0x357484 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5e, 4) | inferred |
| 70 | 0x357484 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x5e, 4) | inferred |
| 71 | 0x357484 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5e, 4) | inferred |
| 72 | 0x357490 | (ram, 0x327dd0, 8)((const, 0xb, 4), (const, 0x1, 8)) |  | (ram, 0x327dd0, 8), (const, 0xb, 4), (const, 0x1, 8) | inferred |
| 73 | 0x357490 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0x62, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0x62, 4) | inferred |
| 74 | 0x357490 | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0x62, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0x62, 4) | inferred |
| 75 | 0x357490 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x62, 4) | inferred |
| 76 | 0x357490 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x62, 4) | inferred |
| 77 | 0x357490 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x62, 4) | inferred |
| 78 | 0x357490 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x62, 4) | inferred |
| 79 | 0x357490 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 80 | 0x357498 | (register, 0x4000, 1) = (ram, 0x324330, 8)((const, 0xbc0, 4)) | (register, 0x4000, 1) | (ram, 0x324330, 8), (const, 0xbc0, 4) | inferred |
| 81 | 0x357498 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0x65, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0x65, 4) | inferred |
| 82 | 0x357498 | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0x65, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0x65, 4) | inferred |
| 83 | 0x357498 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x65, 4) | inferred |
| 84 | 0x357498 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x65, 4) | inferred |
| 85 | 0x357498 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x65, 4) | inferred |
| 86 | 0x357498 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x65, 4) | inferred |
| 87 | 0x357498 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x65, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x65, 4) | inferred |
| 88 | 0x3574a4 | (ram, 0x3286d0, 8)((const, 0xbc0, 4)) |  | (ram, 0x3286d0, 8), (const, 0xbc0, 4) | inferred |
| 89 | 0x3574a4 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0x69, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0x69, 4) | inferred |
| 90 | 0x3574a4 | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0x69, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0x69, 4) | inferred |
| 91 | 0x3574a4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x69, 4) | inferred |
| 92 | 0x3574a4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x69, 4) | inferred |
| 93 | 0x3574a4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x69, 4) | inferred |
| 94 | 0x3574a4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x69, 4) | inferred |
| 95 | 0x3574a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x69, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x69, 4) | inferred |
| 96 | 0x3574ac | (ram, 0x331a90, 8)((register, 0x4000, 8)) |  | (ram, 0x331a90, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x3574ac | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0x6c, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0x6c, 4) | inferred |
| 98 | 0x3574ac | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0x6c, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0x6c, 4) | inferred |
| 99 | 0x3574ac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x6c, 4) | inferred |
| 100 | 0x3574ac | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x6c, 4) | inferred |
| 101 | 0x3574ac | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x6c, 4) | inferred |
| 102 | 0x3574ac | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x6c, 4) | inferred |
| 103 | 0x3574ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6c, 4) | inferred |
| 104 | 0x3574b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 105 | 0x3574b8 | (ram, 0x3302e0, 8)((const, 0x8, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302e0, 8), (const, 0x8, 4), (unique, 0x23700, 8) | inferred |
| 106 | 0x3574b8 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0x76, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0x76, 4) | inferred |
| 107 | 0x3574b8 | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0x76, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0x76, 4) | inferred |
| 108 | 0x3574b8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x76, 4) | inferred |
| 109 | 0x3574b8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x76, 4) | inferred |
| 110 | 0x3574b8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x76, 4) | inferred |
| 111 | 0x3574b8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x76, 4) | inferred |
| 112 | 0x3574b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x76, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x76, 4) | inferred |
| 113 | 0x3574c4 | (ram, 0x327dd0, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x327dd0, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 114 | 0x3574c4 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0x7a, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0x7a, 4) | inferred |
| 115 | 0x3574c4 | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0x7a, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0x7a, 4) | inferred |
| 116 | 0x3574c4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x7a, 4) | inferred |
| 117 | 0x3574c4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x7a, 4) | inferred |
| 118 | 0x3574c4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x7a, 4) | inferred |
| 119 | 0x3574c4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x7a, 4) | inferred |
| 120 | 0x3574c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7a, 4) | inferred |
| 121 | 0x3574d0 | (ram, 0x327dd0, 8)((const, 0xb, 4), (const, 0x2, 8)) |  | (ram, 0x327dd0, 8), (const, 0xb, 4), (const, 0x2, 8) | inferred |
| 122 | 0x3574d0 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0x7e, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0x7e, 4) | inferred |
| 123 | 0x3574d0 | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0x7e, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0x7e, 4) | inferred |
| 124 | 0x3574d0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x7e, 4) | inferred |
| 125 | 0x3574d0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x7e, 4) | inferred |
| 126 | 0x3574d0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x7e, 4) | inferred |
| 127 | 0x3574d0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x7e, 4) | inferred |
| 128 | 0x3574d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7e, 4) | inferred |
| 129 | 0x3574dc | (ram, 0x327dd0, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x327dd0, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 130 | 0x3574dc | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0x82, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0x82, 4) | inferred |
| 131 | 0x3574dc | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0x82, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0x82, 4) | inferred |
| 132 | 0x3574dc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x82, 4) | inferred |
| 133 | 0x3574dc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x82, 4) | inferred |
| 134 | 0x3574dc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x82, 4) | inferred |
| 135 | 0x3574dc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x82, 4) | inferred |
| 136 | 0x3574dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x82, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x82, 4) | inferred |
| 137 | 0x3574e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x3574e8 | (register, 0x40a8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a8, 8) | (unique, 0x48f00, 4) | inferred |
| 139 | 0x3574e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 140 | 0x3574f4 | (unique, 0x10000198, 8) = (unique, 0x10000190, 8) + (const, 0x248, 8) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x248, 8) | exact |
| 141 | 0x3574f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x3574f4 | (unique, 0x10000190, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000190, 8) | (ram, 0x99a358, 8) | inferred |
| 143 | 0x3574f4 | (unique, 0xc200, 8) = cast((unique, 0x10000198, 8)) | (unique, 0xc200, 8) | (unique, 0x10000198, 8) | inferred |
| 144 | 0x3574f8 | (unique, 0x100001a0, 8) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (unique, 0x100001a0, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 145 | 0x3574f8 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0x90, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0x90, 4) | inferred |
| 146 | 0x3574f8 | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0x90, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0x90, 4) | inferred |
| 147 | 0x3574f8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x90, 4) | inferred |
| 148 | 0x3574f8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x90, 4) | inferred |
| 149 | 0x3574f8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x90, 4) | inferred |
| 150 | 0x3574f8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x90, 4) | inferred |
| 151 | 0x3574f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x90, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x90, 4) | inferred |
| 152 | 0x3574f8 | (register, 0x4000, 8) = cast((unique, 0x100001a0, 8)) | (register, 0x4000, 8) | (unique, 0x100001a0, 8) | inferred |
| 153 | 0x357508 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40a8, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 154 | 0x357508 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0x96, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0x96, 4) | inferred |
| 155 | 0x357508 | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0x96, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0x96, 4) | inferred |
| 156 | 0x357508 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x96, 4) | inferred |
| 157 | 0x357508 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x96, 4) | inferred |
| 158 | 0x357508 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x96, 4) | inferred |
| 159 | 0x357508 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x96, 4) | inferred |
| 160 | 0x357508 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x96, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x96, 4) | inferred |
| 161 | 0x357518 | (unique, 0x2000, 1) = int_less((ram, 0x994530, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (ram, 0x994530, 4), (unique, 0x48f00, 4) | inferred |
| 162 | 0x357518 | if ((unique, 0x2000, 1)) goto (ram, 0x35754c, 1) |  | (ram, 0x35754c, 1), (unique, 0x2000, 1) | inferred |
| 163 | 0x357518 | (unique, 0x10000158, 4) = copy((ram, 0x994530, 4)) | (unique, 0x10000158, 4) | (ram, 0x994530, 4) | inferred |
| 164 | 0x357524 | (unique, 0x31600, 1) = int_notequal((ram, 0x994528, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x994528, 8), (const, 0x0, 8) | inferred |
| 165 | 0x357524 | if ((unique, 0x31600, 1)) goto (ram, 0x357534, 1) |  | (ram, 0x357534, 1), (unique, 0x31600, 1) | inferred |
| 166 | 0x35752c | (unique, 0x100001b0, 8) = (unique, 0x100001a8, 8) + (const, 0x250, 8) | (unique, 0x100001b0, 8) | (unique, 0x100001a8, 8), (const, 0x250, 8) | exact |
| 167 | 0x35752c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x35752c | (unique, 0x100001a8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001a8, 8) | (ram, 0x99a358, 8) | inferred |
| 169 | 0x35752c | (unique, 0xc200, 8) = cast((unique, 0x100001b0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b0, 8) | inferred |
| 170 | 0x357530 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 171 | 0x357530 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0xb2, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0xb2, 4) | inferred |
| 172 | 0x357530 | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0xb2, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0xb2, 4) | inferred |
| 173 | 0x357530 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb2, 4) | inferred |
| 174 | 0x357530 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xb2, 4) | inferred |
| 175 | 0x357530 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4) | inferred |
| 176 | 0x357530 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4) | inferred |
| 177 | 0x357530 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb2, 4) | inferred |
| 178 | 0x357534 | (ram, 0x994528, 8) = phi((ram, 0x994528, 8), (ram, 0x994528, 8)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (ram, 0x994528, 8) | inferred |
| 179 | 0x357534 | (ram, 0x994530, 4) = phi((ram, 0x994530, 4), (ram, 0x994530, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (ram, 0x994530, 4) | inferred |
| 180 | 0x357534 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 181 | 0x357534 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 182 | 0x357534 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 183 | 0x357534 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 184 | 0x357534 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 185 | 0x357538 | (register, 0x4000, 8) = int_left((register, 0x40a8, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8), (const, 0x3, 8) | inferred |
| 186 | 0x35753c | (unique, 0x100001c0, 8) = (unique, 0x100001b8, 8) + (const, 0x248, 8) | (unique, 0x100001c0, 8) | (unique, 0x100001b8, 8), (const, 0x248, 8) | exact |
| 187 | 0x35753c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x35753c | (unique, 0x100001b8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001b8, 8) | (ram, 0x99a358, 8) | inferred |
| 189 | 0x35753c | (unique, 0xc200, 8) = cast((unique, 0x100001c0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c0, 8) | inferred |
| 190 | 0x357540 | (unique, 0x100001c8, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x100001c8, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 191 | 0x357540 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0xba, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0xba, 4) | inferred |
| 192 | 0x357540 | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0xba, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0xba, 4) | inferred |
| 193 | 0x357540 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xba, 4) | inferred |
| 194 | 0x357540 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xba, 4) | inferred |
| 195 | 0x357540 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xba, 4) | inferred |
| 196 | 0x357540 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xba, 4) | inferred |
| 197 | 0x357540 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xba, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xba, 4) | inferred |
| 198 | 0x357540 | (register, 0x4000, 8) = cast((unique, 0x100001c8, 8)) | (register, 0x4000, 8) | (unique, 0x100001c8, 8) | inferred |
| 199 | 0x357548 | (unique, 0x1000015c, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000015c, 4) | (unique, 0x48f00, 4) | inferred |
| 200 | 0x35754c | (ram, 0x994528, 8) = phi((ram, 0x994528, 8), (register, 0x4000, 8)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (register, 0x4000, 8) | inferred |
| 201 | 0x35754c | (ram, 0x994530, 4) = phi((unique, 0x10000158, 4), (unique, 0x1000015c, 4)) | (ram, 0x994530, 4) | (unique, 0x10000158, 4), (unique, 0x1000015c, 4) | inferred |
| 202 | 0x35754c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 203 | 0x35754c | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 204 | 0x35754c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 205 | 0x35754c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 206 | 0x35754c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 207 | 0x357554 | (unique, 0x100001d8, 8) = (unique, 0x100001d0, 8) + (const, 0x250, 8) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x250, 8) | exact |
| 208 | 0x357554 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x357554 | (unique, 0x100001d0, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001d0, 8) | (ram, 0x99a358, 8) | inferred |
| 210 | 0x357554 | (unique, 0xc200, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d8, 8) | inferred |
| 211 | 0x357558 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 212 | 0x357558 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0xc6, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0xc6, 4) | inferred |
| 213 | 0x357558 | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0xc6, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0xc6, 4) | inferred |
| 214 | 0x357558 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc6, 4) | inferred |
| 215 | 0x357558 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xc6, 4) | inferred |
| 216 | 0x357558 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc6, 4) | inferred |
| 217 | 0x357558 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xc6, 4) | inferred |
| 218 | 0x357558 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc6, 4) | inferred |
| 219 | 0x357560 | (ram, 0x331a90, 8)((register, 0x4000, 8)) |  | (ram, 0x331a90, 8), (register, 0x4000, 8) | inferred |
| 220 | 0x357560 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0xc9, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0xc9, 4) | inferred |
| 221 | 0x357560 | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0xc9, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0xc9, 4) | inferred |
| 222 | 0x357560 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc9, 4) | inferred |
| 223 | 0x357560 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xc9, 4) | inferred |
| 224 | 0x357560 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4) | inferred |
| 225 | 0x357560 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xc9, 4) | inferred |
| 226 | 0x357560 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc9, 4) | inferred |
| 227 | 0x357568 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 228 | 0x357568 | if ((unique, 0x31500, 1)) goto (ram, 0x357574, 1) |  | (ram, 0x357574, 1), (unique, 0x31500, 1) | inferred |
| 229 | 0x357570 | (ram, 0x331560, 8)((const, 0xbc0, 4)) |  | (ram, 0x331560, 8), (const, 0xbc0, 4) | inferred |
| 230 | 0x357570 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0xd0, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0xd0, 4) | inferred |
| 231 | 0x357570 | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0xd0, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0xd0, 4) | inferred |
| 232 | 0x357570 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xd0, 4) | inferred |
| 233 | 0x357570 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xd0, 4) | inferred |
| 234 | 0x357570 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd0, 4) | inferred |
| 235 | 0x357570 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xd0, 4) | inferred |
| 236 | 0x357570 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd0, 4) | inferred |
| 237 | 0x357574 | (unique, 0x100001e0, 8) = int_sext((stack, 0xffffffffffffffbc, 4)) | (unique, 0x100001e0, 8) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 238 | 0x357574 | (ram, 0x994528, 8) = phi((ram, 0x994528, 8), (ram, 0x994528, 8)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (ram, 0x994528, 8) | inferred |
| 239 | 0x357574 | (ram, 0x994530, 4) = phi((ram, 0x994530, 4), (ram, 0x994530, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (ram, 0x994530, 4) | inferred |
| 240 | 0x357574 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 241 | 0x357574 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 242 | 0x357574 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 243 | 0x357574 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 244 | 0x357574 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 245 | 0x357574 | (register, 0x4008, 8) = cast((unique, 0x100001e0, 8)) | (register, 0x4008, 8) | (unique, 0x100001e0, 8) | inferred |
| 246 | 0x35757c | (ram, 0x327dd0, 8)((const, 0xc, 4), (register, 0x4008, 8)) |  | (ram, 0x327dd0, 8), (const, 0xc, 4), (register, 0x4008, 8) | inferred |
| 247 | 0x35757c | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0xd8, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0xd8, 4) | inferred |
| 248 | 0x35757c | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0xd8, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0xd8, 4) | inferred |
| 249 | 0x35757c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xd8, 4) | inferred |
| 250 | 0x35757c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xd8, 4) | inferred |
| 251 | 0x35757c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd8, 4) | inferred |
| 252 | 0x35757c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd8, 4) | inferred |
| 253 | 0x357580 | (unique, 0x100001e8, 8) = int_zext((stack, 0xffffffffffffffb8, 4)) | (unique, 0x100001e8, 8) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 254 | 0x357580 | (register, 0x4008, 8) = cast((unique, 0x100001e8, 8)) | (register, 0x4008, 8) | (unique, 0x100001e8, 8) | inferred |
| 255 | 0x357588 | (ram, 0x327dd0, 8)((const, 0xa, 4), (register, 0x4008, 8)) |  | (ram, 0x327dd0, 8), (const, 0xa, 4), (register, 0x4008, 8) | inferred |
| 256 | 0x357588 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0xde, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0xde, 4) | inferred |
| 257 | 0x357588 | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0xde, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0xde, 4) | inferred |
| 258 | 0x357588 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xde, 4) | inferred |
| 259 | 0x357588 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xde, 4) | inferred |
| 260 | 0x357588 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xde, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xde, 4) | inferred |
| 261 | 0x35758c | (unique, 0x100001f0, 8) = int_zext((stack, 0xffffffffffffffac, 4)) | (unique, 0x100001f0, 8) | (stack, 0xffffffffffffffac, 4) | inferred |
| 262 | 0x35758c | (register, 0x4008, 8) = cast((unique, 0x100001f0, 8)) | (register, 0x4008, 8) | (unique, 0x100001f0, 8) | inferred |
| 263 | 0x357594 | (ram, 0x327dd0, 8)((const, 0xb, 4), (register, 0x4008, 8)) |  | (ram, 0x327dd0, 8), (const, 0xb, 4), (register, 0x4008, 8) | inferred |
| 264 | 0x357594 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0xe4, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0xe4, 4) | inferred |
| 265 | 0x357594 | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0xe4, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0xe4, 4) | inferred |
| 266 | 0x357594 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xe4, 4) | inferred |
| 267 | 0x357594 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe4, 4) | inferred |
| 268 | 0x357598 | (unique, 0x100001f8, 8) = int_sext((stack, 0xffffffffffffffa8, 4)) | (unique, 0x100001f8, 8) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 269 | 0x357598 | (register, 0x4008, 8) = cast((unique, 0x100001f8, 8)) | (register, 0x4008, 8) | (unique, 0x100001f8, 8) | inferred |
| 270 | 0x3575a0 | (ram, 0x327dd0, 8)((const, 0x8, 4), (register, 0x4008, 8)) |  | (ram, 0x327dd0, 8), (const, 0x8, 4), (register, 0x4008, 8) | inferred |
| 271 | 0x3575a0 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0xea, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0xea, 4) | inferred |
| 272 | 0x3575a0 | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0xea, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0xea, 4) | inferred |
| 273 | 0x3575a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xea, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xea, 4) | inferred |
| 274 | 0x3575a4 | branch((ram, 0x3575e4, 1)) |  | (ram, 0x3575e4, 1) | inferred |
| 275 | 0x3575ac | (unique, 0x24900, 4) = int_and((register, 0x4010, 4), (const, 0x84, 4)) | (unique, 0x24900, 4) | (register, 0x4010, 4), (const, 0x84, 4) | inferred |
| 276 | 0x3575b0 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 277 | 0x3575b0 | if ((unique, 0x31500, 1)) goto (ram, 0x3575d0, 1) |  | (ram, 0x3575d0, 1), (unique, 0x31500, 1) | inferred |
| 278 | 0x3575b4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 279 | 0x3575b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3575d0, 1) |  | (ram, 0x3575d0, 1), (unique, 0x31600, 1) | inferred |
| 280 | 0x3575b8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000144, 8) | exact |
| 281 | 0x3575b8 | (unique, 0x10000144, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 282 | 0x3575c0 | (ram, 0x32e910, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 283 | 0x3575c0 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0x11a, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0x11a, 4) | inferred |
| 284 | 0x3575c0 | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0x11a, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0x11a, 4) | inferred |
| 285 | 0x3575c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11a, 4) | inferred |
| 286 | 0x3575c4 | (unique, 0x10000154, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000154, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 287 | 0x3575c4 | (unique, 0x10000170, 8) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000170, 8) | (unique, 0x4a100, 1) | inferred |
| 288 | 0x3575c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 289 | 0x3575c4 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000154, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000154, 4), (const, 0x0, 4) | inferred |
| 290 | 0x3575c4 | (register, 0x4008, 8) = cast((unique, 0x10000170, 8)) | (register, 0x4008, 8) | (unique, 0x10000170, 8) | inferred |
| 291 | 0x3575c8 | (register, 0x4000, 4) = copy((const, 0x9, 4)) | (register, 0x4000, 4) | (const, 0x9, 4) | inferred |
| 292 | 0x3575cc | branch((ram, 0x3575d8, 1)) |  | (ram, 0x3575d8, 1) | inferred |
| 293 | 0x3575d0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 294 | 0x3575d4 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 295 | 0x3575d8 | (ram, 0x327dd0, 8)((register, 0x4000, 4), (register, 0x4008, 8)) |  | (ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 296 | 0x3575d8 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 297 | 0x3575d8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 298 | 0x3575d8 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0x121, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0x121, 4) | inferred |
| 299 | 0x3575d8 | (ram, 0x994528, 8) = phi((ram, 0x994528, 8), (ram, 0x994528, 8)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (ram, 0x994528, 8) | inferred |
| 300 | 0x3575d8 | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0x121, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0x121, 4) | inferred |
| 301 | 0x3575d8 | (ram, 0x994530, 4) = phi((ram, 0x994530, 4), (ram, 0x994530, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (ram, 0x994530, 4) | inferred |
| 302 | 0x3575d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x121, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x121, 4) | inferred |
| 303 | 0x3575d8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 304 | 0x3575e0 | (ram, 0x331a90, 8)((register, 0x4000, 8)) |  | (ram, 0x331a90, 8), (register, 0x4000, 8) | inferred |
| 305 | 0x3575e0 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0x124, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0x124, 4) | inferred |
| 306 | 0x3575e0 | (ram, 0x994530, 4) = indirect((ram, 0x994530, 4), (const, 0x124, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (const, 0x124, 4) | inferred |
| 307 | 0x3575e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x124, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x124, 4) | inferred |
| 308 | 0x3575e4 | (ram, 0x994528, 8) = phi((ram, 0x994528, 8), (ram, 0x994528, 8)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (ram, 0x994528, 8) | inferred |
| 309 | 0x3575e4 | (ram, 0x994530, 4) = phi((ram, 0x994530, 4), (ram, 0x994530, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4), (ram, 0x994530, 4) | inferred |
| 310 | 0x3575e4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 311 | 0x3575fc | return  |  | (const, 0x0, 8) | inferred |
| 312 | 0x3575fc | (ram, 0x994528, 8) = copy((ram, 0x994528, 8)) | (ram, 0x994528, 8) | (ram, 0x994528, 8) | inferred |
| 313 | 0x3575fc | (ram, 0x994530, 4) = copy((ram, 0x994530, 4)) | (ram, 0x994530, 4) | (ram, 0x994530, 4) | inferred |
| 314 | 0x3575fc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x357408\n0x357430"]
    BB1["Block 1\n0x3575a8\n0x3575b0"]
    BB2["Block 2\n0x3575b4\n0x3575b4"]
    BB3["Block 3\n0x3575d0\n0x3575d4"]
    BB4["Block 4\n0x3575b8\n0x3575cc"]
    BB5["Block 5\n0x3575d8\n0x3575e0"]
    BB6["Block 6\n0x357434\n0x357518"]
    BB7["Block 7\n0x35751c\n0x357524"]
    BB8["Block 8\n0x357528\n0x357530"]
    BB9["Block 9\n0x357534\n0x357548"]
    BB10["Block 10\n0x35754c\n0x357568"]
    BB11["Block 11\n0x35756c\n0x357570"]
    BB12["Block 12\n0x357574\n0x3575a4"]
    BB13["Block 13\n0x3575e4\n0x3575fc"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x357408 | 0x357430 | 0 | 2 |
| 1 | 0x3575a8 | 0x3575b0 | 1 | 2 |
| 2 | 0x3575b4 | 0x3575b4 | 1 | 2 |
| 3 | 0x3575d0 | 0x3575d4 | 2 | 1 |
| 4 | 0x3575b8 | 0x3575cc | 1 | 1 |
| 5 | 0x3575d8 | 0x3575e0 | 2 | 1 |
| 6 | 0x357434 | 0x357518 | 1 | 2 |
| 7 | 0x35751c | 0x357524 | 1 | 2 |
| 8 | 0x357528 | 0x357530 | 1 | 1 |
| 9 | 0x357534 | 0x357548 | 2 | 1 |
| 10 | 0x35754c | 0x357568 | 2 | 2 |
| 11 | 0x35756c | 0x357570 | 1 | 1 |
| 12 | 0x357574 | 0x3575a4 | 2 | 1 |
| 13 | 0x3575e4 | 0x3575fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x357408\n0x357433"]
    BB1["Block 1\n0x357434\n0x35751b"]
    BB2["Block 2\n0x35751c\n0x357527"]
    BB3["Block 3\n0x357528\n0x357533"]
    BB4["Block 4\n0x357534\n0x35754b"]
    BB5["Block 5\n0x35754c\n0x35756b"]
    BB6["Block 6\n0x35756c\n0x357573"]
    BB7["Block 7\n0x357574\n0x3575a7"]
    BB8["Block 8\n0x3575a8\n0x3575b3"]
    BB9["Block 9\n0x3575b4\n0x3575b7"]
    BB10["Block 10\n0x3575b8\n0x3575cf"]
    BB11["Block 11\n0x3575d0\n0x3575d7"]
    BB12["Block 12\n0x3575d8\n0x3575e3"]
    BB13["Block 13\n0x3575e4\n0x3575ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x357408 | 0x357433 | 11 |
| 1 | 0x357434 | 0x35751b | 58 |
| 2 | 0x35751c | 0x357527 | 3 |
| 3 | 0x357528 | 0x357533 | 3 |
| 4 | 0x357534 | 0x35754b | 6 |
| 5 | 0x35754c | 0x35756b | 8 |
| 6 | 0x35756c | 0x357573 | 2 |
| 7 | 0x357574 | 0x3575a7 | 13 |
| 8 | 0x3575a8 | 0x3575b3 | 3 |
| 9 | 0x3575b4 | 0x3575b7 | 1 |
| 10 | 0x3575b8 | 0x3575cf | 6 |
| 11 | 0x3575d0 | 0x3575d7 | 2 |
| 12 | 0x3575d8 | 0x3575e3 | 3 |
| 13 | 0x3575e4 | 0x3575ff | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 10 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | instanceData | RxOpenGLMeshInstanceData * |
| parameter | baseTexture | RwTexture * |
| parameter | flags | typedef RwUInt32 dword |
| parameter | bumpMapDataVoid | void * |
| parameter | envMapDataVoid | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e910, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x3302e0, 8) |
| call_arg | callee: (ram, 0x3302e0, 8) |
| call_arg | callee: (ram, 0x3302e0, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x324330, 8) |
| call_arg | callee: (ram, 0x3286d0, 8) |
| call_arg | callee: (ram, 0x331a90, 8) |
| call_arg | callee: (ram, 0x3302e0, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x331a90, 8) |
| call_arg | callee: (ram, 0x331560, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x32e910, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x331a90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    openglMatFXBumpMapRenderMP["openglMatFXBumpMapRenderMP"]
    _rwOpenGLSetRenderStateNoExtras_callee["_rwOpenGLSetRenderStateNoExtras"]
    openglMatFXBumpMapRenderMP -->|"call"| _rwOpenGLSetRenderStateNoExtras_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglMatFXBumpMapRenderMP -->|"call"| _rwOpenGLSetRenderState_callee
    _rwOpenGLGetRenderState_callee["_rwOpenGLGetRenderState"]
    openglMatFXBumpMapRenderMP -->|"call"| _rwOpenGLGetRenderState_callee
    _rwOpenGLGetRenderState_callee["_rwOpenGLGetRenderState"]
    openglMatFXBumpMapRenderMP -->|"call"| _rwOpenGLGetRenderState_callee
    _rwOpenGLGetRenderState_callee["_rwOpenGLGetRenderState"]
    openglMatFXBumpMapRenderMP -->|"call"| _rwOpenGLGetRenderState_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglMatFXBumpMapRenderMP -->|"call"| _rwOpenGLSetRenderState_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglMatFXBumpMapRenderMP -->|"call"| _rwOpenGLSetRenderState_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglMatFXBumpMapRenderMP -->|"call"| _rwOpenGLSetRenderState_callee
    emu_glIsEnabled_callee["emu_glIsEnabled"]
    openglMatFXBumpMapRenderMP -->|"call"| emu_glIsEnabled_callee
    emu_glDisable_callee["emu_glDisable"]
    openglMatFXBumpMapRenderMP -->|"call"| emu_glDisable_callee
    DrawStored_callee["DrawStored"]
    openglMatFXBumpMapRenderMP -->|"call"| DrawStored_callee
    _rwOpenGLGetRenderState_callee["_rwOpenGLGetRenderState"]
    openglMatFXBumpMapRenderMP -->|"call"| _rwOpenGLGetRenderState_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglMatFXBumpMapRenderMP -->|"call"| _rwOpenGLSetRenderState_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglMatFXBumpMapRenderMP -->|"call"| _rwOpenGLSetRenderState_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglMatFXBumpMapRenderMP -->|"call"| _rwOpenGLSetRenderState_callee
    None_callee[""]
    openglMatFXBumpMapRenderMP --->|"indirect"| None_callee
    memset_callee["memset"]
    openglMatFXBumpMapRenderMP -->|"call"| memset_callee
    None_callee[""]
    openglMatFXBumpMapRenderMP --->|"indirect"| None_callee
    None_callee[""]
    openglMatFXBumpMapRenderMP --->|"indirect"| None_callee
    None_callee[""]
    openglMatFXBumpMapRenderMP --->|"indirect"| None_callee
    DrawStored_callee["DrawStored"]
    openglMatFXBumpMapRenderMP -->|"call"| DrawStored_callee
    emu_glEnable_callee["emu_glEnable"]
    openglMatFXBumpMapRenderMP -->|"call"| emu_glEnable_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglMatFXBumpMapRenderMP -->|"call"| _rwOpenGLSetRenderState_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglMatFXBumpMapRenderMP -->|"call"| _rwOpenGLSetRenderState_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglMatFXBumpMapRenderMP -->|"call"| _rwOpenGLSetRenderState_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglMatFXBumpMapRenderMP -->|"call"| _rwOpenGLSetRenderState_callee
    _rwOpenGLSetRenderStateNoExtras_callee["_rwOpenGLSetRenderStateNoExtras"]
    openglMatFXBumpMapRenderMP -->|"call"| _rwOpenGLSetRenderStateNoExtras_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglMatFXBumpMapRenderMP -->|"call"| _rwOpenGLSetRenderState_callee
    DrawStored_callee["DrawStored"]
    openglMatFXBumpMapRenderMP -->|"call"| DrawStored_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLSetRenderStateNoExtras` | `—` | `0x32e910` | `0x35743c` | No | Yes | _rwOpenGLSetRenderStateNoExtras |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x357448` | No | Yes | _rwOpenGLSetRenderState |
| `_rwOpenGLGetRenderState` | `—` | `0x3302e0` | `0x357454` | No | Yes | _rwOpenGLGetRenderState |
| `_rwOpenGLGetRenderState` | `—` | `0x3302e0` | `0x357460` | No | Yes | _rwOpenGLGetRenderState |
| `_rwOpenGLGetRenderState` | `—` | `0x3302e0` | `0x35746c` | No | Yes | _rwOpenGLGetRenderState |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x357478` | No | Yes | _rwOpenGLSetRenderState |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x357484` | No | Yes | _rwOpenGLSetRenderState |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x357490` | No | Yes | _rwOpenGLSetRenderState |
| `emu_glIsEnabled` | `—` | `0x324330` | `0x357498` | No | Yes | emu_glIsEnabled |
| `emu_glDisable` | `—` | `0x3286d0` | `0x3574a4` | No | Yes | emu_glDisable |
| `DrawStored` | `RxOpenGLMeshInstanceData` | `0x331a90` | `0x3574ac` | No | Yes | DrawStored |
| `_rwOpenGLGetRenderState` | `—` | `0x3302e0` | `0x3574b8` | No | Yes | _rwOpenGLGetRenderState |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x3574c4` | No | Yes | _rwOpenGLSetRenderState |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x3574d0` | No | Yes | _rwOpenGLSetRenderState |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x3574dc` | No | Yes | _rwOpenGLSetRenderState |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3574f8` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x357508` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x357530` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x357540` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x357558` | Yes | No |  |
| `DrawStored` | `RxOpenGLMeshInstanceData` | `0x331a90` | `0x357560` | No | Yes | DrawStored |
| `emu_glEnable` | `—` | `0x331560` | `0x357570` | No | Yes | emu_glEnable |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x35757c` | No | Yes | _rwOpenGLSetRenderState |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x357588` | No | Yes | _rwOpenGLSetRenderState |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x357594` | No | Yes | _rwOpenGLSetRenderState |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x3575a0` | No | Yes | _rwOpenGLSetRenderState |
| `_rwOpenGLSetRenderStateNoExtras` | `—` | `0x32e910` | `0x3575c0` | No | Yes | _rwOpenGLSetRenderStateNoExtras |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x3575d8` | No | Yes | _rwOpenGLSetRenderState |
| `DrawStored` | `RxOpenGLMeshInstanceData` | `0x331a90` | `0x3575e0` | No | Yes | DrawStored |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867b28` | — | — | INDIRECTION | No | Yes |
| `0x88b848` | — | — | DATA | No | Yes |
| `0x3571a4` | _rpMatFXPipelinesCreate | — | DATA | No | Yes |
