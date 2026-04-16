# Function: `CustomPipeRenderCB`

> **Qualified Name:** `CCustomBuildingPipeline::CustomPipeRenderCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48c990` |
| **Signature** | `void CustomPipeRenderCB(RwResEntry * repEntry, void * object, RwUInt8 type, RwUInt32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `CCustomBuildingPipeline` |
| **Class** | `CCustomBuildingPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x48c990` .. `0x48cb0b` |

## Function Metadata

**Comment:**

CustomBuildingPipeline.cpp:89
DWARF DIE: 451ff9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48c990
 * Qualified namespace: CCustomBuildingPipeline
 * Class / struct (namespace): CCustomBuildingPipeline
 * Signature: void CustomPipeRenderCB(RwResEntry * repEntry, void * object, RwUInt8 type, RwUInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_EnableAlphaModulate @ 0x3266e0 | (global)
 * CALLEE: _rwOpenGLSetRenderState @ 0x327dd0 | (global)
 * CALLEE: _rwOpenGLLightsSetMaterialProperties @ 0x329cd0 | (global)
 * CALLEE: emu_glDisable @ 0x3286d0 | (global)
 * CALLEE: emu_glColor4fv @ 0x329e60 | (global)
 * CALLEE: _rwOpenGLSetRenderStateNoExtras @ 0x32e910 | (global)
 * CALLEE: DrawStored @ 0x331a90 | RxOpenGLMeshInstanceData
 * CALLEE: emu_DisableAlphaModulate @ 0x31ede0 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RxOpenGLMeshInstanceData * | RxOpenGLMeshInstanceData
 * TYPE: byte | byte
 * TYPE: RwRenderState | RwRenderState
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwResEntry * | RwResEntry
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: short | short
 */

/* CustomBuildingPipeline.cpp:89
   DWARF DIE: 451ff9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCustomBuildingPipeline::CustomPipeRenderCB
               (RwResEntry *repEntry,void *object,RwUInt8 type,RwUInt32 flags)

{
  byte bVar1;
  RwRenderState state;
  void *param;
  RxOpenGLMeshInstanceData *this;
  void *param_00;
  short sVar2;
  RwTexture *pRVar3;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: RxOpenGLResEntryHeader * resEntryHeader@[???]
                       Unresolved local var: RxOpenGLMeshInstanceData * instanceData@[???]
                       Unresolved local var: RwUInt16 numMeshes@[???] */
  sVar2 = *(short *)((long)&repEntry[1].link.next + 2);
  if (sVar2 != 0) {
    this = (RxOpenGLMeshInstanceData *)((long)&repEntry[1].link.next + 4);
    do {
      while( true ) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwRGBA * matColor@[???]
                       Unresolved local var: RwBool vertexAlphaEnabled@[???] */
        sVar2 = sVar2 + -1;
        bVar1 = (this->material->color).super_RwRGBA_Base.field_0.field_0.alpha;
        if ((this->vertexAlpha == 0) && (bVar1 == 0xff)) break;
        if (bVar1 != 0) {
          emu_EnableAlphaModulate((float)(float16)ZEXT416((uint)((float)bVar1 / 255.0)));
          param_00 = (void *)0x1;
          goto LAB_0048ca24;
        }
joined_r0x0048cac0:
        this = this + 1;
        if (sVar2 == 0) {
          return;
        }
      }
      param_00 = (void *)0x0;
LAB_0048ca24:
      _rwOpenGLSetRenderState(rwRENDERSTATEVERTEXALPHAENABLE,param_00);
      if (_rwOpenGLLightingEnabled == 0) {
        if (_rwOpenGLColorMaterialEnabled != 0) {
          emu_glDisable(0xb57);
          _rwOpenGLColorMaterialEnabled = 0;
        }
        if ((flags >> 3 & 1) == 0) {
          emu_glColor4fv(_rwOpenGLOpaqueBlack);
        }
        if ((flags & 0x84) != 0) goto LAB_0048ca70;
LAB_0048ca9c:
        state = rwRENDERSTATETEXTURERASTER;
        param = (void *)0x0;
LAB_0048caa4:
        _rwOpenGLSetRenderState(state,param);
        RxOpenGLMeshInstanceData::DrawStored(this);
        if ((int)param_00 != 0) {
          emu_DisableAlphaModulate();
        }
        goto joined_r0x0048cac0;
      }
      _rwOpenGLLightsSetMaterialProperties(this->material,flags);
      if ((flags & 0x84) == 0) goto LAB_0048ca9c;
LAB_0048ca70:
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwTexture * matTexture@[???] */
      pRVar3 = this->material->texture;
      if (pRVar3 == (RwTexture *)0x0) goto LAB_0048ca9c;
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: RwRaster * matRaster@[???] */
      if ((pRVar3->raster->privateFlags & 1) == 0) {
        _rwOpenGLSetRenderStateNoExtras(rwRENDERSTATETEXTURERASTER,pRVar3->raster);
        param = (void *)(ulong)(byte)pRVar3->filterAddressing;
        state = rwRENDERSTATETEXTUREFILTER;
        goto LAB_0048caa4;
      }
      if ((int)param_00 != 0) {
        emu_DisableAlphaModulate();
      }
      this = this + 1;
    } while (sVar2 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48c9b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x48c9b0` | **PTRADD** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x48c9b0` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x48c9b0` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48c9b0` | **INT_ADD** | `(unique, 0x100001a5, 8)` | `(unique, 0x1000019d, 8), (const, 0x2, 8)` | Integer addition |
| 5 | `0x48c9b0` | **CAST** | `(unique, 0x1000019d, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 6 | `0x48c9b0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a5, 8)` | Type cast without changing bit representation |
| 7 | `0x48c9b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 8 | `0x48c9b8` | **CBRANCH** | `` | `(ram, 0x48caec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x48c9e4` | **PTRADD** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x48c9e4` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x48c9e4` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x48c9e4` | **INT_ADD** | `(unique, 0x100001b5, 8)` | `(unique, 0x100001ad, 8), (const, 0x4, 8)` | Integer addition |
| 13 | `0x48c9e4` | **CAST** | `(unique, 0x100001ad, 8)` | `(unique, 0x1000012d, 8)` | Type cast without changing bit representation |
| 14 | `0x48c9e4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001b5, 8)` | Type cast without changing bit representation |
| 15 | `0x48c9e8` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4018, 4), (const, 0x84, 4)` | Bitwise AND |
| 16 | `0x48c9ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x48c9ec` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x1000015d, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x48c9ec` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(unique, 0x4a500, 2), (unique, 0x78c00, 2), (unique, 0x78c00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x48c9ec` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (unique, 0x10000166, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x48c9ec` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (unique, 0x1000016a, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x48c9ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x48c9f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x48c9f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x48c9f4` | **INT_ADD** | `(unique, 0x78c00, 2)` | `(register, 0x40b8, 2), (const, 0xffff, 2)` | Integer addition |
| 25 | `0x48c9f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x48c9f8` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x48c9f8` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x48c9f8` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x48c9f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001bd, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x48c9f8` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x48c9fc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x48c9fc` | **CBRANCH** | `` | `(ram, 0x48ca10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x48ca00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 34 | `0x48ca04` | **CBRANCH** | `` | `(ram, 0x48ca10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x48ca08` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x48ca0c` | **BRANCH** | `` | `(ram, 0x48ca24, 1)` | Unconditional jump to target address |
| 37 | `0x48ca10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x48ca10` | **CBRANCH** | `` | `(ram, 0x48cac8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x48ca14` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000078, 4)` | P-code operation |
| 40 | `0x48ca14` | **INT_ZEXT** | `(unique, 0x10000078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x48ca18` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 42 | `0x48ca18` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100001c5, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x48ca18` | **CAST** | `(unique, 0x100001c5, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 44 | `0x48ca1c` | **CALL** | `` | `(ram, 0x3266e0, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 45 | `0x48ca1c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100001c9, 16)` | P-code operation |
| 46 | `0x48ca1c` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x48ca1c` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x48ca1c` | **CAST** | `(unique, 0x100001c9, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 49 | `0x48ca20` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 50 | `0x48ca24` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x48ca24` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x48ca24` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x48ca2c` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0xc, 4), (register, 0x40b0, 8)` | Direct function call |
| 54 | `0x48ca2c` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x48ca2c` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x48ca34` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 57 | `0x48ca34` | **CBRANCH** | `` | `(ram, 0x48ca4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x48ca34` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x48ca38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x48ca38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x48ca40` | **CALL** | `` | `(ram, 0x329cd0, 8), (register, 0x4000, 8), (register, 0x4018, 4)` | Direct function call |
| 62 | `0x48ca40` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x48ca40` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x48ca44` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 65 | `0x48ca44` | **CBRANCH** | `` | `(ram, 0x48ca70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x48ca50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2e4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x48ca50` | **CBRANCH** | `` | `(ram, 0x48ca60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x48ca58` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xb57, 4)` | Direct function call |
| 69 | `0x48ca58` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x48ca58` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x48ca5c` | **COPY** | `(ram, 0x99b2e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x48ca60` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x48ca60` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 74 | `0x48ca60` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 75 | `0x48ca60` | **CBRANCH** | `` | `(ram, 0x48ca6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x48ca60` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x48ca60` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x48ca68` | **CALL** | `` | `(ram, 0x329e60, 8), (unique, 0x10000087, 8)` | Direct function call |
| 79 | `0x48ca68` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x48ca68` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x48ca68` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0x99b2d0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x48ca6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x48ca6c` | **CBRANCH** | `` | `(ram, 0x48ca9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x48ca6c` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x48ca6c` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x48ca70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x48ca70` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x48ca70` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x48ca70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x48ca74` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8)` | Load value from memory address |
| 91 | `0x48ca74` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x48ca78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 93 | `0x48ca78` | **CBRANCH** | `` | `(ram, 0x48ca9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x48ca7c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8)` | Load value from memory address |
| 95 | `0x48ca7c` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x48ca80` | **LOAD** | `(unique, 0x10000197, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x48ca80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x48ca84` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000076, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 99 | `0x48ca84` | **CBRANCH** | `` | `(ram, 0x48cad8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x48ca84` | **INT_AND** | `(unique, 0x10000076, 1)` | `(unique, 0x10000197, 2), (const, 0x1, 2)` | Bitwise AND |
| 101 | `0x48ca8c` | **CALL** | `` | `(ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 102 | `0x48ca8c` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x48ca8c` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x48ca90` | **LOAD** | `(unique, 0x10000199, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x48ca90` | **INT_ZEXT** | `(unique, 0x100001d9, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x48ca90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40d8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x48ca90` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000199, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x48ca90` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100001d9, 8)` | Type cast without changing bit representation |
| 109 | `0x48ca94` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 110 | `0x48ca98` | **BRANCH** | `` | `(ram, 0x48caa4, 1)` | Unconditional jump to target address |
| 111 | `0x48ca9c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 112 | `0x48ca9c` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x48ca9c` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x48caa0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 115 | `0x48caa4` | **CALL** | `` | `(ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 116 | `0x48caa4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x48caa4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x48caa4` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x48caa4` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x48caa4` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x48caa4` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x48caac` | **CALL** | `` | `(ram, 0x331a90, 8), (register, 0x40a0, 8)` | Direct function call |
| 123 | `0x48caac` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x48caac` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x48cab0` | **PTRADD** | `(unique, 0x1000015d, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x48cab4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 127 | `0x48cab4` | **CBRANCH** | `` | `(ram, 0x48cabc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 128 | `0x48cab8` | **CALL** | `` | `(ram, 0x31ede0, 8)` | Direct function call |
| 129 | `0x48cab8` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x48cab8` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x48cac0` | **INT_EQUAL** | `(unique, 0x10000165, 1)` | `(unique, 0x78c00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 132 | `0x48cac0` | **CBRANCH** | `` | `(ram, 0x48c9ec, 1), (unique, 0x10000165, 1)` | Conditional branch based on boolean condition |
| 133 | `0x48cac0` | **MULTIEQUAL** | `(unique, 0x10000166, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x48cac0` | **MULTIEQUAL** | `(unique, 0x1000016a, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x48cad8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 136 | `0x48cad8` | **CBRANCH** | `` | `(ram, 0x48cae0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 137 | `0x48cadc` | **CALL** | `` | `(ram, 0x31ede0, 8)` | Direct function call |
| 138 | `0x48cadc` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x48cadc` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x48cae0` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x48cae0` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x48cae0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x48cae8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 144 | `0x48cae8` | **CBRANCH** | `` | `(ram, 0x48c9ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 145 | `0x48caec` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x48caec` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x48cb08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 148 | `0x48cb08` | **COPY** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4)` | Direct copy/assignment of a value |
| 149 | `0x48cb08` | **COPY** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4)` | Direct copy/assignment of a value |
| 150 | `0x48cb08` | **COPY** | `(ram, 0x99b2e0, 4)` | `(unique, 0x10000166, 4)` | Direct copy/assignment of a value |
| 151 | `0x48cb08` | **COPY** | `(ram, 0x99b2e4, 4)` | `(unique, 0x1000016a, 4)` | Direct copy/assignment of a value |
| 152 | `0x48cb08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| FLOAT2FLOAT | P-code operation |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| param | (register, 0x4008, 8) | ? | — | 129 | 642 | 513 |
| param | (register, 0x4008, 8) | ? | — | 127 | 642 | 515 |
| param | (register, 0x4008, 8) | ? | — | 642 | 1358 | 716 |
| flags | (register, 0x4018, 4) | ? | — | 78 | 239 | 161 |
| this | (unique, 0x23700, 8) | ? | — | 766 | 1354 | 588 |
| this | (unique, 0x23700, 8) | ? | — | 766 | 1313 | 547 |
| this | (unique, 0x1000015d, 8) | ? | — | 766 | 1311 | 545 |
| this | (register, 0x40a0, 8) | ? | — | 132 | 1313 | 1181 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 88 | 1241 | 1153 |
| state | (register, 0x4000, 4) | ? | — | 129 | 961 | 832 |
| state | (register, 0x4000, 4) | ? | — | 959 | 961 | 2 |
| state | (register, 0x4000, 4) | ? | — | 960 | 961 | 1 |
| pRVar3 | (register, 0x40d8, 8) | ? | — | 192 | 1327 | 1135 |
| repEntry | (register, 0x4000, 8) | ? | — | 1297 | 1300 | 3 |
| param_00 | (register, 0x40b0, 8) | ? | — | 112 | 962 | 850 |
| param_00 | (register, 0x40b0, 8) | ? | — | 105 | 770 | 665 |
| param_00 | (register, 0x40b0, 8) | ? | — | 264 | 770 | 506 |
| type | (register, 0x4010, 1) | ? | — | — | — | — |
| object | (register, 0x4008, 8) | ? | — | — | — | — |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 42 | 1234 | 1192 |
| sVar2 | (unique, 0x78c00, 2) | ? | — | 146 | 1235 | 1089 |
| sVar2 | (register, 0x40b8, 2) | ? | — | 1234 | 1235 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flags | typedef RwUInt32 dword | 1 |
| repEntry | RwResEntry * | 1 |
| type | typedef RwUInt8 uchar | 1 |
| object | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| param | (register, 0x4008, 8) | 0x48caa4 | CALL@0x48caa4 |
| this | (register, 0x40a0, 8) | 0x48c9ec | PTRSUB@0x48c9ec, PTRSUB@0x48c9f0, PTRSUB@0x48ca38, PTRSUB@0x48ca70, CALL@0x48caac, PTRA... |
| state | (register, 0x4000, 4) | 0x48caa4 | CALL@0x48caa4 |
| param_00 | (register, 0x40b0, 8) | 0x48ca24 | CALL@0x48ca2c, SUBPIECE@0x48ca34 |
| sVar2 | (register, 0x40b8, 2) | 0x48c9ec | INT_ADD@0x48c9f4 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 56

## Decompiler AST

Nodes: 333 | Edges: 332

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48c990 | — |
| block_1 | BlockNode | B1 | 0x48c9bc | — |
| block_2 | BlockNode | B2 | 0x48c9ec | — |
| block_3 | BlockNode | B3 | 0x48ca00 | — |
| block_4 | BlockNode | B4 | 0x48ca08 | — |
| block_5 | BlockNode | B5 | 0x48ca10 | — |
| block_6 | BlockNode | B6 | 0x48ca14 | — |
| block_7 | BlockNode | B7 | 0x48ca24 | — |
| block_8 | BlockNode | B8 | 0x48ca4c | — |
| block_9 | BlockNode | B9 | 0x48ca54 | — |
| block_10 | BlockNode | B10 | 0x48ca60 | — |
| block_11 | BlockNode | B11 | 0x48ca64 | — |
| block_12 | BlockNode | B12 | 0x48ca6c | — |
| block_13 | BlockNode | B13 | 0x48ca38 | — |
| block_14 | BlockNode | B14 | 0x48ca70 | — |
| block_15 | BlockNode | B15 | 0x48ca9c | — |
| block_16 | BlockNode | B16 | 0x48ca7c | — |
| block_17 | BlockNode | B17 | 0x48ca88 | — |
| block_18 | BlockNode | B18 | 0x48caa4 | — |
| block_19 | BlockNode | B19 | 0x48cab8 | — |
| block_20 | BlockNode | B20 | 0x48cad8 | — |
| block_21 | BlockNode | B21 | 0x48cadc | — |
| block_22 | BlockNode | B22 | 0x48cae0 | — |
| block_23 | BlockNode | B23 | 0x48cac0 | — |
| block_24 | BlockNode | B24 | 0x48caec | — |
| block_25 | BlockNode | B25 | 0x48caec | — |
| stmt_0 | StmtNode | load | 0x48c9b0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48c9b0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48c9b0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48c9b0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48c9b0 | 4 |
| expr_9 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x1000019d, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48c9b0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48c9b0 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a5, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48c9b8 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x48c9b8 | 8 |
| expr_17 | ExprNode | None (ram, 0x48caec, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x48c9e4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48c9e4 | 10 |
| expr_21 | ExprNode | (unique, 0x100000af, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48c9e4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48c9e4 | 12 |
| expr_25 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100001ad, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48c9e4 | 13 |
| expr_27 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x1000012d, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48c9e4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b5, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48c9e8 | 15 |
| expr_31 | ExprNode | (unique, 0x24900, 4) (register, 0x4018, 4), (const, 0x84, 4) | — | — |
| stmt_32 | StmtNode | load | 0x48c9ec | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48c9ec | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x1000015d, 8), (unique,... | — | — |
| stmt_36 | StmtNode | assignment | 0x48c9ec | 18 |
| expr_37 | ExprNode | (register, 0x40b8, 2) (unique, 0x4a500, 2), (unique, 0x78c00, 2), (unique, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x48c9ec | 19 |
| expr_39 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (unique, 0x10000166, 4), (ram, 0x99b2e... | — | — |
| stmt_40 | StmtNode | assignment | 0x48c9ec | 20 |
| expr_41 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (unique, 0x1000016a, 4), (ram, 0x99b2e... | — | — |
| stmt_42 | StmtNode | assignment | 0x48c9ec | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x48, 8) | — | — |
| stmt_44 | StmtNode | load | 0x48c9f0 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48c9f0 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x50, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x48c9f4 | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 2) (register, 0x40b8, 2), (const, 0xffff, 2) | — | — |
| stmt_50 | StmtNode | load | 0x48c9f8 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48c9f8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x48c9f8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x48c9f8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x48c9f8 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001bd, 8), (const, 0x3, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x48c9f8 | 30 |
| expr_61 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x1000016e, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48c9fc | 31 |
| expr_63 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x48c9fc | 32 |
| expr_65 | ExprNode | None (ram, 0x48ca10, 1), (unique, 0x31300, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x48ca00 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x48ca04 | 34 |
| expr_69 | ExprNode | None (ram, 0x48ca10, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x48ca08 | 35 |
| expr_71 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x48ca0c | 36 |
| expr_73 | ExprNode | None (ram, 0x48ca24, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x48ca10 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x48ca10 | 38 |
| expr_77 | ExprNode | None (ram, 0x48cac8, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x48ca14 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (unique, 0x10000078, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48ca14 | 40 |
| expr_81 | ExprNode | (unique, 0x10000078, 4) (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x48ca18 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x48ca18 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 16) (unique, 0x100001c5, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x48ca18 | 43 |
| expr_87 | ExprNode | (unique, 0x100001c5, 4) (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | call | 0x48ca1c | 44 |
| expr_89 | ExprNode | None (ram, 0x3266e0, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x48ca1c | 45 |
| expr_91 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100001c9, 16) | — | — |
| stmt_92 | StmtNode | assignment | 0x48ca1c | 46 |
| expr_93 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x107, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x48ca1c | 47 |
| expr_95 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x107, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48ca1c | 48 |
| expr_97 | ExprNode | (unique, 0x100001c9, 16) (register, 0x5000, 16) | — | — |
| stmt_98 | StmtNode | assignment | 0x48ca20 | 49 |
| expr_99 | ExprNode | (register, 0x40b0, 8) (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x48ca24 | 50 |
| expr_101 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x48ca24 | 51 |
| expr_103 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x48ca24 | 52 |
| expr_105 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_106 | StmtNode | call | 0x48ca2c | 53 |
| expr_107 | ExprNode | None (ram, 0x327dd0, 8), (const, 0xc, 4), (register, 0x40b0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x48ca2c | 54 |
| expr_109 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x70, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x48ca2c | 55 |
| expr_111 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x70, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x48ca34 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2e0, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x48ca34 | 57 |
| expr_115 | ExprNode | None (ram, 0x48ca4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x48ca34 | 58 |
| expr_117 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | load | 0x48ca38 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x48ca38 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x48, 8) | — | — |
| stmt_122 | StmtNode | call | 0x48ca40 | 61 |
| expr_123 | ExprNode | None (ram, 0x329cd0, 8), (register, 0x4000, 8), (register, 0x4018, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x48ca40 | 62 |
| expr_125 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x7a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x48ca40 | 63 |
| expr_127 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x7a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x48ca44 | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x48ca44 | 65 |
| expr_131 | ExprNode | None (ram, 0x48ca70, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x48ca50 | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2e4, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x48ca50 | 67 |
| expr_135 | ExprNode | None (ram, 0x48ca60, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | call | 0x48ca58 | 68 |
| expr_137 | ExprNode | None (ram, 0x3286d0, 8), (const, 0xb57, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x48ca58 | 69 |
| expr_139 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0xeb, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x48ca58 | 70 |
| expr_141 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0xeb, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x48ca5c | 71 |
| expr_143 | ExprNode | (ram, 0x99b2e4, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x48ca60 | 72 |
| expr_145 | ExprNode | (unique, 0x30900, 4) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x48ca60 | 73 |
| expr_147 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x48ca60 | 74 |
| expr_149 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x48ca60 | 75 |
| expr_151 | ExprNode | None (ram, 0x48ca6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x48ca60 | 76 |
| expr_153 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x48ca60 | 77 |
| expr_155 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_156 | StmtNode | call | 0x48ca68 | 78 |
| expr_157 | ExprNode | None (ram, 0x329e60, 8), (unique, 0x10000087, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x48ca68 | 79 |
| expr_159 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0xf6, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x48ca68 | 80 |
| expr_161 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0xf6, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x48ca68 | 81 |
| expr_163 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0x99b2d0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x48ca6c | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x48ca6c | 83 |
| expr_167 | ExprNode | None (ram, 0x48ca9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x48ca6c | 84 |
| expr_169 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x48ca6c | 85 |
| expr_171 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_172 | StmtNode | load | 0x48ca70 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x48ca70 | 87 |
| expr_175 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x48ca70 | 88 |
| expr_177 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x48ca70 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x48, 8) | — | — |
| stmt_180 | StmtNode | load | 0x48ca74 | 90 |
| expr_181 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x100000ef, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x48ca74 | 91 |
| expr_183 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x48ca78 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x48ca78 | 93 |
| expr_187 | ExprNode | None (ram, 0x48ca9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | load | 0x48ca7c | 94 |
| expr_189 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000014d, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x48ca7c | 95 |
| expr_191 | ExprNode | (unique, 0x1000014d, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x48ca80 | 96 |
| expr_193 | ExprNode | (unique, 0x10000197, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x48ca80 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x48ca84 | 98 |
| expr_197 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000076, 1), (const, 0x0, 2) | — | — |
| stmt_198 | StmtNode | branch | 0x48ca84 | 99 |
| expr_199 | ExprNode | None (ram, 0x48cad8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x48ca84 | 100 |
| expr_201 | ExprNode | (unique, 0x10000076, 1) (unique, 0x10000197, 2), (const, 0x1, 2) | — | — |
| stmt_202 | StmtNode | call | 0x48ca8c | 101 |
| expr_203 | ExprNode | None (ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x48ca8c | 102 |
| expr_205 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0xcf, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x48ca8c | 103 |
| expr_207 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0xcf, 4) | — | — |
| stmt_208 | StmtNode | load | 0x48ca90 | 104 |
| expr_209 | ExprNode | (unique, 0x10000199, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x48ca90 | 105 |
| expr_211 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x4a100, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x48ca90 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (register, 0x40d8, 8), (const, 0x60, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x48ca90 | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000199, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x48ca90 | 108 |
| expr_217 | ExprNode | (register, 0x4008, 8) (unique, 0x100001d9, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x48ca94 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (const, 0x9, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x48ca98 | 110 |
| expr_221 | ExprNode | None (ram, 0x48caa4, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x48ca9c | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x48ca9c | 112 |
| expr_225 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x48ca9c | 113 |
| expr_227 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x48caa0 | 114 |
| expr_229 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | call | 0x48caa4 | 115 |
| expr_231 | ExprNode | None (ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x48caa4 | 116 |
| expr_233 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x48caa4 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x48caa4 | 118 |
| expr_237 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x81, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x48caa4 | 119 |
| expr_239 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x48caa4 | 120 |
| expr_241 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x81, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x48caa4 | 121 |
| expr_243 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_244 | StmtNode | call | 0x48caac | 122 |
| expr_245 | ExprNode | None (ram, 0x331a90, 8), (register, 0x40a0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x48caac | 123 |
| expr_247 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x84, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x48caac | 124 |
| expr_249 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x84, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x48cab0 | 125 |
| expr_251 | ExprNode | (unique, 0x1000015d, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x58, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x48cab4 | 126 |
| expr_253 | ExprNode | (unique, 0x31500, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x48cab4 | 127 |
| expr_255 | ExprNode | None (ram, 0x48cabc, 1), (unique, 0x31500, 1) | — | — |
| stmt_256 | StmtNode | call | 0x48cab8 | 128 |
| expr_257 | ExprNode | None (ram, 0x31ede0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x48cab8 | 129 |
| expr_259 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x8f, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x48cab8 | 130 |
| expr_261 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x8f, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x48cac0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000165, 1) (unique, 0x78c00, 2), (const, 0x0, 2) | — | — |
| stmt_264 | StmtNode | branch | 0x48cac0 | 132 |
| expr_265 | ExprNode | None (ram, 0x48c9ec, 1), (unique, 0x10000165, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x48cac0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000166, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e... | — | — |
| stmt_268 | StmtNode | assignment | 0x48cac0 | 134 |
| expr_269 | ExprNode | (unique, 0x1000016a, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e... | — | — |
| stmt_270 | StmtNode | assignment | 0x48cad8 | 135 |
| expr_271 | ExprNode | (unique, 0x31500, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x48cad8 | 136 |
| expr_273 | ExprNode | None (ram, 0x48cae0, 1), (unique, 0x31500, 1) | — | — |
| stmt_274 | StmtNode | call | 0x48cadc | 137 |
| expr_275 | ExprNode | None (ram, 0x31ede0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x48cadc | 138 |
| expr_277 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0xd8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x48cadc | 139 |
| expr_279 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0xd8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x48cae0 | 140 |
| expr_281 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x48cae0 | 141 |
| expr_283 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x48cae0 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x58, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x48cae8 | 143 |
| expr_287 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 2), (const, 0x0, 2) | — | — |
| stmt_288 | StmtNode | branch | 0x48cae8 | 144 |
| expr_289 | ExprNode | None (ram, 0x48c9ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x48caec | 145 |
| expr_291 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x48caec | 146 |
| expr_293 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_294 | StmtNode | return | 0x48cb08 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x48cb08 | 148 |
| expr_297 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x48cb08 | 149 |
| expr_299 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x48cb08 | 150 |
| expr_301 | ExprNode | (ram, 0x99b2e0, 4) (unique, 0x10000166, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x48cb08 | 151 |
| expr_303 | ExprNode | (ram, 0x99b2e4, 4) (unique, 0x1000016a, 4) | — | — |
| stmt_304 | StmtNode | return | 0x48cb08 | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48c9b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x48c9b0 | (unique, 0x1000008f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 2 | 0x48c9b0 | (unique, 0x10000097, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 3 | 0x48c9b0 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 4 | 0x48c9b0 | (unique, 0x100001a5, 8) = (unique, 0x1000019d, 8) + (const, 0x2, 8) | (unique, 0x100001a5, 8) | (unique, 0x1000019d, 8), (const, 0x2, 8) | exact |
| 5 | 0x48c9b0 | (unique, 0x1000019d, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0x1000019d, 8) | (unique, 0x1000011d, 8) | inferred |
| 6 | 0x48c9b0 | (unique, 0xbe00, 8) = cast((unique, 0x100001a5, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a5, 8) | inferred |
| 7 | 0x48c9b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 8 | 0x48c9b8 | if ((unique, 0x31500, 1)) goto (ram, 0x48caec, 1) |  | (ram, 0x48caec, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x48c9e4 | (unique, 0x100000a7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 10 | 0x48c9e4 | (unique, 0x100000af, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 11 | 0x48c9e4 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 12 | 0x48c9e4 | (unique, 0x100001b5, 8) = (unique, 0x100001ad, 8) + (const, 0x4, 8) | (unique, 0x100001b5, 8) | (unique, 0x100001ad, 8), (const, 0x4, 8) | exact |
| 13 | 0x48c9e4 | (unique, 0x100001ad, 8) = cast((unique, 0x1000012d, 8)) | (unique, 0x100001ad, 8) | (unique, 0x1000012d, 8) | inferred |
| 14 | 0x48c9e4 | (unique, 0x23700, 8) = cast((unique, 0x100001b5, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b5, 8) | inferred |
| 15 | 0x48c9e8 | (unique, 0x24900, 4) = int_and((register, 0x4018, 4), (const, 0x84, 4)) | (unique, 0x24900, 4) | (register, 0x4018, 4), (const, 0x84, 4) | inferred |
| 16 | 0x48c9ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x48c9ec | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x1000015d, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x1000015d, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x48c9ec | (register, 0x40b8, 2) = phi((unique, 0x4a500, 2), (unique, 0x78c00, 2), (unique, 0x78c00, 2)) | (register, 0x40b8, 2) | (unique, 0x4a500, 2), (unique, 0x78c00, 2), (unique, 0x78c00, 2) | inferred |
| 19 | 0x48c9ec | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (unique, 0x10000166, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (unique, 0x10000166, 4), (ram, 0x99b2e0, 4) | inferred |
| 20 | 0x48c9ec | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (unique, 0x1000016a, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (unique, 0x1000016a, 4), (ram, 0x99b2e4, 4) | inferred |
| 21 | 0x48c9ec | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x48, 8) | inferred |
| 22 | 0x48c9f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x48c9f0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x50, 8) | inferred |
| 24 | 0x48c9f4 | (unique, 0x78c00, 2) = (register, 0x40b8, 2) + (const, 0xffff, 2) | (unique, 0x78c00, 2) | (register, 0x40b8, 2), (const, 0xffff, 2) | exact |
| 25 | 0x48c9f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x48c9f8 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100000cf, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 27 | 0x48c9f8 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 28 | 0x48c9f8 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 29 | 0x48c9f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001bd, 8), (const, 0x3, 8) | inferred |
| 30 | 0x48c9f8 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 4)) | (unique, 0x100001bd, 8) | (unique, 0x1000016e, 8), (const, 0x0, 4) | inferred |
| 31 | 0x48c9fc | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 32 | 0x48c9fc | if ((unique, 0x31300, 1)) goto (ram, 0x48ca10, 1) |  | (ram, 0x48ca10, 1), (unique, 0x31300, 1) | inferred |
| 33 | 0x48ca00 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 34 | 0x48ca04 | if ((register, 0x108, 1)) goto (ram, 0x48ca10, 1) |  | (ram, 0x48ca10, 1), (register, 0x108, 1) | inferred |
| 35 | 0x48ca08 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x48ca0c | branch((ram, 0x48ca24, 1)) |  | (ram, 0x48ca24, 1) | inferred |
| 37 | 0x48ca10 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 38 | 0x48ca10 | if ((unique, 0x31500, 1)) goto (ram, 0x48cac8, 1) |  | (ram, 0x48cac8, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x48ca14 | (register, 0x5000, 4) = int2float((unique, 0x10000078, 4)) | (register, 0x5000, 4) | (unique, 0x10000078, 4) | inferred |
| 40 | 0x48ca14 | (unique, 0x10000078, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000078, 4) | (unique, 0x4a100, 1) | inferred |
| 41 | 0x48ca18 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 42 | 0x48ca18 | (register, 0x5000, 16) = int_zext((unique, 0x100001c5, 4)) | (register, 0x5000, 16) | (unique, 0x100001c5, 4) | inferred |
| 43 | 0x48ca18 | (unique, 0x100001c5, 4) = cast((register, 0x5000, 4)) | (unique, 0x100001c5, 4) | (register, 0x5000, 4) | inferred |
| 44 | 0x48ca1c | (ram, 0x3266e0, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x3266e0, 8), (VARIABLE, 0x0, 4) | inferred |
| 45 | 0x48ca1c | (VARIABLE, 0x0, 4) = float2float((unique, 0x100001c9, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100001c9, 16) | inferred |
| 46 | 0x48ca1c | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x107, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x107, 4) | inferred |
| 47 | 0x48ca1c | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x107, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x107, 4) | inferred |
| 48 | 0x48ca1c | (unique, 0x100001c9, 16) = cast((register, 0x5000, 16)) | (unique, 0x100001c9, 16) | (register, 0x5000, 16) | inferred |
| 49 | 0x48ca20 | (register, 0x40b0, 8) = copy((const, 0x1, 8)) | (register, 0x40b0, 8) | (const, 0x1, 8) | inferred |
| 50 | 0x48ca24 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 51 | 0x48ca24 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 52 | 0x48ca24 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 53 | 0x48ca2c | (ram, 0x327dd0, 8)((const, 0xc, 4), (register, 0x40b0, 8)) |  | (ram, 0x327dd0, 8), (const, 0xc, 4), (register, 0x40b0, 8) | inferred |
| 54 | 0x48ca2c | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x70, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x70, 4) | inferred |
| 55 | 0x48ca2c | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x70, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x70, 4) | inferred |
| 56 | 0x48ca34 | (unique, 0x31500, 1) = int_equal((ram, 0x99b2e0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2e0, 4), (const, 0x0, 4) | inferred |
| 57 | 0x48ca34 | if ((unique, 0x31500, 1)) goto (ram, 0x48ca4c, 1) |  | (ram, 0x48ca4c, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x48ca34 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 59 | 0x48ca38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x48ca38 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x48, 8) | inferred |
| 61 | 0x48ca40 | (ram, 0x329cd0, 8)((register, 0x4000, 8), (register, 0x4018, 4)) |  | (ram, 0x329cd0, 8), (register, 0x4000, 8), (register, 0x4018, 4) | inferred |
| 62 | 0x48ca40 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x7a, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x7a, 4) | inferred |
| 63 | 0x48ca40 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x7a, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x7a, 4) | inferred |
| 64 | 0x48ca44 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 65 | 0x48ca44 | if ((unique, 0x31300, 1)) goto (ram, 0x48ca70, 1) |  | (ram, 0x48ca70, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x48ca50 | (unique, 0x31500, 1) = int_notequal((ram, 0x99b2e4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2e4, 4), (const, 0x0, 4) | inferred |
| 67 | 0x48ca50 | if ((unique, 0x31500, 1)) goto (ram, 0x48ca60, 1) |  | (ram, 0x48ca60, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x48ca58 | (ram, 0x3286d0, 8)((const, 0xb57, 4)) |  | (ram, 0x3286d0, 8), (const, 0xb57, 4) | inferred |
| 69 | 0x48ca58 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0xeb, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0xeb, 4) | inferred |
| 70 | 0x48ca58 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0xeb, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0xeb, 4) | inferred |
| 71 | 0x48ca5c | (ram, 0x99b2e4, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2e4, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x48ca60 | (unique, 0x30900, 4) = int_right((register, 0x4018, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 73 | 0x48ca60 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 74 | 0x48ca60 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 75 | 0x48ca60 | if ((unique, 0x30c00, 1)) goto (ram, 0x48ca6c, 1) |  | (ram, 0x48ca6c, 1), (unique, 0x30c00, 1) | inferred |
| 76 | 0x48ca60 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 77 | 0x48ca60 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 78 | 0x48ca68 | (ram, 0x329e60, 8)((unique, 0x10000087, 8)) |  | (ram, 0x329e60, 8), (unique, 0x10000087, 8) | inferred |
| 79 | 0x48ca68 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0xf6, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0xf6, 4) | inferred |
| 80 | 0x48ca68 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0xf6, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0xf6, 4) | inferred |
| 81 | 0x48ca68 | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0x99b2d0, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0x99b2d0, 8) | inferred |
| 82 | 0x48ca6c | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 83 | 0x48ca6c | if ((unique, 0x31500, 1)) goto (ram, 0x48ca9c, 1) |  | (ram, 0x48ca9c, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x48ca6c | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 85 | 0x48ca6c | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 86 | 0x48ca70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x48ca70 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 88 | 0x48ca70 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 89 | 0x48ca70 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x48, 8) | inferred |
| 90 | 0x48ca74 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x100000ef, 8) | exact |
| 91 | 0x48ca74 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 92 | 0x48ca78 | (unique, 0x31600, 1) = int_equal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 93 | 0x48ca78 | if ((unique, 0x31600, 1)) goto (ram, 0x48ca9c, 1) |  | (ram, 0x48ca9c, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x48ca7c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000014d, 8) | exact |
| 95 | 0x48ca7c | (unique, 0x1000014d, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 96 | 0x48ca80 | (unique, 0x10000197, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000197, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x48ca80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 98 | 0x48ca84 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000076, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000076, 1), (const, 0x0, 2) | inferred |
| 99 | 0x48ca84 | if ((unique, 0x30c00, 1)) goto (ram, 0x48cad8, 1) |  | (ram, 0x48cad8, 1), (unique, 0x30c00, 1) | inferred |
| 100 | 0x48ca84 | (unique, 0x10000076, 1) = int_and((unique, 0x10000197, 2), (const, 0x1, 2)) | (unique, 0x10000076, 1) | (unique, 0x10000197, 2), (const, 0x1, 2) | inferred |
| 101 | 0x48ca8c | (ram, 0x32e910, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 102 | 0x48ca8c | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0xcf, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0xcf, 4) | inferred |
| 103 | 0x48ca8c | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0xcf, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0xcf, 4) | inferred |
| 104 | 0x48ca90 | (unique, 0x10000199, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000199, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x48ca90 | (unique, 0x100001d9, 8) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100001d9, 8) | (unique, 0x4a100, 1) | inferred |
| 106 | 0x48ca90 | (unique, 0xbc00, 8) = ptrsub((register, 0x40d8, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x40d8, 8), (const, 0x60, 8) | inferred |
| 107 | 0x48ca90 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000199, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000199, 4), (const, 0x0, 4) | inferred |
| 108 | 0x48ca90 | (register, 0x4008, 8) = cast((unique, 0x100001d9, 8)) | (register, 0x4008, 8) | (unique, 0x100001d9, 8) | inferred |
| 109 | 0x48ca94 | (register, 0x4000, 4) = copy((const, 0x9, 4)) | (register, 0x4000, 4) | (const, 0x9, 4) | inferred |
| 110 | 0x48ca98 | branch((ram, 0x48caa4, 1)) |  | (ram, 0x48caa4, 1) | inferred |
| 111 | 0x48ca9c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 112 | 0x48ca9c | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 113 | 0x48ca9c | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 114 | 0x48caa0 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 115 | 0x48caa4 | (ram, 0x327dd0, 8)((register, 0x4000, 4), (register, 0x4008, 8)) |  | (ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 116 | 0x48caa4 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 117 | 0x48caa4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 118 | 0x48caa4 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x81, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x81, 4) | inferred |
| 119 | 0x48caa4 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 120 | 0x48caa4 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x81, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x81, 4) | inferred |
| 121 | 0x48caa4 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 122 | 0x48caac | (ram, 0x331a90, 8)((register, 0x40a0, 8)) |  | (ram, 0x331a90, 8), (register, 0x40a0, 8) | inferred |
| 123 | 0x48caac | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x84, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x84, 4) | inferred |
| 124 | 0x48caac | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x84, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x84, 4) | inferred |
| 125 | 0x48cab0 | (unique, 0x1000015d, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0x1000015d, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 126 | 0x48cab4 | (unique, 0x31500, 1) = int_notequal((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 127 | 0x48cab4 | if ((unique, 0x31500, 1)) goto (ram, 0x48cabc, 1) |  | (ram, 0x48cabc, 1), (unique, 0x31500, 1) | inferred |
| 128 | 0x48cab8 | (ram, 0x31ede0, 8)() |  | (ram, 0x31ede0, 8) | inferred |
| 129 | 0x48cab8 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x8f, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x8f, 4) | inferred |
| 130 | 0x48cab8 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x8f, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x8f, 4) | inferred |
| 131 | 0x48cac0 | (unique, 0x10000165, 1) = int_equal((unique, 0x78c00, 2), (const, 0x0, 2)) | (unique, 0x10000165, 1) | (unique, 0x78c00, 2), (const, 0x0, 2) | inferred |
| 132 | 0x48cac0 | if ((unique, 0x10000165, 1)) goto (ram, 0x48c9ec, 1) |  | (ram, 0x48c9ec, 1), (unique, 0x10000165, 1) | inferred |
| 133 | 0x48cac0 | (unique, 0x10000166, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (unique, 0x10000166, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 134 | 0x48cac0 | (unique, 0x1000016a, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (unique, 0x1000016a, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 135 | 0x48cad8 | (unique, 0x31500, 1) = int_notequal((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 136 | 0x48cad8 | if ((unique, 0x31500, 1)) goto (ram, 0x48cae0, 1) |  | (ram, 0x48cae0, 1), (unique, 0x31500, 1) | inferred |
| 137 | 0x48cadc | (ram, 0x31ede0, 8)() |  | (ram, 0x31ede0, 8) | inferred |
| 138 | 0x48cadc | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0xd8, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0xd8, 4) | inferred |
| 139 | 0x48cadc | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0xd8, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0xd8, 4) | inferred |
| 140 | 0x48cae0 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 141 | 0x48cae0 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 142 | 0x48cae0 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 143 | 0x48cae8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x78c00, 2), (const, 0x0, 2) | inferred |
| 144 | 0x48cae8 | if ((unique, 0x31300, 1)) goto (ram, 0x48c9ec, 1) |  | (ram, 0x48c9ec, 1), (unique, 0x31300, 1) | inferred |
| 145 | 0x48caec | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 146 | 0x48caec | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 147 | 0x48cb08 | return  |  | (const, 0x0, 8) | inferred |
| 148 | 0x48cb08 | (ram, 0x99b2e0, 4) = copy((ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4) | inferred |
| 149 | 0x48cb08 | (ram, 0x99b2e4, 4) = copy((ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4) | inferred |
| 150 | 0x48cb08 | (ram, 0x99b2e0, 4) = copy((unique, 0x10000166, 4)) | (ram, 0x99b2e0, 4) | (unique, 0x10000166, 4) | inferred |
| 151 | 0x48cb08 | (ram, 0x99b2e4, 4) = copy((unique, 0x1000016a, 4)) | (ram, 0x99b2e4, 4) | (unique, 0x1000016a, 4) | inferred |
| 152 | 0x48cb08 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x48c990\n0x48c9b8"]
    BB1["Block 1\n0x48c9bc\n0x48c9e8"]
    BB2["Block 2\n0x48c9ec\n0x48c9fc"]
    BB3["Block 3\n0x48ca00\n0x48ca04"]
    BB4["Block 4\n0x48ca08\n0x48ca0c"]
    BB5["Block 5\n0x48ca10\n0x48ca10"]
    BB6["Block 6\n0x48ca14\n0x48ca20"]
    BB7["Block 7\n0x48ca24\n0x48ca34"]
    BB8["Block 8\n0x48ca4c\n0x48ca50"]
    BB9["Block 9\n0x48ca54\n0x48ca5c"]
    BB10["Block 10\n0x48ca60\n0x48ca60"]
    BB11["Block 11\n0x48ca64\n0x48ca68"]
    BB12["Block 12\n0x48ca6c\n0x48ca6c"]
    BB13["Block 13\n0x48ca38\n0x48ca44"]
    BB14["Block 14\n0x48ca70\n0x48ca78"]
    BB15["Block 15\n0x48ca9c\n0x48caa0"]
    BB16["Block 16\n0x48ca7c\n0x48ca84"]
    BB17["Block 17\n0x48ca88\n0x48ca98"]
    BB18["Block 18\n0x48caa4\n0x48cab4"]
    BB19["Block 19\n0x48cab8\n0x48cab8"]
    BB20["Block 20\n0x48cad8\n0x48cad8"]
    BB21["Block 21\n0x48cadc\n0x48cadc"]
    BB22["Block 22\n0x48cae0\n0x48cae8"]
    BB23["Block 23\n0x48cac0\n0x48cac0"]
    BB24["Block 24\n0x48caec\n0x48cb08"]
    BB25["Block 25\n0x48caec\n0x48cb08"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB23
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB2
    BB23 -->|"branch false"| BB2
    BB23 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48c990 | 0x48c9b8 | 0 | 2 |
| 1 | 0x48c9bc | 0x48c9e8 | 1 | 1 |
| 2 | 0x48c9ec | 0x48c9fc | 3 | 2 |
| 3 | 0x48ca00 | 0x48ca04 | 1 | 2 |
| 4 | 0x48ca08 | 0x48ca0c | 1 | 1 |
| 5 | 0x48ca10 | 0x48ca10 | 2 | 2 |
| 6 | 0x48ca14 | 0x48ca20 | 1 | 1 |
| 7 | 0x48ca24 | 0x48ca34 | 2 | 2 |
| 8 | 0x48ca4c | 0x48ca50 | 1 | 2 |
| 9 | 0x48ca54 | 0x48ca5c | 1 | 1 |
| 10 | 0x48ca60 | 0x48ca60 | 2 | 2 |
| 11 | 0x48ca64 | 0x48ca68 | 1 | 1 |
| 12 | 0x48ca6c | 0x48ca6c | 2 | 2 |
| 13 | 0x48ca38 | 0x48ca44 | 1 | 2 |
| 14 | 0x48ca70 | 0x48ca78 | 2 | 2 |
| 15 | 0x48ca9c | 0x48caa0 | 3 | 1 |
| 16 | 0x48ca7c | 0x48ca84 | 1 | 2 |
| 17 | 0x48ca88 | 0x48ca98 | 1 | 1 |
| 18 | 0x48caa4 | 0x48cab4 | 2 | 2 |
| 19 | 0x48cab8 | 0x48cab8 | 1 | 1 |
| 20 | 0x48cad8 | 0x48cad8 | 1 | 2 |
| 21 | 0x48cadc | 0x48cadc | 1 | 1 |
| 22 | 0x48cae0 | 0x48cae8 | 2 | 2 |
| 23 | 0x48cac0 | 0x48cac0 | 3 | 2 |
| 24 | 0x48caec | 0x48cb08 | 1 | 0 |
| 25 | 0x48caec | 0x48cb08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x48c990\n0x48c9bb"]
    BB1["Block 1\n0x48c9bc\n0x48c9eb"]
    BB2["Block 2\n0x48c9ec\n0x48c9ff"]
    BB3["Block 3\n0x48ca00\n0x48ca07"]
    BB4["Block 4\n0x48ca08\n0x48ca0f"]
    BB5["Block 5\n0x48ca10\n0x48ca13"]
    BB6["Block 6\n0x48ca14\n0x48ca23"]
    BB7["Block 7\n0x48ca24\n0x48ca37"]
    BB8["Block 8\n0x48ca38\n0x48ca47"]
    BB9["Block 9\n0x48ca48\n0x48ca4b"]
    BB10["Block 10\n0x48ca4c\n0x48ca53"]
    BB11["Block 11\n0x48ca54\n0x48ca5f"]
    BB12["Block 12\n0x48ca60\n0x48ca63"]
    BB13["Block 13\n0x48ca64\n0x48ca6b"]
    BB14["Block 14\n0x48ca6c\n0x48ca6f"]
    BB15["Block 15\n0x48ca70\n0x48ca7b"]
    BB16["Block 16\n0x48ca7c\n0x48ca87"]
    BB17["Block 17\n0x48ca88\n0x48ca9b"]
    BB18["Block 18\n0x48ca9c\n0x48caa3"]
    BB19["Block 19\n0x48caa4\n0x48cab7"]
    BB20["Block 20\n0x48cab8\n0x48cabb"]
    BB21["Block 21\n0x48cabc\n0x48cac3"]
    BB22["Block 22\n0x48cac4\n0x48cac7"]
    BB23["Block 23\n0x48cac8\n0x48cad3"]
    BB24["Block 24\n0x48cad4\n0x48cad7"]
    BB25["Block 25\n0x48cad8\n0x48cadb"]
    BB26["Block 26\n0x48cadc\n0x48cadf"]
    BB27["Block 27\n0x48cae0\n0x48caeb"]
    BB28["Block 28\n0x48caec\n0x48cb0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB28
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB23
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB18
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB25
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB2
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB28
    BB23 -->|"CONDITIONAL JUMP"| BB2
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB28
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB2
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48c990 | 0x48c9bb | 11 |
| 1 | 0x48c9bc | 0x48c9eb | 12 |
| 2 | 0x48c9ec | 0x48c9ff | 5 |
| 3 | 0x48ca00 | 0x48ca07 | 2 |
| 4 | 0x48ca08 | 0x48ca0f | 2 |
| 5 | 0x48ca10 | 0x48ca13 | 1 |
| 6 | 0x48ca14 | 0x48ca23 | 4 |
| 7 | 0x48ca24 | 0x48ca37 | 5 |
| 8 | 0x48ca38 | 0x48ca47 | 4 |
| 9 | 0x48ca48 | 0x48ca4b | 1 |
| 10 | 0x48ca4c | 0x48ca53 | 2 |
| 11 | 0x48ca54 | 0x48ca5f | 3 |
| 12 | 0x48ca60 | 0x48ca63 | 1 |
| 13 | 0x48ca64 | 0x48ca6b | 2 |
| 14 | 0x48ca6c | 0x48ca6f | 1 |
| 15 | 0x48ca70 | 0x48ca7b | 3 |
| 16 | 0x48ca7c | 0x48ca87 | 3 |
| 17 | 0x48ca88 | 0x48ca9b | 5 |
| 18 | 0x48ca9c | 0x48caa3 | 2 |
| 19 | 0x48caa4 | 0x48cab7 | 5 |
| 20 | 0x48cab8 | 0x48cabb | 1 |
| 21 | 0x48cabc | 0x48cac3 | 2 |
| 22 | 0x48cac4 | 0x48cac7 | 1 |
| 23 | 0x48cac8 | 0x48cad3 | 3 |
| 24 | 0x48cad4 | 0x48cad7 | 1 |
| 25 | 0x48cad8 | 0x48cadb | 1 |
| 26 | 0x48cadc | 0x48cadf | 1 |
| 27 | 0x48cae0 | 0x48caeb | 3 |
| 28 | 0x48caec | 0x48cb0b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 7 | 13 |
| 7 | 14 |
| 7 | 15 |
| 14 | 16 |
| 16 | 17 |
| 7 | 18 |
| 18 | 19 |
| 16 | 20 |
| 20 | 21 |
| 20 | 22 |
| 2 | 23 |
| 0 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flags | typedef RwUInt32 dword |
| parameter | repEntry | RwResEntry * |
| parameter | type | typedef RwUInt8 uchar |
| parameter | object | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3266e0, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x329cd0, 8) |
| call_arg | callee: (ram, 0x3286d0, 8) |
| call_arg | callee: (ram, 0x329e60, 8) |
| call_arg | callee: (ram, 0x32e910, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x331a90, 8) |
| call_arg | callee: (ram, 0x31ede0, 8) |
| call_arg | callee: (ram, 0x31ede0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CustomPipeRenderCB["CustomPipeRenderCB"]
    emu_EnableAlphaModulate_callee["emu_EnableAlphaModulate"]
    CustomPipeRenderCB -->|"call"| emu_EnableAlphaModulate_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    CustomPipeRenderCB -->|"call"| _rwOpenGLSetRenderState_callee
    _rwOpenGLLightsSetMaterialProperties_callee["_rwOpenGLLightsSetMaterialProperties"]
    CustomPipeRenderCB -->|"call"| _rwOpenGLLightsSetMaterialProperties_callee
    emu_glDisable_callee["emu_glDisable"]
    CustomPipeRenderCB -->|"call"| emu_glDisable_callee
    emu_glColor4fv_callee["emu_glColor4fv"]
    CustomPipeRenderCB -->|"call"| emu_glColor4fv_callee
    _rwOpenGLSetRenderStateNoExtras_callee["_rwOpenGLSetRenderStateNoExtras"]
    CustomPipeRenderCB -->|"call"| _rwOpenGLSetRenderStateNoExtras_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    CustomPipeRenderCB -->|"call"| _rwOpenGLSetRenderState_callee
    DrawStored_callee["DrawStored"]
    CustomPipeRenderCB -->|"call"| DrawStored_callee
    emu_DisableAlphaModulate_callee["emu_DisableAlphaModulate"]
    CustomPipeRenderCB -->|"call"| emu_DisableAlphaModulate_callee
    emu_DisableAlphaModulate_callee["emu_DisableAlphaModulate"]
    CustomPipeRenderCB -->|"call"| emu_DisableAlphaModulate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_EnableAlphaModulate` | `—` | `0x3266e0` | `0x48ca1c` | No | Yes | emu_EnableAlphaModulate |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x48ca2c` | No | Yes | _rwOpenGLSetRenderState |
| `_rwOpenGLLightsSetMaterialProperties` | `—` | `0x329cd0` | `0x48ca40` | No | Yes | _rwOpenGLLightsSetMaterialProperties |
| `emu_glDisable` | `—` | `0x3286d0` | `0x48ca58` | No | Yes | emu_glDisable |
| `emu_glColor4fv` | `—` | `0x329e60` | `0x48ca68` | No | Yes | emu_glColor4fv |
| `_rwOpenGLSetRenderStateNoExtras` | `—` | `0x32e910` | `0x48ca8c` | No | Yes | _rwOpenGLSetRenderStateNoExtras |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x48caa4` | No | Yes | _rwOpenGLSetRenderState |
| `DrawStored` | `RxOpenGLMeshInstanceData` | `0x331a90` | `0x48caac` | No | Yes | DrawStored |
| `emu_DisableAlphaModulate` | `—` | `0x31ede0` | `0x48cab8` | No | Yes | emu_DisableAlphaModulate |
| `emu_DisableAlphaModulate` | `—` | `0x31ede0` | `0x48cadc` | No | Yes | emu_DisableAlphaModulate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9507e8` | — | — | DATA | No | Yes |
| `0x870570` | — | — | INDIRECTION | No | Yes |
| `0x8aecd0` | — | — | DATA | No | Yes |
| `0x48c740` | CCustomBuildingPipeline::CreateCustomObjPipe | CCustomBuildingPipeline | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CCustomBuildingPipeline::CustomPipeRenderCB | CCustomBuildingPipeline | WRITE | Yes | Yes |

## Class Context: `CCustomBuildingPipeline`

```mermaid
classDiagram
    class CCustomBuildingPipeline {
        undefined ?
        CustomPipeAtomicSetup()
        DestroyPipe()
        CreatePipe()
        CCustomBuildingPipeline()
        ~CCustomBuildingPipeline()
    }
    note "No inheritance relations found"
```

