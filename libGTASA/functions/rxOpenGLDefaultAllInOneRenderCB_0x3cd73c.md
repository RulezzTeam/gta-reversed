# Function: `_rxOpenGLDefaultAllInOneRenderCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cd73c` |
| **Signature** | `void _rxOpenGLDefaultAllInOneRenderCB(RwResEntry * repEntry, void * object, RwUInt8 type, RwUInt32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 124 |
| **Body Range** | `0x3cd73c` .. `0x3cd92b` |

## Function Metadata

**Comment:**

openglpipe.cpp:390
DWARF DIE: 1e57a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cd73c
 * Signature: void _rxOpenGLDefaultAllInOneRenderCB(RwResEntry * repEntry, void * object, RwUInt8 type, RwUInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_DisableAlphaModulate @ 0x31ede0 | (global)
 * CALLEE: emu_ArraysDrawStored @ 0x323630 | (global)
 * CALLEE: emu_EnableAlphaModulate @ 0x3266e0 | (global)
 * CALLEE: _rwOpenGLSetRenderState @ 0x327dd0 | (global)
 * CALLEE: _rwOpenGLLightsSetMaterialProperties @ 0x329cd0 | (global)
 * CALLEE: emu_glDisable @ 0x3286d0 | (global)
 * CALLEE: emu_glColor4fv @ 0x329e60 | (global)
 * CALLEE: _rwOpenGLSetRenderStateNoExtras @ 0x32e910 | (global)
 * CALLEE: emu_ArraysDrawStoredSeparate @ 0x328bf0 | (global)
 * TYPE: RwResEntry * | RwResEntry
 * TYPE: void * | void
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: GLenum * | GLenum
 * TYPE: short | short
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: undefined8 * | undefined8
 * TYPE: byte | byte
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: RwRenderState | RwRenderState
 */

/* openglpipe.cpp:390
   DWARF DIE: 1e57a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rxOpenGLDefaultAllInOneRenderCB(RwResEntry *repEntry,void *object,RwUInt8 type,RwUInt32 flags)

{
  byte bVar1;
  RwRenderState state;
  GLenum mode;
  void *param;
  u_native arrayRef;
  undefined8 *puVar2;
  void *param_00;
  short sVar3;
  GLenum *pGVar4;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: RxOpenGLResEntryHeader * resEntryHeader@[???]
                       Unresolved local var: RxOpenGLMeshInstanceData * instanceData@[???]
                       Unresolved local var: RwUInt16 numMeshes@[???] */
  sVar3 = *(short *)((long)&repEntry[1].link.next + 2);
  if (sVar3 != 0) {
    pGVar4 = (GLenum *)((long)&repEntry[1].link.next + 4);
    do {
      while( true ) {
        if (*(long *)(pGVar4 + 0x12) == 0) {
          return;
        }
        bVar1 = *(byte *)(*(long *)(pGVar4 + 0x12) + 0xb);
        sVar3 = sVar3 + -1;
        if ((pGVar4[0x14] == 0) && (bVar1 == 0xff)) break;
        if (bVar1 != 0) {
          emu_EnableAlphaModulate((float)(float16)ZEXT416((uint)((float)bVar1 / 255.0)));
          param_00 = (void *)0x1;
          goto LAB_003cd81c;
        }
joined_r0x003cd908:
        pGVar4 = pGVar4 + 0x16;
        if (sVar3 == 0) {
          return;
        }
      }
      param_00 = (void *)0x0;
LAB_003cd81c:
      _rwOpenGLSetRenderState(rwRENDERSTATEVERTEXALPHAENABLE,param_00);
      if (_rwOpenGLLightingEnabled == 0) {
        if (_rwOpenGLColorMaterialEnabled != 0) {
          emu_glDisable(0xb57);
          _rwOpenGLColorMaterialEnabled = 0;
        }
        if ((flags >> 3 & 1) == 0) {
          emu_glColor4fv(_rwOpenGLOpaqueBlack);
        }
        if ((flags & 0x84) != 0) goto LAB_003cd86c;
LAB_003cd898:
        state = rwRENDERSTATETEXTURERASTER;
        param = (void *)0x0;
      }
      else {
        _rwOpenGLLightsSetMaterialProperties(*(RpMaterial **)(pGVar4 + 0x12),flags);
        if ((flags & 0x84) == 0) goto LAB_003cd898;
LAB_003cd86c:
        puVar2 = (undefined8 *)**(undefined8 **)(pGVar4 + 0x12);
        if (puVar2 == (undefined8 *)0x0) goto LAB_003cd898;
        if ((*(byte *)((long)*puVar2 + 0x40) & 1) != 0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwBool vertexAlphaEnabled@[???]
                       Unresolved local var: RwRGBA * matColor@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwTexture * matTexture@[???]
                       Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: RwRaster * matRaster@[???] */
          if ((int)param_00 != 0) {
            emu_DisableAlphaModulate();
          }
          goto joined_r0x003cd908;
        }
        _rwOpenGLSetRenderStateNoExtras(rwRENDERSTATETEXTURERASTER,(void *)*puVar2);
        param = (void *)(ulong)*(byte *)(puVar2 + 0xc);
        state = rwRENDERSTATETEXTUREFILTER;
      }
      _rwOpenGLSetRenderState(state,param);
      if (((skipBlendRender == false) || (emu_InternalBlendEnabled == false)) &&
         ((emu_InternalBlendEnabled != false || (skipNonblendRender == false)))) {
        arrayRef = *(u_native *)(pGVar4 + 10);
        if (arrayRef == 0) {
                    /* Begin: inline void DrawStored(RxOpenGLMeshInstanceData * this) */
          arrayRef = *(u_native *)(pGVar4 + 6);
          mode = *pGVar4;
        }
        else {
          mode = *pGVar4;
          if (*(u_native *)(pGVar4 + 0xc) != 0) {
            emu_ArraysDrawStoredSeparate
                      (*(u_native *)(pGVar4 + 0xc),arrayRef,mode,pGVar4[0xe],pGVar4[0xf]);
            goto joined_r0x003cd900;
          }
        }
        emu_ArraysDrawStored(arrayRef,mode);
      }
joined_r0x003cd900:
      if ((int)param_00 == 0) goto joined_r0x003cd908;
      pGVar4 = pGVar4 + 0x16;
      emu_DisableAlphaModulate();
    } while (sVar3 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cd75c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x3cd75c` | **PTRADD** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x3cd75c` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3cd75c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3cd75c` | **INT_ADD** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x2, 8)` | Integer addition |
| 5 | `0x3cd75c` | **CAST** | `(unique, 0x10000182, 8)` | `(unique, 0x1000013d, 8)` | Type cast without changing bit representation |
| 6 | `0x3cd75c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000018a, 8)` | Type cast without changing bit representation |
| 7 | `0x3cd764` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 8 | `0x3cd764` | **CBRANCH** | `` | `(ram, 0x3cd90c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3cd798` | **PTRADD** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x3cd798` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3cd798` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3cd798` | **INT_ADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x4, 8)` | Integer addition |
| 13 | `0x3cd798` | **CAST** | `(unique, 0x10000192, 8)` | `(unique, 0x1000014d, 8)` | Type cast without changing bit representation |
| 14 | `0x3cd798` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 15 | `0x3cd79c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4018, 4), (const, 0x84, 4)` | Bitwise AND |
| 16 | `0x3cd7a0` | **BRANCH** | `` | `(ram, 0x3cd7e0, 1)` | Unconditional jump to target address |
| 17 | `0x3cd7a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x3cd7a4` | **CBRANCH** | `` | `(ram, 0x3cd7ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3cd7a8` | **CALL** | `` | `(ram, 0x31ede0, 8)` | Direct function call |
| 20 | `0x3cd7a8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3cd7a8` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3cd7a8` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3cd7a8` | **INDIRECT** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3cd7a8` | **INDIRECT** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3cd7bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020e, 8)` | Load value from memory address |
| 26 | `0x3cd7bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3cd7bc` | **CAST** | `(unique, 0x1000020e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 28 | `0x3cd7c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 29 | `0x3cd7c4` | **BRANCH** | `` | `(ram, 0x3cd7d0, 1)` | Unconditional jump to target address |
| 30 | `0x3cd7d0` | **CALL** | `` | `(ram, 0x323630, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 31 | `0x3cd7d0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3cd7d0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3cd7d0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3cd7d0` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3cd7d0` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3cd7d0` | **INDIRECT** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3cd7d0` | **INDIRECT** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3cd7e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8)` | Load value from memory address |
| 39 | `0x3cd7e0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (register, 0x40c8, 8), (unique, 0x1000015e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3cd7e0` | **MULTIEQUAL** | `(register, 0x40b0, 2)` | `(unique, 0x4a500, 2), (unique, 0x78c00, 2), (unique, 0x78c00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3cd7e0` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1), (unique, 0x10000166, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3cd7e0` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (unique, 0x10000167, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3cd7e0` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (unique, 0x1000016b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3cd7e0` | **MULTIEQUAL** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1), (ram, 0x99b350, 1), (unique, 0x1000016f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3cd7e0` | **MULTIEQUAL** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1), (ram, 0x99b351, 1), (unique, 0x10000170, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3cd7e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x3cd7e0` | **CAST** | `(unique, 0x100001a2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 48 | `0x3cd7e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x3cd7e4` | **CBRANCH** | `` | `(ram, 0x3cd90c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3cd7e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x3cd7e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x14, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x3cd7ec` | **INT_ADD** | `(unique, 0x100001aa, 8)` | `(register, 0x4040, 8), (const, 0xb, 8)` | Integer addition |
| 53 | `0x3cd7ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x3cd7ec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001aa, 8)` | Type cast without changing bit representation |
| 55 | `0x3cd7f0` | **INT_ADD** | `(unique, 0x78c00, 2)` | `(register, 0x40b0, 2), (const, 0xffff, 2)` | Integer addition |
| 56 | `0x3cd7f4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 57 | `0x3cd7f4` | **CBRANCH** | `` | `(ram, 0x3cd808, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3cd7f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 59 | `0x3cd7fc` | **CBRANCH** | `` | `(ram, 0x3cd808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3cd800` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x3cd804` | **BRANCH** | `` | `(ram, 0x3cd81c, 1)` | Unconditional jump to target address |
| 62 | `0x3cd808` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 63 | `0x3cd808` | **CBRANCH** | `` | `(ram, 0x3cd7ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3cd80c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000083, 4)` | P-code operation |
| 65 | `0x3cd80c` | **INT_ZEXT** | `(unique, 0x10000083, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x3cd810` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 67 | `0x3cd810` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100001b2, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x3cd810` | **CAST** | `(unique, 0x100001b2, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 69 | `0x3cd814` | **CALL** | `` | `(ram, 0x3266e0, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 70 | `0x3cd814` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100001b6, 16)` | P-code operation |
| 71 | `0x3cd814` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3cd814` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3cd814` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3cd814` | **INDIRECT** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3cd814` | **INDIRECT** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3cd814` | **CAST** | `(unique, 0x100001b6, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 77 | `0x3cd818` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 78 | `0x3cd81c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3cd81c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3cd81c` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3cd81c` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3cd81c` | **MULTIEQUAL** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1), (ram, 0x99b350, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3cd81c` | **MULTIEQUAL** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1), (ram, 0x99b351, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3cd824` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0xc, 4), (register, 0x40a8, 8)` | Direct function call |
| 85 | `0x3cd824` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3cd824` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3cd824` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3cd824` | **INDIRECT** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3cd824` | **INDIRECT** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3cd82c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 91 | `0x3cd82c` | **CBRANCH** | `` | `(ram, 0x3cd844, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3cd82c` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x3cd830` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c6, 8)` | Load value from memory address |
| 94 | `0x3cd830` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3cd830` | **CAST** | `(unique, 0x100001c6, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 96 | `0x3cd838` | **CALL** | `` | `(ram, 0x329cd0, 8), (register, 0x4000, 8), (register, 0x4018, 4)` | Direct function call |
| 97 | `0x3cd838` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3cd838` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3cd838` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3cd838` | **INDIRECT** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3cd838` | **INDIRECT** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3cd83c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 103 | `0x3cd83c` | **CBRANCH** | `` | `(ram, 0x3cd86c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 104 | `0x3cd848` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2e4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 105 | `0x3cd848` | **CBRANCH** | `` | `(ram, 0x3cd858, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x3cd850` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xb57, 4)` | Direct function call |
| 107 | `0x3cd850` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3cd850` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3cd850` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3cd850` | **INDIRECT** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3cd850` | **INDIRECT** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3cd854` | **COPY** | `(ram, 0x99b2e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x3cd858` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 114 | `0x3cd858` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 115 | `0x3cd858` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 116 | `0x3cd858` | **CBRANCH** | `` | `(ram, 0x3cd868, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3cd858` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3cd858` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3cd858` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3cd858` | **MULTIEQUAL** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1), (ram, 0x99b350, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3cd858` | **MULTIEQUAL** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1), (ram, 0x99b351, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3cd864` | **CALL** | `` | `(ram, 0x329e60, 8), (unique, 0x10000099, 8)` | Direct function call |
| 123 | `0x3cd864` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3cd864` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3cd864` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3cd864` | **INDIRECT** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3cd864` | **INDIRECT** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3cd864` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0x99b2d0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3cd868` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 130 | `0x3cd868` | **CBRANCH** | `` | `(ram, 0x3cd898, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 131 | `0x3cd868` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3cd868` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3cd868` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x3cd868` | **MULTIEQUAL** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1), (ram, 0x99b350, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x3cd868` | **MULTIEQUAL** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1), (ram, 0x99b351, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3cd86c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8)` | Load value from memory address |
| 137 | `0x3cd86c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3cd86c` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3cd86c` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3cd86c` | **MULTIEQUAL** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1), (ram, 0x99b350, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3cd86c` | **MULTIEQUAL** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1), (ram, 0x99b351, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3cd86c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x3cd86c` | **CAST** | `(unique, 0x100001ce, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 144 | `0x3cd870` | **LOAD** | `(unique, 0x100001d6, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 145 | `0x3cd870` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100001d6, 8)` | Type cast without changing bit representation |
| 146 | `0x3cd874` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 147 | `0x3cd874` | **CBRANCH** | `` | `(ram, 0x3cd898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 148 | `0x3cd878` | **LOAD** | `(unique, 0x100001de, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 149 | `0x3cd878` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100001de, 8)` | Type cast without changing bit representation |
| 150 | `0x3cd87c` | **INT_ADD** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001e6, 8), (const, 0x40, 8)` | Integer addition |
| 151 | `0x3cd87c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 152 | `0x3cd87c` | **CAST** | `(unique, 0x100001e6, 8)` | `(unique, 0x100001de, 8)` | Type cast without changing bit representation |
| 153 | `0x3cd87c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ee, 8)` | Type cast without changing bit representation |
| 154 | `0x3cd880` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 155 | `0x3cd880` | **CBRANCH** | `` | `(ram, 0x3cd7a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 156 | `0x3cd880` | **INT_AND** | `(unique, 0x1000007f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 157 | `0x3cd888` | **CALL** | `` | `(ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 158 | `0x3cd888` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3cd888` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3cd888` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3cd888` | **INDIRECT** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3cd888` | **INDIRECT** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3cd88c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001f6, 8)` | Load value from memory address |
| 164 | `0x3cd88c` | **INT_ZEXT** | `(unique, 0x100001fe, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 165 | `0x3cd88c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x3cd88c` | **CAST** | `(unique, 0x100001f6, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 167 | `0x3cd88c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100001fe, 8)` | Type cast without changing bit representation |
| 168 | `0x3cd890` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 169 | `0x3cd894` | **BRANCH** | `` | `(ram, 0x3cd8a0, 1)` | Unconditional jump to target address |
| 170 | `0x3cd898` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 171 | `0x3cd898` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3cd898` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x3cd898` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3cd898` | **MULTIEQUAL** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1), (ram, 0x99b350, 1), (ram, 0x99b350, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x3cd898` | **MULTIEQUAL** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1), (ram, 0x99b351, 1), (ram, 0x99b351, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x3cd89c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 177 | `0x3cd8a0` | **CALL** | `` | `(ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 178 | `0x3cd8a0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3cd8a0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3cd8a0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3cd8a0` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3cd8a0` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3cd8a0` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3cd8a0` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3cd8a0` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x3cd8a0` | **INDIRECT** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3cd8a0` | **MULTIEQUAL** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1), (ram, 0x99b350, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x3cd8a0` | **INDIRECT** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3cd8a0` | **MULTIEQUAL** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1), (ram, 0x99b351, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x3cd8ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b350, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 191 | `0x3cd8ac` | **CBRANCH** | `` | `(ram, 0x3cd8b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 192 | `0x3cd8b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x991178, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 193 | `0x3cd8b0` | **CBRANCH** | `` | `(ram, 0x3cd8c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 194 | `0x3cd8b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x991178, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 195 | `0x3cd8b4` | **CBRANCH** | `` | `(ram, 0x3cd8e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 196 | `0x3cd8c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b351, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 197 | `0x3cd8c4` | **CBRANCH** | `` | `(ram, 0x3cd8e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 198 | `0x3cd8d0` | **CALL** | `` | `(ram, 0x31ede0, 8)` | Direct function call |
| 199 | `0x3cd8d0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(unique, 0x10000173, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3cd8d0` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(unique, 0x10000174, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3cd8d0` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(unique, 0x10000178, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3cd8d0` | **INDIRECT** | `(ram, 0x99b350, 1)` | `(unique, 0x1000017c, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3cd8d0` | **INDIRECT** | `(ram, 0x99b351, 1)` | `(unique, 0x1000017d, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3cd8d0` | **PTRADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x16, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x3cd8d8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 206 | `0x3cd8d8` | **CBRANCH** | `` | `(ram, 0x3cd7e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 207 | `0x3cd8e0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000206, 8)` | Load value from memory address |
| 208 | `0x3cd8e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x3cd8e0` | **CAST** | `(unique, 0x10000206, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 210 | `0x3cd8e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 211 | `0x3cd8e4` | **CBRANCH** | `` | `(ram, 0x3cd7bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 212 | `0x3cd8e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000216, 8)` | Load value from memory address |
| 213 | `0x3cd8e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x3cd8e8` | **CAST** | `(unique, 0x10000216, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 215 | `0x3cd8ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 216 | `0x3cd8f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 217 | `0x3cd8f0` | **CBRANCH** | `` | `(ram, 0x3cd7c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 218 | `0x3cd8f4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 219 | `0x3cd8f4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 220 | `0x3cd8f4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40c8, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x3cd8f4` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x40c8, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x3cd8f8` | **CALL** | `` | `(ram, 0x328bf0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 223 | `0x3cd8f8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3cd8f8` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3cd8f8` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3cd8f8` | **INDIRECT** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3cd8f8` | **INDIRECT** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3cd900` | **INT_EQUAL** | `(unique, 0x10000172, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 229 | `0x3cd900` | **CBRANCH** | `` | `(ram, 0x3cd8d0, 1), (unique, 0x10000172, 1)` | Conditional branch based on boolean condition |
| 230 | `0x3cd900` | **MULTIEQUAL** | `(unique, 0x10000173, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3cd900` | **MULTIEQUAL** | `(unique, 0x10000174, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3cd900` | **MULTIEQUAL** | `(unique, 0x10000178, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3cd900` | **MULTIEQUAL** | `(unique, 0x1000017c, 1)` | `(ram, 0x99b350, 1), (ram, 0x99b350, 1), (ram, 0x99b350, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3cd900` | **MULTIEQUAL** | `(unique, 0x1000017d, 1)` | `(ram, 0x99b351, 1), (ram, 0x99b351, 1), (ram, 0x99b351, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3cd904` | **PTRADD** | `(unique, 0x1000015e, 8)` | `(register, 0x40c8, 8), (const, 0x16, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x3cd908` | **INT_EQUAL** | `(unique, 0x1000015d, 1)` | `(unique, 0x78c00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 237 | `0x3cd908` | **CBRANCH** | `` | `(ram, 0x3cd7e0, 1), (unique, 0x1000015d, 1)` | Conditional branch based on boolean condition |
| 238 | `0x3cd908` | **MULTIEQUAL** | `(unique, 0x10000166, 1)` | `(unique, 0x10000173, 1), (ram, 0x991178, 1), (ram, 0x991178, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3cd908` | **MULTIEQUAL** | `(unique, 0x10000167, 4)` | `(unique, 0x10000174, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x3cd908` | **MULTIEQUAL** | `(unique, 0x1000016b, 4)` | `(unique, 0x10000178, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x3cd908` | **MULTIEQUAL** | `(unique, 0x1000016f, 1)` | `(unique, 0x1000017c, 1), (ram, 0x99b350, 1), (ram, 0x99b350, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x3cd908` | **MULTIEQUAL** | `(unique, 0x10000170, 1)` | `(unique, 0x1000017d, 1), (ram, 0x99b351, 1), (ram, 0x99b351, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x3cd90c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3cd90c` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x3cd90c` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3cd90c` | **MULTIEQUAL** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1), (ram, 0x99b350, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3cd90c` | **MULTIEQUAL** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1), (ram, 0x99b351, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3cd928` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 249 | `0x3cd928` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 250 | `0x3cd928` | **COPY** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4)` | Direct copy/assignment of a value |
| 251 | `0x3cd928` | **COPY** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4)` | Direct copy/assignment of a value |
| 252 | `0x3cd928` | **COPY** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1)` | Direct copy/assignment of a value |
| 253 | `0x3cd928` | **COPY** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1)` | Direct copy/assignment of a value |
| 254 | `0x3cd928` | **COPY** | `(ram, 0x991178, 1)` | `(unique, 0x10000166, 1)` | Direct copy/assignment of a value |
| 255 | `0x3cd928` | **COPY** | `(ram, 0x99b2e0, 4)` | `(unique, 0x10000167, 4)` | Direct copy/assignment of a value |
| 256 | `0x3cd928` | **COPY** | `(ram, 0x99b2e4, 4)` | `(unique, 0x1000016b, 4)` | Direct copy/assignment of a value |
| 257 | `0x3cd928` | **COPY** | `(ram, 0x99b350, 1)` | `(unique, 0x1000016f, 1)` | Direct copy/assignment of a value |
| 258 | `0x3cd928` | **COPY** | `(ram, 0x99b351, 1)` | `(unique, 0x10000170, 1)` | Direct copy/assignment of a value |
| 259 | `0x3cd928` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 260 | `0x3cd928` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 261 | `0x3cd928` | **COPY** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4)` | Direct copy/assignment of a value |
| 262 | `0x3cd928` | **COPY** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4)` | Direct copy/assignment of a value |
| 263 | `0x3cd928` | **COPY** | `(ram, 0x99b350, 1)` | `(ram, 0x99b350, 1)` | Direct copy/assignment of a value |
| 264 | `0x3cd928` | **COPY** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1)` | Direct copy/assignment of a value |
| 265 | `0x3cd928` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| FLOAT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| repEntry | (register, 0x4000, 8) | ? | — | 1696 | 1699 | 3 |
| object | (register, 0x4008, 8) | ? | — | — | — | — |
| type | (register, 0x4010, 1) | ? | — | — | — | — |
| flags | (register, 0x4018, 4) | ? | — | 85 | 325 | 240 |
| pGVar4 | (unique, 0x23700, 8) | ? | — | 1017 | 1766 | 749 |
| pGVar4 | (unique, 0x1000015e, 8) | ? | — | 1017 | 1714 | 697 |
| pGVar4 | (register, 0x40c8, 8) | ? | — | 231 | 1714 | 1483 |
| pGVar4 | (register, 0x40c8, 8) | ? | — | 1017 | 1709 | 692 |
| sVar3 | (unique, 0x4a500, 2) | ? | — | 46 | 1545 | 1499 |
| sVar3 | (unique, 0x78c00, 2) | ? | — | 173 | 1546 | 1373 |
| sVar3 | (register, 0x40b0, 2) | ? | — | 1545 | 1546 | 1 |
| arrayRef | (register, 0x4000, 8) | ? | — | 257 | 796 | 539 |
| arrayRef | (register, 0x4000, 8) | ? | — | 269 | 796 | 527 |
| arrayRef | (register, 0x4008, 8) | ? | — | 225 | 796 | 571 |
| param | (register, 0x4008, 8) | ? | — | 139 | 826 | 687 |
| param | (register, 0x4008, 8) | ? | — | 137 | 826 | 689 |
| param | (register, 0x4008, 8) | ? | — | 826 | 1778 | 952 |
| param_00 | (register, 0x40a8, 8) | ? | — | 122 | 1194 | 1072 |
| param_00 | (register, 0x40a8, 8) | ? | — | 115 | 1002 | 887 |
| param_00 | (register, 0x40a8, 8) | ? | — | 352 | 1002 | 650 |
| puVar2 | (register, 0x40a0, 8) | ? | — | 278 | 1773 | 1495 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 96 | 1554 | 1458 |
| mode | (unique, 0x48f00, 4) | ? | — | 271 | 1199 | 928 |
| mode | (unique, 0x48f00, 4) | ? | — | 231 | 1199 | 968 |
| mode | (register, 0x4008, 4) | ? | — | 257 | 1199 | 942 |
| state | (register, 0x4000, 4) | ? | — | 139 | 1217 | 1078 |
| state | (register, 0x4000, 4) | ? | — | 1215 | 1217 | 2 |
| state | (register, 0x4000, 4) | ? | — | 1216 | 1217 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| repEntry | RwResEntry * | 1 |
| object | void * | 1 |
| type | typedef RwUInt8 uchar | 1 |
| flags | typedef RwUInt32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pGVar4 | (register, 0x40c8, 8) | 0x3cd7e0 | PTRADD@0x3cd7e0, PTRADD@0x3cd7e8, PTRADD@0x3cd830, PTRADD@0x3cd86c, PTRADD@0x3cd8e0, PT... |
| sVar3 | (register, 0x40b0, 2) | 0x3cd7e0 | INT_ADD@0x3cd7f0 |
| arrayRef | (register, 0x4000, 8) | 0x3cd7d0 | CALL@0x3cd7d0 |
| param | (register, 0x4008, 8) | 0x3cd8a0 | CALL@0x3cd8a0 |
| param_00 | (register, 0x40a8, 8) | 0x3cd81c | CALL@0x3cd824, SUBPIECE@0x3cd82c |
| mode | (register, 0x4008, 4) | 0x3cd7d0 | CALL@0x3cd7d0 |
| state | (register, 0x4000, 4) | 0x3cd8a0 | CALL@0x3cd8a0 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 77

## Decompiler AST

Nodes: 569 | Edges: 568

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cd73c | — |
| block_1 | BlockNode | B1 | 0x3cd768 | — |
| block_2 | BlockNode | B2 | 0x3cd7e0 | — |
| block_3 | BlockNode | B3 | 0x3cd90c | — |
| block_4 | BlockNode | B4 | 0x3cd7e8 | — |
| block_5 | BlockNode | B5 | 0x3cd7f8 | — |
| block_6 | BlockNode | B6 | 0x3cd800 | — |
| block_7 | BlockNode | B7 | 0x3cd808 | — |
| block_8 | BlockNode | B8 | 0x3cd80c | — |
| block_9 | BlockNode | B9 | 0x3cd81c | — |
| block_10 | BlockNode | B10 | 0x3cd844 | — |
| block_11 | BlockNode | B11 | 0x3cd84c | — |
| block_12 | BlockNode | B12 | 0x3cd858 | — |
| block_13 | BlockNode | B13 | 0x3cd85c | — |
| block_14 | BlockNode | B14 | 0x3cd868 | — |
| block_15 | BlockNode | B15 | 0x3cd830 | — |
| block_16 | BlockNode | B16 | 0x3cd86c | — |
| block_17 | BlockNode | B17 | 0x3cd898 | — |
| block_18 | BlockNode | B18 | 0x3cd878 | — |
| block_19 | BlockNode | B19 | 0x3cd7a4 | — |
| block_20 | BlockNode | B20 | 0x3cd7a8 | — |
| block_21 | BlockNode | B21 | 0x3cd884 | — |
| block_22 | BlockNode | B22 | 0x3cd8a0 | — |
| block_23 | BlockNode | B23 | 0x3cd8b0 | — |
| block_24 | BlockNode | B24 | 0x3cd8b4 | — |
| block_25 | BlockNode | B25 | 0x3cd8b8 | — |
| block_26 | BlockNode | B26 | 0x3cd8e0 | — |
| block_27 | BlockNode | B27 | 0x3cd7bc | — |
| block_28 | BlockNode | B28 | 0x3cd8e8 | — |
| block_29 | BlockNode | B29 | 0x3cd8f4 | — |
| block_30 | BlockNode | B30 | 0x3cd7d0 | — |
| block_31 | BlockNode | B31 | 0x3cd900 | — |
| block_32 | BlockNode | B32 | 0x3cd8d0 | — |
| block_33 | BlockNode | B33 | 0x3cd908 | — |
| block_34 | BlockNode | B34 | 0x3cd90c | — |
| block_35 | BlockNode | B35 | 0x3cd90c | — |
| stmt_0 | StmtNode | load | 0x3cd75c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cd75c | 1 |
| expr_3 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cd75c | 2 |
| expr_5 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cd75c | 3 |
| expr_7 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cd75c | 4 |
| expr_9 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3cd75c | 5 |
| expr_11 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000013d, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cd75c | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000018a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cd764 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x3cd764 | 8 |
| expr_17 | ExprNode | None (ram, 0x3cd90c, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cd798 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cd798 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cd798 | 11 |
| expr_23 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cd798 | 12 |
| expr_25 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cd798 | 13 |
| expr_27 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000014d, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cd798 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cd79c | 15 |
| expr_31 | ExprNode | (unique, 0x24900, 4) (register, 0x4018, 4), (const, 0x84, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3cd7a0 | 16 |
| expr_33 | ExprNode | None (ram, 0x3cd7e0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3cd7a4 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3cd7a4 | 18 |
| expr_37 | ExprNode | None (ram, 0x3cd7ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | call | 0x3cd7a8 | 19 |
| expr_39 | ExprNode | None (ram, 0x31ede0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3cd7a8 | 20 |
| expr_41 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x12d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cd7a8 | 21 |
| expr_43 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x12d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cd7a8 | 22 |
| expr_45 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x12d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cd7a8 | 23 |
| expr_47 | ExprNode | (ram, 0x99b350, 1) (ram, 0x99b350, 1), (const, 0x12d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3cd7a8 | 24 |
| expr_49 | ExprNode | (ram, 0x99b351, 1) (ram, 0x99b351, 1), (const, 0x12d, 4) | — | — |
| stmt_50 | StmtNode | load | 0x3cd7bc | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000020e, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3cd7bc | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3cd7bc | 27 |
| expr_55 | ExprNode | (unique, 0x1000020e, 8) (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3cd7c0 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x3cd7c4 | 29 |
| expr_59 | ExprNode | None (ram, 0x3cd7d0, 1) | — | — |
| stmt_60 | StmtNode | call | 0x3cd7d0 | 30 |
| expr_61 | ExprNode | None (ram, 0x323630, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3cd7d0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3cd7d0 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3cd7d0 | 33 |
| expr_67 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x101, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3cd7d0 | 34 |
| expr_69 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x101, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3cd7d0 | 35 |
| expr_71 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x101, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3cd7d0 | 36 |
| expr_73 | ExprNode | (ram, 0x99b350, 1) (ram, 0x99b350, 1), (const, 0x101, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3cd7d0 | 37 |
| expr_75 | ExprNode | (ram, 0x99b351, 1) (ram, 0x99b351, 1), (const, 0x101, 4) | — | — |
| stmt_76 | StmtNode | load | 0x3cd7e0 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a2, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3cd7e0 | 39 |
| expr_79 | ExprNode | (register, 0x40c8, 8) (unique, 0x23700, 8), (register, 0x40c8, 8), (unique, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x3cd7e0 | 40 |
| expr_81 | ExprNode | (register, 0x40b0, 2) (unique, 0x4a500, 2), (unique, 0x78c00, 2), (unique, 0x... | — | — |
| stmt_82 | StmtNode | assignment | 0x3cd7e0 | 41 |
| expr_83 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1), (unique, 0x1000016... | — | — |
| stmt_84 | StmtNode | assignment | 0x3cd7e0 | 42 |
| expr_85 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (unique, 0x1000016... | — | — |
| stmt_86 | StmtNode | assignment | 0x3cd7e0 | 43 |
| expr_87 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (unique, 0x1000016... | — | — |
| stmt_88 | StmtNode | assignment | 0x3cd7e0 | 44 |
| expr_89 | ExprNode | (ram, 0x99b350, 1) (ram, 0x99b350, 1), (ram, 0x99b350, 1), (unique, 0x1000016... | — | — |
| stmt_90 | StmtNode | assignment | 0x3cd7e0 | 45 |
| expr_91 | ExprNode | (ram, 0x99b351, 1) (ram, 0x99b351, 1), (ram, 0x99b351, 1), (unique, 0x1000017... | — | — |
| stmt_92 | StmtNode | assignment | 0x3cd7e0 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0x12, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3cd7e0 | 47 |
| expr_95 | ExprNode | (unique, 0x100001a2, 8) (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3cd7e4 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x3cd7e4 | 49 |
| expr_99 | ExprNode | None (ram, 0x3cd90c, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | load | 0x3cd7e8 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3cd7e8 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x40c8, 8), (const, 0x14, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3cd7ec | 52 |
| expr_105 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4040, 8), (const, 0xb, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3cd7ec | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3cd7ec | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001aa, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3cd7f0 | 55 |
| expr_111 | ExprNode | (unique, 0x78c00, 2) (register, 0x40b0, 2), (const, 0xffff, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x3cd7f4 | 56 |
| expr_113 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x3cd7f4 | 57 |
| expr_115 | ExprNode | None (ram, 0x3cd808, 1), (unique, 0x31300, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3cd7f8 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x3cd7fc | 59 |
| expr_119 | ExprNode | None (ram, 0x3cd808, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3cd800 | 60 |
| expr_121 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x3cd804 | 61 |
| expr_123 | ExprNode | None (ram, 0x3cd81c, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3cd808 | 62 |
| expr_125 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x3cd808 | 63 |
| expr_127 | ExprNode | None (ram, 0x3cd7ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3cd80c | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (unique, 0x10000083, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3cd80c | 65 |
| expr_131 | ExprNode | (unique, 0x10000083, 4) (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3cd810 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3cd810 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 16) (unique, 0x100001b2, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3cd810 | 68 |
| expr_137 | ExprNode | (unique, 0x100001b2, 4) (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | call | 0x3cd814 | 69 |
| expr_139 | ExprNode | None (ram, 0x3266e0, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3cd814 | 70 |
| expr_141 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100001b6, 16) | — | — |
| stmt_142 | StmtNode | assignment | 0x3cd814 | 71 |
| expr_143 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x15f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3cd814 | 72 |
| expr_145 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x15f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3cd814 | 73 |
| expr_147 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x15f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3cd814 | 74 |
| expr_149 | ExprNode | (ram, 0x99b350, 1) (ram, 0x99b350, 1), (const, 0x15f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3cd814 | 75 |
| expr_151 | ExprNode | (ram, 0x99b351, 1) (ram, 0x99b351, 1), (const, 0x15f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3cd814 | 76 |
| expr_153 | ExprNode | (unique, 0x100001b6, 16) (register, 0x5000, 16) | — | — |
| stmt_154 | StmtNode | assignment | 0x3cd818 | 77 |
| expr_155 | ExprNode | (register, 0x40a8, 8) (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3cd81c | 78 |
| expr_157 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3cd81c | 79 |
| expr_159 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3cd81c | 80 |
| expr_161 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3cd81c | 81 |
| expr_163 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3cd81c | 82 |
| expr_165 | ExprNode | (ram, 0x99b350, 1) (ram, 0x99b350, 1), (ram, 0x99b350, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3cd81c | 83 |
| expr_167 | ExprNode | (ram, 0x99b351, 1) (ram, 0x99b351, 1), (ram, 0x99b351, 1) | — | — |
| stmt_168 | StmtNode | call | 0x3cd824 | 84 |
| expr_169 | ExprNode | None (ram, 0x327dd0, 8), (const, 0xc, 4), (register, 0x40a8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3cd824 | 85 |
| expr_171 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x7a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3cd824 | 86 |
| expr_173 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x7a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3cd824 | 87 |
| expr_175 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x7a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3cd824 | 88 |
| expr_177 | ExprNode | (ram, 0x99b350, 1) (ram, 0x99b350, 1), (const, 0x7a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3cd824 | 89 |
| expr_179 | ExprNode | (ram, 0x99b351, 1) (ram, 0x99b351, 1), (const, 0x7a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3cd82c | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2e0, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x3cd82c | 91 |
| expr_183 | ExprNode | None (ram, 0x3cd844, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3cd82c | 92 |
| expr_185 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | load | 0x3cd830 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001c6, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3cd830 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0x12, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3cd830 | 95 |
| expr_191 | ExprNode | (unique, 0x100001c6, 8) (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | call | 0x3cd838 | 96 |
| expr_193 | ExprNode | None (ram, 0x329cd0, 8), (register, 0x4000, 8), (register, 0x4018, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3cd838 | 97 |
| expr_195 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x84, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3cd838 | 98 |
| expr_197 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x84, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3cd838 | 99 |
| expr_199 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x84, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3cd838 | 100 |
| expr_201 | ExprNode | (ram, 0x99b350, 1) (ram, 0x99b350, 1), (const, 0x84, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3cd838 | 101 |
| expr_203 | ExprNode | (ram, 0x99b351, 1) (ram, 0x99b351, 1), (const, 0x84, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3cd83c | 102 |
| expr_205 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x3cd83c | 103 |
| expr_207 | ExprNode | None (ram, 0x3cd86c, 1), (unique, 0x31300, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3cd848 | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2e4, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x3cd848 | 105 |
| expr_211 | ExprNode | None (ram, 0x3cd858, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | call | 0x3cd850 | 106 |
| expr_213 | ExprNode | None (ram, 0x3286d0, 8), (const, 0xb57, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3cd850 | 107 |
| expr_215 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x141, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3cd850 | 108 |
| expr_217 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x141, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3cd850 | 109 |
| expr_219 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x141, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3cd850 | 110 |
| expr_221 | ExprNode | (ram, 0x99b350, 1) (ram, 0x99b350, 1), (const, 0x141, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3cd850 | 111 |
| expr_223 | ExprNode | (ram, 0x99b351, 1) (ram, 0x99b351, 1), (const, 0x141, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3cd854 | 112 |
| expr_225 | ExprNode | (ram, 0x99b2e4, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3cd858 | 113 |
| expr_227 | ExprNode | (unique, 0x30900, 4) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3cd858 | 114 |
| expr_229 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3cd858 | 115 |
| expr_231 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x3cd858 | 116 |
| expr_233 | ExprNode | None (ram, 0x3cd868, 1), (unique, 0x30c00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3cd858 | 117 |
| expr_235 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x3cd858 | 118 |
| expr_237 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3cd858 | 119 |
| expr_239 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3cd858 | 120 |
| expr_241 | ExprNode | (ram, 0x99b350, 1) (ram, 0x99b350, 1), (ram, 0x99b350, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x3cd858 | 121 |
| expr_243 | ExprNode | (ram, 0x99b351, 1) (ram, 0x99b351, 1), (ram, 0x99b351, 1) | — | — |
| stmt_244 | StmtNode | call | 0x3cd864 | 122 |
| expr_245 | ExprNode | None (ram, 0x329e60, 8), (unique, 0x10000099, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3cd864 | 123 |
| expr_247 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x14e, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3cd864 | 124 |
| expr_249 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x14e, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3cd864 | 125 |
| expr_251 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x14e, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3cd864 | 126 |
| expr_253 | ExprNode | (ram, 0x99b350, 1) (ram, 0x99b350, 1), (const, 0x14e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3cd864 | 127 |
| expr_255 | ExprNode | (ram, 0x99b351, 1) (ram, 0x99b351, 1), (const, 0x14e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3cd864 | 128 |
| expr_257 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0x99b2d0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3cd868 | 129 |
| expr_259 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x3cd868 | 130 |
| expr_261 | ExprNode | None (ram, 0x3cd898, 1), (unique, 0x31500, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x3cd868 | 131 |
| expr_263 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x3cd868 | 132 |
| expr_265 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3cd868 | 133 |
| expr_267 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3cd868 | 134 |
| expr_269 | ExprNode | (ram, 0x99b350, 1) (ram, 0x99b350, 1), (ram, 0x99b350, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x3cd868 | 135 |
| expr_271 | ExprNode | (ram, 0x99b351, 1) (ram, 0x99b351, 1), (ram, 0x99b351, 1) | — | — |
| stmt_272 | StmtNode | load | 0x3cd86c | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ce, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3cd86c | 137 |
| expr_275 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x3cd86c | 138 |
| expr_277 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3cd86c | 139 |
| expr_279 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3cd86c | 140 |
| expr_281 | ExprNode | (ram, 0x99b350, 1) (ram, 0x99b350, 1), (ram, 0x99b350, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3cd86c | 141 |
| expr_283 | ExprNode | (ram, 0x99b351, 1) (ram, 0x99b351, 1), (ram, 0x99b351, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x3cd86c | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0x12, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3cd86c | 143 |
| expr_287 | ExprNode | (unique, 0x100001ce, 8) (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | load | 0x3cd870 | 144 |
| expr_289 | ExprNode | (unique, 0x100001d6, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3cd870 | 145 |
| expr_291 | ExprNode | (register, 0x40a0, 8) (unique, 0x100001d6, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3cd874 | 146 |
| expr_293 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x3cd874 | 147 |
| expr_295 | ExprNode | None (ram, 0x3cd898, 1), (unique, 0x31600, 1) | — | — |
| stmt_296 | StmtNode | load | 0x3cd878 | 148 |
| expr_297 | ExprNode | (unique, 0x100001de, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3cd878 | 149 |
| expr_299 | ExprNode | (register, 0x4008, 8) (unique, 0x100001de, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3cd87c | 150 |
| expr_301 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001e6, 8), (const, 0x40, 8) | — | — |
| stmt_302 | StmtNode | load | 0x3cd87c | 151 |
| expr_303 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3cd87c | 152 |
| expr_305 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100001de, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3cd87c | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ee, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3cd880 | 154 |
| expr_309 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007f, 1), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | branch | 0x3cd880 | 155 |
| expr_311 | ExprNode | None (ram, 0x3cd7a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3cd880 | 156 |
| expr_313 | ExprNode | (unique, 0x1000007f, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_314 | StmtNode | call | 0x3cd888 | 157 |
| expr_315 | ExprNode | None (ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3cd888 | 158 |
| expr_317 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x124, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3cd888 | 159 |
| expr_319 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x124, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3cd888 | 160 |
| expr_321 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x124, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3cd888 | 161 |
| expr_323 | ExprNode | (ram, 0x99b350, 1) (ram, 0x99b350, 1), (const, 0x124, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3cd888 | 162 |
| expr_325 | ExprNode | (ram, 0x99b351, 1) (ram, 0x99b351, 1), (const, 0x124, 4) | — | — |
| stmt_326 | StmtNode | load | 0x3cd88c | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001f6, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3cd88c | 164 |
| expr_329 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x4a100, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3cd88c | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3cd88c | 166 |
| expr_333 | ExprNode | (unique, 0x100001f6, 8) (unique, 0xbc00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3cd88c | 167 |
| expr_335 | ExprNode | (register, 0x4008, 8) (unique, 0x100001fe, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3cd890 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 4) (const, 0x9, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x3cd894 | 169 |
| expr_339 | ExprNode | None (ram, 0x3cd8a0, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x3cd898 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3cd898 | 171 |
| expr_343 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x3cd898 | 172 |
| expr_345 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3cd898 | 173 |
| expr_347 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3cd898 | 174 |
| expr_349 | ExprNode | (ram, 0x99b350, 1) (ram, 0x99b350, 1), (ram, 0x99b350, 1), (ram, 0x99b350, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x3cd898 | 175 |
| expr_351 | ExprNode | (ram, 0x99b351, 1) (ram, 0x99b351, 1), (ram, 0x99b351, 1), (ram, 0x99b351, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x3cd89c | 176 |
| expr_353 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | call | 0x3cd8a0 | 177 |
| expr_355 | ExprNode | None (ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3cd8a0 | 178 |
| expr_357 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3cd8a0 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3cd8a0 | 180 |
| expr_361 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x8b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3cd8a0 | 181 |
| expr_363 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x3cd8a0 | 182 |
| expr_365 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x8b, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3cd8a0 | 183 |
| expr_367 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3cd8a0 | 184 |
| expr_369 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x8b, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3cd8a0 | 185 |
| expr_371 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3cd8a0 | 186 |
| expr_373 | ExprNode | (ram, 0x99b350, 1) (ram, 0x99b350, 1), (const, 0x8b, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3cd8a0 | 187 |
| expr_375 | ExprNode | (ram, 0x99b350, 1) (ram, 0x99b350, 1), (ram, 0x99b350, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x3cd8a0 | 188 |
| expr_377 | ExprNode | (ram, 0x99b351, 1) (ram, 0x99b351, 1), (const, 0x8b, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3cd8a0 | 189 |
| expr_379 | ExprNode | (ram, 0x99b351, 1) (ram, 0x99b351, 1), (ram, 0x99b351, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x3cd8ac | 190 |
| expr_381 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b350, 1), (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | branch | 0x3cd8ac | 191 |
| expr_383 | ExprNode | None (ram, 0x3cd8b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x3cd8b0 | 192 |
| expr_385 | ExprNode | (unique, 0x31300, 1) (ram, 0x991178, 1), (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | branch | 0x3cd8b0 | 193 |
| expr_387 | ExprNode | None (ram, 0x3cd8c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x3cd8b4 | 194 |
| expr_389 | ExprNode | (unique, 0x31300, 1) (ram, 0x991178, 1), (const, 0x0, 1) | — | — |
| stmt_390 | StmtNode | branch | 0x3cd8b4 | 195 |
| expr_391 | ExprNode | None (ram, 0x3cd8e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x3cd8c4 | 196 |
| expr_393 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b351, 1), (const, 0x0, 1) | — | — |
| stmt_394 | StmtNode | branch | 0x3cd8c4 | 197 |
| expr_395 | ExprNode | None (ram, 0x3cd8e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_396 | StmtNode | call | 0x3cd8d0 | 198 |
| expr_397 | ExprNode | None (ram, 0x31ede0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3cd8d0 | 199 |
| expr_399 | ExprNode | (ram, 0x991178, 1) (unique, 0x10000173, 1), (const, 0xaa, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3cd8d0 | 200 |
| expr_401 | ExprNode | (ram, 0x99b2e0, 4) (unique, 0x10000174, 4), (const, 0xaa, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3cd8d0 | 201 |
| expr_403 | ExprNode | (ram, 0x99b2e4, 4) (unique, 0x10000178, 4), (const, 0xaa, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3cd8d0 | 202 |
| expr_405 | ExprNode | (ram, 0x99b350, 1) (unique, 0x1000017c, 1), (const, 0xaa, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3cd8d0 | 203 |
| expr_407 | ExprNode | (ram, 0x99b351, 1) (unique, 0x1000017d, 1), (const, 0xaa, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3cd8d0 | 204 |
| expr_409 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (const, 0x16, 8), (const, 0x4, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3cd8d8 | 205 |
| expr_411 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 2), (const, 0x0, 2) | — | — |
| stmt_412 | StmtNode | branch | 0x3cd8d8 | 206 |
| expr_413 | ExprNode | None (ram, 0x3cd7e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_414 | StmtNode | load | 0x3cd8e0 | 207 |
| expr_415 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000206, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3cd8e0 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3cd8e0 | 209 |
| expr_419 | ExprNode | (unique, 0x10000206, 8) (unique, 0xc200, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3cd8e4 | 210 |
| expr_421 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x3cd8e4 | 211 |
| expr_423 | ExprNode | None (ram, 0x3cd7bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_424 | StmtNode | load | 0x3cd8e8 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000216, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3cd8e8 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3cd8e8 | 214 |
| expr_429 | ExprNode | (unique, 0x10000216, 8) (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | load | 0x3cd8ec | 215 |
| expr_431 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3cd8f0 | 216 |
| expr_433 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x3cd8f0 | 217 |
| expr_435 | ExprNode | None (ram, 0x3cd7c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_436 | StmtNode | load | 0x3cd8f4 | 218 |
| expr_437 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_438 | StmtNode | load | 0x3cd8f4 | 219 |
| expr_439 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3cd8f4 | 220 |
| expr_441 | ExprNode | (unique, 0xef00, 8) (register, 0x40c8, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3cd8f4 | 221 |
| expr_443 | ExprNode | (unique, 0x47f00, 8) (register, 0x40c8, 8), (const, 0xf, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | call | 0x3cd8f8 | 222 |
| expr_445 | ExprNode | None (ram, 0x328bf0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_446 | StmtNode | assignment | 0x3cd8f8 | 223 |
| expr_447 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xf4, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3cd8f8 | 224 |
| expr_449 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0xf4, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3cd8f8 | 225 |
| expr_451 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0xf4, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3cd8f8 | 226 |
| expr_453 | ExprNode | (ram, 0x99b350, 1) (ram, 0x99b350, 1), (const, 0xf4, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3cd8f8 | 227 |
| expr_455 | ExprNode | (ram, 0x99b351, 1) (ram, 0x99b351, 1), (const, 0xf4, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3cd900 | 228 |
| expr_457 | ExprNode | (unique, 0x10000172, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | branch | 0x3cd900 | 229 |
| expr_459 | ExprNode | None (ram, 0x3cd8d0, 1), (unique, 0x10000172, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x3cd900 | 230 |
| expr_461 | ExprNode | (unique, 0x10000173, 1) (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x99117... | — | — |
| stmt_462 | StmtNode | assignment | 0x3cd900 | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cd75c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x3cd75c | (unique, 0x100000a1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 2 | 0x3cd75c | (unique, 0x100000a9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3cd75c | (unique, 0x1000013d, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3cd75c | (unique, 0x1000018a, 8) = (unique, 0x10000182, 8) + (const, 0x2, 8) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x2, 8) | exact |
| 5 | 0x3cd75c | (unique, 0x10000182, 8) = cast((unique, 0x1000013d, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000013d, 8) | inferred |
| 6 | 0x3cd75c | (unique, 0xbe00, 8) = cast((unique, 0x1000018a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000018a, 8) | inferred |
| 7 | 0x3cd764 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 8 | 0x3cd764 | if ((unique, 0x31500, 1)) goto (ram, 0x3cd90c, 1) |  | (ram, 0x3cd90c, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x3cd798 | (unique, 0x100000b9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 10 | 0x3cd798 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3cd798 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3cd798 | (unique, 0x1000019a, 8) = (unique, 0x10000192, 8) + (const, 0x4, 8) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x4, 8) | exact |
| 13 | 0x3cd798 | (unique, 0x10000192, 8) = cast((unique, 0x1000014d, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000014d, 8) | inferred |
| 14 | 0x3cd798 | (unique, 0x23700, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019a, 8) | inferred |
| 15 | 0x3cd79c | (unique, 0x24900, 4) = int_and((register, 0x4018, 4), (const, 0x84, 4)) | (unique, 0x24900, 4) | (register, 0x4018, 4), (const, 0x84, 4) | inferred |
| 16 | 0x3cd7a0 | branch((ram, 0x3cd7e0, 1)) |  | (ram, 0x3cd7e0, 1) | inferred |
| 17 | 0x3cd7a4 | (unique, 0x31500, 1) = int_notequal((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 18 | 0x3cd7a4 | if ((unique, 0x31500, 1)) goto (ram, 0x3cd7ac, 1) |  | (ram, 0x3cd7ac, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x3cd7a8 | (ram, 0x31ede0, 8)() |  | (ram, 0x31ede0, 8) | inferred |
| 20 | 0x3cd7a8 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x12d, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x12d, 4) | inferred |
| 21 | 0x3cd7a8 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x12d, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x12d, 4) | inferred |
| 22 | 0x3cd7a8 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x12d, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x12d, 4) | inferred |
| 23 | 0x3cd7a8 | (ram, 0x99b350, 1) = indirect((ram, 0x99b350, 1), (const, 0x12d, 4)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1), (const, 0x12d, 4) | inferred |
| 24 | 0x3cd7a8 | (ram, 0x99b351, 1) = indirect((ram, 0x99b351, 1), (const, 0x12d, 4)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1), (const, 0x12d, 4) | inferred |
| 25 | 0x3cd7bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000020e, 8) | exact |
| 26 | 0x3cd7bc | (unique, 0xc200, 8) = ptradd((register, 0x40c8, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 27 | 0x3cd7bc | (unique, 0x1000020e, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000020e, 8) | (unique, 0xc200, 8) | inferred |
| 28 | 0x3cd7c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 29 | 0x3cd7c4 | branch((ram, 0x3cd7d0, 1)) |  | (ram, 0x3cd7d0, 1) | inferred |
| 30 | 0x3cd7d0 | (ram, 0x323630, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x323630, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 31 | 0x3cd7d0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 32 | 0x3cd7d0 | (register, 0x4008, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4008, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 33 | 0x3cd7d0 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x101, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x101, 4) | inferred |
| 34 | 0x3cd7d0 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x101, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x101, 4) | inferred |
| 35 | 0x3cd7d0 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x101, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x101, 4) | inferred |
| 36 | 0x3cd7d0 | (ram, 0x99b350, 1) = indirect((ram, 0x99b350, 1), (const, 0x101, 4)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1), (const, 0x101, 4) | inferred |
| 37 | 0x3cd7d0 | (ram, 0x99b351, 1) = indirect((ram, 0x99b351, 1), (const, 0x101, 4)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1), (const, 0x101, 4) | inferred |
| 38 | 0x3cd7e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a2, 8) | exact |
| 39 | 0x3cd7e0 | (register, 0x40c8, 8) = phi((unique, 0x23700, 8), (register, 0x40c8, 8), (unique, 0x1000015e, 8)) | (register, 0x40c8, 8) | (unique, 0x23700, 8), (register, 0x40c8, 8), (unique, 0x1000015e, 8) | inferred |
| 40 | 0x3cd7e0 | (register, 0x40b0, 2) = phi((unique, 0x4a500, 2), (unique, 0x78c00, 2), (unique, 0x78c00, 2)) | (register, 0x40b0, 2) | (unique, 0x4a500, 2), (unique, 0x78c00, 2), (unique, 0x78c00, 2) | inferred |
| 41 | 0x3cd7e0 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1), (unique, 0x10000166, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1), (unique, 0x10000166, 1) | inferred |
| 42 | 0x3cd7e0 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (unique, 0x10000167, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (unique, 0x10000167, 4) | inferred |
| 43 | 0x3cd7e0 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (unique, 0x1000016b, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (unique, 0x1000016b, 4) | inferred |
| 44 | 0x3cd7e0 | (ram, 0x99b350, 1) = phi((ram, 0x99b350, 1), (ram, 0x99b350, 1), (unique, 0x1000016f, 1)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1), (ram, 0x99b350, 1), (unique, 0x1000016f, 1) | inferred |
| 45 | 0x3cd7e0 | (ram, 0x99b351, 1) = phi((ram, 0x99b351, 1), (ram, 0x99b351, 1), (unique, 0x10000170, 1)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1), (ram, 0x99b351, 1), (unique, 0x10000170, 1) | inferred |
| 46 | 0x3cd7e0 | (unique, 0xc200, 8) = ptradd((register, 0x40c8, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 47 | 0x3cd7e0 | (unique, 0x100001a2, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001a2, 8) | (unique, 0xc200, 8) | inferred |
| 48 | 0x3cd7e4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x3cd7e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3cd90c, 1) |  | (ram, 0x3cd90c, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x3cd7e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x3cd7e8 | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x14, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x14, 8), (const, 0x4, 8) | inferred |
| 52 | 0x3cd7ec | (unique, 0x100001aa, 8) = (register, 0x4040, 8) + (const, 0xb, 8) | (unique, 0x100001aa, 8) | (register, 0x4040, 8), (const, 0xb, 8) | exact |
| 53 | 0x3cd7ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x3cd7ec | (unique, 0xbc00, 8) = cast((unique, 0x100001aa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001aa, 8) | inferred |
| 55 | 0x3cd7f0 | (unique, 0x78c00, 2) = (register, 0x40b0, 2) + (const, 0xffff, 2) | (unique, 0x78c00, 2) | (register, 0x40b0, 2), (const, 0xffff, 2) | exact |
| 56 | 0x3cd7f4 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 57 | 0x3cd7f4 | if ((unique, 0x31300, 1)) goto (ram, 0x3cd808, 1) |  | (ram, 0x3cd808, 1), (unique, 0x31300, 1) | inferred |
| 58 | 0x3cd7f8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 59 | 0x3cd7fc | if ((register, 0x108, 1)) goto (ram, 0x3cd808, 1) |  | (ram, 0x3cd808, 1), (register, 0x108, 1) | inferred |
| 60 | 0x3cd800 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x3cd804 | branch((ram, 0x3cd81c, 1)) |  | (ram, 0x3cd81c, 1) | inferred |
| 62 | 0x3cd808 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 63 | 0x3cd808 | if ((unique, 0x31500, 1)) goto (ram, 0x3cd7ac, 1) |  | (ram, 0x3cd7ac, 1), (unique, 0x31500, 1) | inferred |
| 64 | 0x3cd80c | (register, 0x5000, 4) = int2float((unique, 0x10000083, 4)) | (register, 0x5000, 4) | (unique, 0x10000083, 4) | inferred |
| 65 | 0x3cd80c | (unique, 0x10000083, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000083, 4) | (unique, 0x4a100, 1) | inferred |
| 66 | 0x3cd810 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 67 | 0x3cd810 | (register, 0x5000, 16) = int_zext((unique, 0x100001b2, 4)) | (register, 0x5000, 16) | (unique, 0x100001b2, 4) | inferred |
| 68 | 0x3cd810 | (unique, 0x100001b2, 4) = cast((register, 0x5000, 4)) | (unique, 0x100001b2, 4) | (register, 0x5000, 4) | inferred |
| 69 | 0x3cd814 | (ram, 0x3266e0, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x3266e0, 8), (VARIABLE, 0x0, 4) | inferred |
| 70 | 0x3cd814 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100001b6, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100001b6, 16) | inferred |
| 71 | 0x3cd814 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x15f, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x15f, 4) | inferred |
| 72 | 0x3cd814 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x15f, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x15f, 4) | inferred |
| 73 | 0x3cd814 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x15f, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x15f, 4) | inferred |
| 74 | 0x3cd814 | (ram, 0x99b350, 1) = indirect((ram, 0x99b350, 1), (const, 0x15f, 4)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1), (const, 0x15f, 4) | inferred |
| 75 | 0x3cd814 | (ram, 0x99b351, 1) = indirect((ram, 0x99b351, 1), (const, 0x15f, 4)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1), (const, 0x15f, 4) | inferred |
| 76 | 0x3cd814 | (unique, 0x100001b6, 16) = cast((register, 0x5000, 16)) | (unique, 0x100001b6, 16) | (register, 0x5000, 16) | inferred |
| 77 | 0x3cd818 | (register, 0x40a8, 8) = copy((const, 0x1, 8)) | (register, 0x40a8, 8) | (const, 0x1, 8) | inferred |
| 78 | 0x3cd81c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 79 | 0x3cd81c | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 80 | 0x3cd81c | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 81 | 0x3cd81c | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 82 | 0x3cd81c | (ram, 0x99b350, 1) = phi((ram, 0x99b350, 1), (ram, 0x99b350, 1)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1), (ram, 0x99b350, 1) | inferred |
| 83 | 0x3cd81c | (ram, 0x99b351, 1) = phi((ram, 0x99b351, 1), (ram, 0x99b351, 1)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1), (ram, 0x99b351, 1) | inferred |
| 84 | 0x3cd824 | (ram, 0x327dd0, 8)((const, 0xc, 4), (register, 0x40a8, 8)) |  | (ram, 0x327dd0, 8), (const, 0xc, 4), (register, 0x40a8, 8) | inferred |
| 85 | 0x3cd824 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x7a, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x7a, 4) | inferred |
| 86 | 0x3cd824 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x7a, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x7a, 4) | inferred |
| 87 | 0x3cd824 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x7a, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x7a, 4) | inferred |
| 88 | 0x3cd824 | (ram, 0x99b350, 1) = indirect((ram, 0x99b350, 1), (const, 0x7a, 4)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1), (const, 0x7a, 4) | inferred |
| 89 | 0x3cd824 | (ram, 0x99b351, 1) = indirect((ram, 0x99b351, 1), (const, 0x7a, 4)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1), (const, 0x7a, 4) | inferred |
| 90 | 0x3cd82c | (unique, 0x31500, 1) = int_equal((ram, 0x99b2e0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2e0, 4), (const, 0x0, 4) | inferred |
| 91 | 0x3cd82c | if ((unique, 0x31500, 1)) goto (ram, 0x3cd844, 1) |  | (ram, 0x3cd844, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x3cd82c | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 93 | 0x3cd830 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001c6, 8) | exact |
| 94 | 0x3cd830 | (unique, 0xc200, 8) = ptradd((register, 0x40c8, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 95 | 0x3cd830 | (unique, 0x100001c6, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001c6, 8) | (unique, 0xc200, 8) | inferred |
| 96 | 0x3cd838 | (ram, 0x329cd0, 8)((register, 0x4000, 8), (register, 0x4018, 4)) |  | (ram, 0x329cd0, 8), (register, 0x4000, 8), (register, 0x4018, 4) | inferred |
| 97 | 0x3cd838 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x84, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x84, 4) | inferred |
| 98 | 0x3cd838 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x84, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x84, 4) | inferred |
| 99 | 0x3cd838 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x84, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x84, 4) | inferred |
| 100 | 0x3cd838 | (ram, 0x99b350, 1) = indirect((ram, 0x99b350, 1), (const, 0x84, 4)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1), (const, 0x84, 4) | inferred |
| 101 | 0x3cd838 | (ram, 0x99b351, 1) = indirect((ram, 0x99b351, 1), (const, 0x84, 4)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1), (const, 0x84, 4) | inferred |
| 102 | 0x3cd83c | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 103 | 0x3cd83c | if ((unique, 0x31300, 1)) goto (ram, 0x3cd86c, 1) |  | (ram, 0x3cd86c, 1), (unique, 0x31300, 1) | inferred |
| 104 | 0x3cd848 | (unique, 0x31500, 1) = int_notequal((ram, 0x99b2e4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2e4, 4), (const, 0x0, 4) | inferred |
| 105 | 0x3cd848 | if ((unique, 0x31500, 1)) goto (ram, 0x3cd858, 1) |  | (ram, 0x3cd858, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x3cd850 | (ram, 0x3286d0, 8)((const, 0xb57, 4)) |  | (ram, 0x3286d0, 8), (const, 0xb57, 4) | inferred |
| 107 | 0x3cd850 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x141, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x141, 4) | inferred |
| 108 | 0x3cd850 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x141, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x141, 4) | inferred |
| 109 | 0x3cd850 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x141, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x141, 4) | inferred |
| 110 | 0x3cd850 | (ram, 0x99b350, 1) = indirect((ram, 0x99b350, 1), (const, 0x141, 4)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1), (const, 0x141, 4) | inferred |
| 111 | 0x3cd850 | (ram, 0x99b351, 1) = indirect((ram, 0x99b351, 1), (const, 0x141, 4)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1), (const, 0x141, 4) | inferred |
| 112 | 0x3cd854 | (ram, 0x99b2e4, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2e4, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x3cd858 | (unique, 0x30900, 4) = int_right((register, 0x4018, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 114 | 0x3cd858 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 115 | 0x3cd858 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 116 | 0x3cd858 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cd868, 1) |  | (ram, 0x3cd868, 1), (unique, 0x30c00, 1) | inferred |
| 117 | 0x3cd858 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 118 | 0x3cd858 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 119 | 0x3cd858 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 120 | 0x3cd858 | (ram, 0x99b350, 1) = phi((ram, 0x99b350, 1), (ram, 0x99b350, 1)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1), (ram, 0x99b350, 1) | inferred |
| 121 | 0x3cd858 | (ram, 0x99b351, 1) = phi((ram, 0x99b351, 1), (ram, 0x99b351, 1)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1), (ram, 0x99b351, 1) | inferred |
| 122 | 0x3cd864 | (ram, 0x329e60, 8)((unique, 0x10000099, 8)) |  | (ram, 0x329e60, 8), (unique, 0x10000099, 8) | inferred |
| 123 | 0x3cd864 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x14e, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x14e, 4) | inferred |
| 124 | 0x3cd864 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x14e, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x14e, 4) | inferred |
| 125 | 0x3cd864 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x14e, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x14e, 4) | inferred |
| 126 | 0x3cd864 | (ram, 0x99b350, 1) = indirect((ram, 0x99b350, 1), (const, 0x14e, 4)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1), (const, 0x14e, 4) | inferred |
| 127 | 0x3cd864 | (ram, 0x99b351, 1) = indirect((ram, 0x99b351, 1), (const, 0x14e, 4)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1), (const, 0x14e, 4) | inferred |
| 128 | 0x3cd864 | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0x99b2d0, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0x99b2d0, 8) | inferred |
| 129 | 0x3cd868 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 130 | 0x3cd868 | if ((unique, 0x31500, 1)) goto (ram, 0x3cd898, 1) |  | (ram, 0x3cd898, 1), (unique, 0x31500, 1) | inferred |
| 131 | 0x3cd868 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 132 | 0x3cd868 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 133 | 0x3cd868 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 134 | 0x3cd868 | (ram, 0x99b350, 1) = phi((ram, 0x99b350, 1), (ram, 0x99b350, 1)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1), (ram, 0x99b350, 1) | inferred |
| 135 | 0x3cd868 | (ram, 0x99b351, 1) = phi((ram, 0x99b351, 1), (ram, 0x99b351, 1)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1), (ram, 0x99b351, 1) | inferred |
| 136 | 0x3cd86c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ce, 8) | exact |
| 137 | 0x3cd86c | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 138 | 0x3cd86c | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 139 | 0x3cd86c | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 140 | 0x3cd86c | (ram, 0x99b350, 1) = phi((ram, 0x99b350, 1), (ram, 0x99b350, 1)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1), (ram, 0x99b350, 1) | inferred |
| 141 | 0x3cd86c | (ram, 0x99b351, 1) = phi((ram, 0x99b351, 1), (ram, 0x99b351, 1)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1), (ram, 0x99b351, 1) | inferred |
| 142 | 0x3cd86c | (unique, 0xc200, 8) = ptradd((register, 0x40c8, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 143 | 0x3cd86c | (unique, 0x100001ce, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001ce, 8) | (unique, 0xc200, 8) | inferred |
| 144 | 0x3cd870 | (unique, 0x100001d6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001d6, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 145 | 0x3cd870 | (register, 0x40a0, 8) = cast((unique, 0x100001d6, 8)) | (register, 0x40a0, 8) | (unique, 0x100001d6, 8) | inferred |
| 146 | 0x3cd874 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 147 | 0x3cd874 | if ((unique, 0x31600, 1)) goto (ram, 0x3cd898, 1) |  | (ram, 0x3cd898, 1), (unique, 0x31600, 1) | inferred |
| 148 | 0x3cd878 | (unique, 0x100001de, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001de, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 149 | 0x3cd878 | (register, 0x4008, 8) = cast((unique, 0x100001de, 8)) | (register, 0x4008, 8) | (unique, 0x100001de, 8) | inferred |
| 150 | 0x3cd87c | (unique, 0x100001ee, 8) = (unique, 0x100001e6, 8) + (const, 0x40, 8) | (unique, 0x100001ee, 8) | (unique, 0x100001e6, 8), (const, 0x40, 8) | exact |
| 151 | 0x3cd87c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 152 | 0x3cd87c | (unique, 0x100001e6, 8) = cast((unique, 0x100001de, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100001de, 8) | inferred |
| 153 | 0x3cd87c | (unique, 0xbc00, 8) = cast((unique, 0x100001ee, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ee, 8) | inferred |
| 154 | 0x3cd880 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000007f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007f, 1), (const, 0x0, 1) | inferred |
| 155 | 0x3cd880 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cd7a4, 1) |  | (ram, 0x3cd7a4, 1), (unique, 0x30c00, 1) | inferred |
| 156 | 0x3cd880 | (unique, 0x1000007f, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000007f, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 157 | 0x3cd888 | (ram, 0x32e910, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 158 | 0x3cd888 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x124, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x124, 4) | inferred |
| 159 | 0x3cd888 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x124, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x124, 4) | inferred |
| 160 | 0x3cd888 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x124, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x124, 4) | inferred |
| 161 | 0x3cd888 | (ram, 0x99b350, 1) = indirect((ram, 0x99b350, 1), (const, 0x124, 4)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1), (const, 0x124, 4) | inferred |
| 162 | 0x3cd888 | (ram, 0x99b351, 1) = indirect((ram, 0x99b351, 1), (const, 0x124, 4)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1), (const, 0x124, 4) | inferred |
| 163 | 0x3cd88c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001f6, 8) | exact |
| 164 | 0x3cd88c | (unique, 0x100001fe, 8) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100001fe, 8) | (unique, 0x4a100, 1) | inferred |
| 165 | 0x3cd88c | (unique, 0xbc00, 8) = ptradd((register, 0x40a0, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 166 | 0x3cd88c | (unique, 0x100001f6, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100001f6, 8) | (unique, 0xbc00, 8) | inferred |
| 167 | 0x3cd88c | (register, 0x4008, 8) = cast((unique, 0x100001fe, 8)) | (register, 0x4008, 8) | (unique, 0x100001fe, 8) | inferred |
| 168 | 0x3cd890 | (register, 0x4000, 4) = copy((const, 0x9, 4)) | (register, 0x4000, 4) | (const, 0x9, 4) | inferred |
| 169 | 0x3cd894 | branch((ram, 0x3cd8a0, 1)) |  | (ram, 0x3cd8a0, 1) | inferred |
| 170 | 0x3cd898 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 171 | 0x3cd898 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 172 | 0x3cd898 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 173 | 0x3cd898 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 174 | 0x3cd898 | (ram, 0x99b350, 1) = phi((ram, 0x99b350, 1), (ram, 0x99b350, 1), (ram, 0x99b350, 1)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1), (ram, 0x99b350, 1), (ram, 0x99b350, 1) | inferred |
| 175 | 0x3cd898 | (ram, 0x99b351, 1) = phi((ram, 0x99b351, 1), (ram, 0x99b351, 1), (ram, 0x99b351, 1)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1), (ram, 0x99b351, 1), (ram, 0x99b351, 1) | inferred |
| 176 | 0x3cd89c | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 177 | 0x3cd8a0 | (ram, 0x327dd0, 8)((register, 0x4000, 4), (register, 0x4008, 8)) |  | (ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 178 | 0x3cd8a0 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 179 | 0x3cd8a0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 180 | 0x3cd8a0 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x8b, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x8b, 4) | inferred |
| 181 | 0x3cd8a0 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 182 | 0x3cd8a0 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x8b, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x8b, 4) | inferred |
| 183 | 0x3cd8a0 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 184 | 0x3cd8a0 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x8b, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x8b, 4) | inferred |
| 185 | 0x3cd8a0 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 186 | 0x3cd8a0 | (ram, 0x99b350, 1) = indirect((ram, 0x99b350, 1), (const, 0x8b, 4)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1), (const, 0x8b, 4) | inferred |
| 187 | 0x3cd8a0 | (ram, 0x99b350, 1) = phi((ram, 0x99b350, 1), (ram, 0x99b350, 1)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1), (ram, 0x99b350, 1) | inferred |
| 188 | 0x3cd8a0 | (ram, 0x99b351, 1) = indirect((ram, 0x99b351, 1), (const, 0x8b, 4)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1), (const, 0x8b, 4) | inferred |
| 189 | 0x3cd8a0 | (ram, 0x99b351, 1) = phi((ram, 0x99b351, 1), (ram, 0x99b351, 1)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1), (ram, 0x99b351, 1) | inferred |
| 190 | 0x3cd8ac | (unique, 0x31500, 1) = int_equal((ram, 0x99b350, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x99b350, 1), (const, 0x0, 1) | inferred |
| 191 | 0x3cd8ac | if ((unique, 0x31500, 1)) goto (ram, 0x3cd8b4, 1) |  | (ram, 0x3cd8b4, 1), (unique, 0x31500, 1) | inferred |
| 192 | 0x3cd8b0 | (unique, 0x31300, 1) = int_equal((ram, 0x991178, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x991178, 1), (const, 0x0, 1) | inferred |
| 193 | 0x3cd8b0 | if ((unique, 0x31300, 1)) goto (ram, 0x3cd8c8, 1) |  | (ram, 0x3cd8c8, 1), (unique, 0x31300, 1) | inferred |
| 194 | 0x3cd8b4 | (unique, 0x31300, 1) = int_notequal((ram, 0x991178, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x991178, 1), (const, 0x0, 1) | inferred |
| 195 | 0x3cd8b4 | if ((unique, 0x31300, 1)) goto (ram, 0x3cd8e0, 1) |  | (ram, 0x3cd8e0, 1), (unique, 0x31300, 1) | inferred |
| 196 | 0x3cd8c4 | (unique, 0x31500, 1) = int_equal((ram, 0x99b351, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x99b351, 1), (const, 0x0, 1) | inferred |
| 197 | 0x3cd8c4 | if ((unique, 0x31500, 1)) goto (ram, 0x3cd8e0, 1) |  | (ram, 0x3cd8e0, 1), (unique, 0x31500, 1) | inferred |
| 198 | 0x3cd8d0 | (ram, 0x31ede0, 8)() |  | (ram, 0x31ede0, 8) | inferred |
| 199 | 0x3cd8d0 | (ram, 0x991178, 1) = indirect((unique, 0x10000173, 1), (const, 0xaa, 4)) | (ram, 0x991178, 1) | (unique, 0x10000173, 1), (const, 0xaa, 4) | inferred |
| 200 | 0x3cd8d0 | (ram, 0x99b2e0, 4) = indirect((unique, 0x10000174, 4), (const, 0xaa, 4)) | (ram, 0x99b2e0, 4) | (unique, 0x10000174, 4), (const, 0xaa, 4) | inferred |
| 201 | 0x3cd8d0 | (ram, 0x99b2e4, 4) = indirect((unique, 0x10000178, 4), (const, 0xaa, 4)) | (ram, 0x99b2e4, 4) | (unique, 0x10000178, 4), (const, 0xaa, 4) | inferred |
| 202 | 0x3cd8d0 | (ram, 0x99b350, 1) = indirect((unique, 0x1000017c, 1), (const, 0xaa, 4)) | (ram, 0x99b350, 1) | (unique, 0x1000017c, 1), (const, 0xaa, 4) | inferred |
| 203 | 0x3cd8d0 | (ram, 0x99b351, 1) = indirect((unique, 0x1000017d, 1), (const, 0xaa, 4)) | (ram, 0x99b351, 1) | (unique, 0x1000017d, 1), (const, 0xaa, 4) | inferred |
| 204 | 0x3cd8d0 | (register, 0x40c8, 8) = ptradd((register, 0x40c8, 8), (const, 0x16, 8), (const, 0x4, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x16, 8), (const, 0x4, 8) | inferred |
| 205 | 0x3cd8d8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x78c00, 2), (const, 0x0, 2) | inferred |
| 206 | 0x3cd8d8 | if ((unique, 0x31300, 1)) goto (ram, 0x3cd7e0, 1) |  | (ram, 0x3cd7e0, 1), (unique, 0x31300, 1) | inferred |
| 207 | 0x3cd8e0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000206, 8) | exact |
| 208 | 0x3cd8e0 | (unique, 0xc200, 8) = ptradd((register, 0x40c8, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 209 | 0x3cd8e0 | (unique, 0x10000206, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000206, 8) | (unique, 0xc200, 8) | inferred |
| 210 | 0x3cd8e4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 211 | 0x3cd8e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3cd7bc, 1) |  | (ram, 0x3cd7bc, 1), (unique, 0x31600, 1) | inferred |
| 212 | 0x3cd8e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000216, 8) | exact |
| 213 | 0x3cd8e8 | (unique, 0xc200, 8) = ptradd((register, 0x40c8, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 214 | 0x3cd8e8 | (unique, 0x10000216, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000216, 8) | (unique, 0xc200, 8) | inferred |
| 215 | 0x3cd8ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 216 | 0x3cd8f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x3cd8f0 | if ((unique, 0x31600, 1)) goto (ram, 0x3cd7c8, 1) |  | (ram, 0x3cd7c8, 1), (unique, 0x31600, 1) | inferred |
| 218 | 0x3cd8f4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 219 | 0x3cd8f4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 220 | 0x3cd8f4 | (unique, 0xef00, 8) = ptradd((register, 0x40c8, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40c8, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 221 | 0x3cd8f4 | (unique, 0x47f00, 8) = ptradd((register, 0x40c8, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x40c8, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 222 | 0x3cd8f8 | (ram, 0x328bf0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (unique, 0x47c00, 4), (unique, 0x48000, 4)) |  | (ram, 0x328bf0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 223 | 0x3cd8f8 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xf4, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xf4, 4) | inferred |
| 224 | 0x3cd8f8 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0xf4, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0xf4, 4) | inferred |
| 225 | 0x3cd8f8 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0xf4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0xf4, 4) | inferred |
| 226 | 0x3cd8f8 | (ram, 0x99b350, 1) = indirect((ram, 0x99b350, 1), (const, 0xf4, 4)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1), (const, 0xf4, 4) | inferred |
| 227 | 0x3cd8f8 | (ram, 0x99b351, 1) = indirect((ram, 0x99b351, 1), (const, 0xf4, 4)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1), (const, 0xf4, 4) | inferred |
| 228 | 0x3cd900 | (unique, 0x10000172, 1) = int_equal((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x10000172, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 229 | 0x3cd900 | if ((unique, 0x10000172, 1)) goto (ram, 0x3cd8d0, 1) |  | (ram, 0x3cd8d0, 1), (unique, 0x10000172, 1) | inferred |
| 230 | 0x3cd900 | (unique, 0x10000173, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1)) | (unique, 0x10000173, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0... | inferred |
| 231 | 0x3cd900 | (unique, 0x10000174, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (unique, 0x10000174, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0... | inferred |
| 232 | 0x3cd900 | (unique, 0x10000178, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (unique, 0x10000178, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0... | inferred |
| 233 | 0x3cd900 | (unique, 0x1000017c, 1) = phi((ram, 0x99b350, 1), (ram, 0x99b350, 1), (ram, 0x99b350, 1), (ram, 0x99b350, 1)) | (unique, 0x1000017c, 1) | (ram, 0x99b350, 1), (ram, 0x99b350, 1), (ram, 0x99b350, 1), (ram, 0... | inferred |
| 234 | 0x3cd900 | (unique, 0x1000017d, 1) = phi((ram, 0x99b351, 1), (ram, 0x99b351, 1), (ram, 0x99b351, 1), (ram, 0x99b351, 1)) | (unique, 0x1000017d, 1) | (ram, 0x99b351, 1), (ram, 0x99b351, 1), (ram, 0x99b351, 1), (ram, 0... | inferred |
| 235 | 0x3cd904 | (unique, 0x1000015e, 8) = ptradd((register, 0x40c8, 8), (const, 0x16, 8), (const, 0x4, 8)) | (unique, 0x1000015e, 8) | (register, 0x40c8, 8), (const, 0x16, 8), (const, 0x4, 8) | inferred |
| 236 | 0x3cd908 | (unique, 0x1000015d, 1) = int_equal((unique, 0x78c00, 2), (const, 0x0, 2)) | (unique, 0x1000015d, 1) | (unique, 0x78c00, 2), (const, 0x0, 2) | inferred |
| 237 | 0x3cd908 | if ((unique, 0x1000015d, 1)) goto (ram, 0x3cd7e0, 1) |  | (ram, 0x3cd7e0, 1), (unique, 0x1000015d, 1) | inferred |
| 238 | 0x3cd908 | (unique, 0x10000166, 1) = phi((unique, 0x10000173, 1), (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1)) | (unique, 0x10000166, 1) | (unique, 0x10000173, 1), (ram, 0x991178, 1), (ram, 0x991178, 1), (r... | inferred |
| 239 | 0x3cd908 | (unique, 0x10000167, 4) = phi((unique, 0x10000174, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (unique, 0x10000167, 4) | (unique, 0x10000174, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (r... | inferred |
| 240 | 0x3cd908 | (unique, 0x1000016b, 4) = phi((unique, 0x10000178, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (unique, 0x1000016b, 4) | (unique, 0x10000178, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (r... | inferred |
| 241 | 0x3cd908 | (unique, 0x1000016f, 1) = phi((unique, 0x1000017c, 1), (ram, 0x99b350, 1), (ram, 0x99b350, 1), (ram, 0x99b350, 1)) | (unique, 0x1000016f, 1) | (unique, 0x1000017c, 1), (ram, 0x99b350, 1), (ram, 0x99b350, 1), (r... | inferred |
| 242 | 0x3cd908 | (unique, 0x10000170, 1) = phi((unique, 0x1000017d, 1), (ram, 0x99b351, 1), (ram, 0x99b351, 1), (ram, 0x99b351, 1)) | (unique, 0x10000170, 1) | (unique, 0x1000017d, 1), (ram, 0x99b351, 1), (ram, 0x99b351, 1), (r... | inferred |
| 243 | 0x3cd90c | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 244 | 0x3cd90c | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 245 | 0x3cd90c | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 246 | 0x3cd90c | (ram, 0x99b350, 1) = phi((ram, 0x99b350, 1), (ram, 0x99b350, 1)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1), (ram, 0x99b350, 1) | inferred |
| 247 | 0x3cd90c | (ram, 0x99b351, 1) = phi((ram, 0x99b351, 1), (ram, 0x99b351, 1)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1), (ram, 0x99b351, 1) | inferred |
| 248 | 0x3cd928 | return  |  | (const, 0x0, 8) | inferred |
| 249 | 0x3cd928 | (ram, 0x991178, 1) = copy((ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1) | inferred |
| 250 | 0x3cd928 | (ram, 0x99b2e0, 4) = copy((ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4) | inferred |
| 251 | 0x3cd928 | (ram, 0x99b2e4, 4) = copy((ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4) | inferred |
| 252 | 0x3cd928 | (ram, 0x99b350, 1) = copy((ram, 0x99b350, 1)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1) | inferred |
| 253 | 0x3cd928 | (ram, 0x99b351, 1) = copy((ram, 0x99b351, 1)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1) | inferred |
| 254 | 0x3cd928 | (ram, 0x991178, 1) = copy((unique, 0x10000166, 1)) | (ram, 0x991178, 1) | (unique, 0x10000166, 1) | inferred |
| 255 | 0x3cd928 | (ram, 0x99b2e0, 4) = copy((unique, 0x10000167, 4)) | (ram, 0x99b2e0, 4) | (unique, 0x10000167, 4) | inferred |
| 256 | 0x3cd928 | (ram, 0x99b2e4, 4) = copy((unique, 0x1000016b, 4)) | (ram, 0x99b2e4, 4) | (unique, 0x1000016b, 4) | inferred |
| 257 | 0x3cd928 | (ram, 0x99b350, 1) = copy((unique, 0x1000016f, 1)) | (ram, 0x99b350, 1) | (unique, 0x1000016f, 1) | inferred |
| 258 | 0x3cd928 | (ram, 0x99b351, 1) = copy((unique, 0x10000170, 1)) | (ram, 0x99b351, 1) | (unique, 0x10000170, 1) | inferred |
| 259 | 0x3cd928 | return  |  | (const, 0x0, 8) | inferred |
| 260 | 0x3cd928 | (ram, 0x991178, 1) = copy((ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1) | inferred |
| 261 | 0x3cd928 | (ram, 0x99b2e0, 4) = copy((ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4) | inferred |
| 262 | 0x3cd928 | (ram, 0x99b2e4, 4) = copy((ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4) | inferred |
| 263 | 0x3cd928 | (ram, 0x99b350, 1) = copy((ram, 0x99b350, 1)) | (ram, 0x99b350, 1) | (ram, 0x99b350, 1) | inferred |
| 264 | 0x3cd928 | (ram, 0x99b351, 1) = copy((ram, 0x99b351, 1)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1) | inferred |
| 265 | 0x3cd928 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x3cd73c\n0x3cd764"]
    BB1["Block 1\n0x3cd768\n0x3cd7a0"]
    BB2["Block 2\n0x3cd7e0\n0x3cd7e4"]
    BB3["Block 3\n0x3cd90c\n0x3cd928"]
    BB4["Block 4\n0x3cd7e8\n0x3cd7f4"]
    BB5["Block 5\n0x3cd7f8\n0x3cd7fc"]
    BB6["Block 6\n0x3cd800\n0x3cd804"]
    BB7["Block 7\n0x3cd808\n0x3cd808"]
    BB8["Block 8\n0x3cd80c\n0x3cd818"]
    BB9["Block 9\n0x3cd81c\n0x3cd82c"]
    BB10["Block 10\n0x3cd844\n0x3cd848"]
    BB11["Block 11\n0x3cd84c\n0x3cd854"]
    BB12["Block 12\n0x3cd858\n0x3cd858"]
    BB13["Block 13\n0x3cd85c\n0x3cd864"]
    BB14["Block 14\n0x3cd868\n0x3cd868"]
    BB15["Block 15\n0x3cd830\n0x3cd83c"]
    BB16["Block 16\n0x3cd86c\n0x3cd874"]
    BB17["Block 17\n0x3cd898\n0x3cd89c"]
    BB18["Block 18\n0x3cd878\n0x3cd880"]
    BB19["Block 19\n0x3cd7a4\n0x3cd7a4"]
    BB20["Block 20\n0x3cd7a8\n0x3cd7a8"]
    BB21["Block 21\n0x3cd884\n0x3cd894"]
    BB22["Block 22\n0x3cd8a0\n0x3cd8ac"]
    BB23["Block 23\n0x3cd8b0\n0x3cd8b0"]
    BB24["Block 24\n0x3cd8b4\n0x3cd8b4"]
    BB25["Block 25\n0x3cd8b8\n0x3cd8c4"]
    BB26["Block 26\n0x3cd8e0\n0x3cd8e4"]
    BB27["Block 27\n0x3cd7bc\n0x3cd7c4"]
    BB28["Block 28\n0x3cd8e8\n0x3cd8f0"]
    BB29["Block 29\n0x3cd8f4\n0x3cd900"]
    BB30["Block 30\n0x3cd7d0\n0x3cd7d8"]
    BB31["Block 31\n0x3cd900\n0x3cd900"]
    BB32["Block 32\n0x3cd8d0\n0x3cd8d8"]
    BB33["Block 33\n0x3cd908\n0x3cd908"]
    BB34["Block 34\n0x3cd90c\n0x3cd928"]
    BB35["Block 35\n0x3cd90c\n0x3cd928"]
    BB0 -->|"branch false"| BB35
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB35
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB33
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB33
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB33
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB2
    BB33 -->|"branch false"| BB2
    BB33 -->|"branch true"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cd73c | 0x3cd764 | 0 | 2 |
| 1 | 0x3cd768 | 0x3cd7a0 | 1 | 1 |
| 2 | 0x3cd7e0 | 0x3cd7e4 | 3 | 2 |
| 3 | 0x3cd90c | 0x3cd928 | 1 | 0 |
| 4 | 0x3cd7e8 | 0x3cd7f4 | 1 | 2 |
| 5 | 0x3cd7f8 | 0x3cd7fc | 1 | 2 |
| 6 | 0x3cd800 | 0x3cd804 | 1 | 1 |
| 7 | 0x3cd808 | 0x3cd808 | 2 | 2 |
| 8 | 0x3cd80c | 0x3cd818 | 1 | 1 |
| 9 | 0x3cd81c | 0x3cd82c | 2 | 2 |
| 10 | 0x3cd844 | 0x3cd848 | 1 | 2 |
| 11 | 0x3cd84c | 0x3cd854 | 1 | 1 |
| 12 | 0x3cd858 | 0x3cd858 | 2 | 2 |
| 13 | 0x3cd85c | 0x3cd864 | 1 | 1 |
| 14 | 0x3cd868 | 0x3cd868 | 2 | 2 |
| 15 | 0x3cd830 | 0x3cd83c | 1 | 2 |
| 16 | 0x3cd86c | 0x3cd874 | 2 | 2 |
| 17 | 0x3cd898 | 0x3cd89c | 3 | 1 |
| 18 | 0x3cd878 | 0x3cd880 | 1 | 2 |
| 19 | 0x3cd7a4 | 0x3cd7a4 | 1 | 2 |
| 20 | 0x3cd7a8 | 0x3cd7a8 | 1 | 1 |
| 21 | 0x3cd884 | 0x3cd894 | 1 | 1 |
| 22 | 0x3cd8a0 | 0x3cd8ac | 2 | 2 |
| 23 | 0x3cd8b0 | 0x3cd8b0 | 1 | 2 |
| 24 | 0x3cd8b4 | 0x3cd8b4 | 2 | 2 |
| 25 | 0x3cd8b8 | 0x3cd8c4 | 1 | 2 |
| 26 | 0x3cd8e0 | 0x3cd8e4 | 2 | 2 |
| 27 | 0x3cd7bc | 0x3cd7c4 | 1 | 1 |
| 28 | 0x3cd8e8 | 0x3cd8f0 | 1 | 2 |
| 29 | 0x3cd8f4 | 0x3cd900 | 1 | 1 |
| 30 | 0x3cd7d0 | 0x3cd7d8 | 2 | 1 |
| 31 | 0x3cd900 | 0x3cd900 | 4 | 2 |
| 32 | 0x3cd8d0 | 0x3cd8d8 | 1 | 2 |
| 33 | 0x3cd908 | 0x3cd908 | 4 | 2 |
| 34 | 0x3cd90c | 0x3cd928 | 1 | 0 |
| 35 | 0x3cd90c | 0x3cd928 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x3cd73c\n0x3cd767"]
    BB1["Block 1\n0x3cd768\n0x3cd7a3"]
    BB2["Block 2\n0x3cd7a4\n0x3cd7a7"]
    BB3["Block 3\n0x3cd7a8\n0x3cd7ab"]
    BB4["Block 4\n0x3cd7ac\n0x3cd7b7"]
    BB5["Block 5\n0x3cd7b8\n0x3cd7bb"]
    BB6["Block 6\n0x3cd7bc\n0x3cd7c7"]
    BB7["Block 7\n0x3cd7c8\n0x3cd7cf"]
    BB8["Block 8\n0x3cd7d0\n0x3cd7db"]
    BB9["Block 9\n0x3cd7dc\n0x3cd7df"]
    BB10["Block 10\n0x3cd7e0\n0x3cd7e7"]
    BB11["Block 11\n0x3cd7e8\n0x3cd7f7"]
    BB12["Block 12\n0x3cd7f8\n0x3cd7ff"]
    BB13["Block 13\n0x3cd800\n0x3cd807"]
    BB14["Block 14\n0x3cd808\n0x3cd80b"]
    BB15["Block 15\n0x3cd80c\n0x3cd81b"]
    BB16["Block 16\n0x3cd81c\n0x3cd82f"]
    BB17["Block 17\n0x3cd830\n0x3cd83f"]
    BB18["Block 18\n0x3cd840\n0x3cd843"]
    BB19["Block 19\n0x3cd844\n0x3cd84b"]
    BB20["Block 20\n0x3cd84c\n0x3cd857"]
    BB21["Block 21\n0x3cd858\n0x3cd85b"]
    BB22["Block 22\n0x3cd85c\n0x3cd867"]
    BB23["Block 23\n0x3cd868\n0x3cd86b"]
    BB24["Block 24\n0x3cd86c\n0x3cd877"]
    BB25["Block 25\n0x3cd878\n0x3cd883"]
    BB26["Block 26\n0x3cd884\n0x3cd897"]
    BB27["Block 27\n0x3cd898\n0x3cd89f"]
    BB28["Block 28\n0x3cd8a0\n0x3cd8af"]
    BB29["Block 29\n0x3cd8b0\n0x3cd8b3"]
    BB30["Block 30\n0x3cd8b4\n0x3cd8b7"]
    BB31["Block 31\n0x3cd8b8\n0x3cd8c7"]
    BB32["Block 32\n0x3cd8c8\n0x3cd8cf"]
    BB33["Block 33\n0x3cd8d0\n0x3cd8db"]
    BB34["Block 34\n0x3cd8dc\n0x3cd8df"]
    BB35["Block 35\n0x3cd8e0\n0x3cd8e7"]
    BB36["Block 36\n0x3cd8e8\n0x3cd8f3"]
    BB37["Block 37\n0x3cd8f4\n0x3cd903"]
    BB38["Block 38\n0x3cd904\n0x3cd90b"]
    BB39["Block 39\n0x3cd90c\n0x3cd92b"]
    BB0 -->|"CONDITIONAL JUMP"| BB39
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB10
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB39
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB33
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB38
    BB10 -->|"CONDITIONAL JUMP"| BB39
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB4
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB27
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB2
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB38
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB10
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB39
    BB35 -->|"CONDITIONAL JUMP"| BB6
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB7
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB33
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB10
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cd73c | 0x3cd767 | 11 |
| 1 | 0x3cd768 | 0x3cd7a3 | 15 |
| 2 | 0x3cd7a4 | 0x3cd7a7 | 1 |
| 3 | 0x3cd7a8 | 0x3cd7ab | 1 |
| 4 | 0x3cd7ac | 0x3cd7b7 | 3 |
| 5 | 0x3cd7b8 | 0x3cd7bb | 1 |
| 6 | 0x3cd7bc | 0x3cd7c7 | 3 |
| 7 | 0x3cd7c8 | 0x3cd7cf | 2 |
| 8 | 0x3cd7d0 | 0x3cd7db | 3 |
| 9 | 0x3cd7dc | 0x3cd7df | 1 |
| 10 | 0x3cd7e0 | 0x3cd7e7 | 2 |
| 11 | 0x3cd7e8 | 0x3cd7f7 | 4 |
| 12 | 0x3cd7f8 | 0x3cd7ff | 2 |
| 13 | 0x3cd800 | 0x3cd807 | 2 |
| 14 | 0x3cd808 | 0x3cd80b | 1 |
| 15 | 0x3cd80c | 0x3cd81b | 4 |
| 16 | 0x3cd81c | 0x3cd82f | 5 |
| 17 | 0x3cd830 | 0x3cd83f | 4 |
| 18 | 0x3cd840 | 0x3cd843 | 1 |
| 19 | 0x3cd844 | 0x3cd84b | 2 |
| 20 | 0x3cd84c | 0x3cd857 | 3 |
| 21 | 0x3cd858 | 0x3cd85b | 1 |
| 22 | 0x3cd85c | 0x3cd867 | 3 |
| 23 | 0x3cd868 | 0x3cd86b | 1 |
| 24 | 0x3cd86c | 0x3cd877 | 3 |
| 25 | 0x3cd878 | 0x3cd883 | 3 |
| 26 | 0x3cd884 | 0x3cd897 | 5 |
| 27 | 0x3cd898 | 0x3cd89f | 2 |
| 28 | 0x3cd8a0 | 0x3cd8af | 4 |
| 29 | 0x3cd8b0 | 0x3cd8b3 | 1 |
| 30 | 0x3cd8b4 | 0x3cd8b7 | 1 |
| 31 | 0x3cd8b8 | 0x3cd8c7 | 4 |
| 32 | 0x3cd8c8 | 0x3cd8cf | 2 |
| 33 | 0x3cd8d0 | 0x3cd8db | 3 |
| 34 | 0x3cd8dc | 0x3cd8df | 1 |
| 35 | 0x3cd8e0 | 0x3cd8e7 | 2 |
| 36 | 0x3cd8e8 | 0x3cd8f3 | 3 |
| 37 | 0x3cd8f4 | 0x3cd903 | 4 |
| 38 | 0x3cd904 | 0x3cd90b | 2 |
| 39 | 0x3cd90c | 0x3cd92b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 9 | 15 |
| 9 | 16 |
| 9 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 9 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 26 | 30 |
| 22 | 31 |
| 31 | 32 |
| 4 | 33 |
| 0 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | repEntry | RwResEntry * |
| parameter | object | void * |
| parameter | type | typedef RwUInt8 uchar |
| parameter | flags | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ede0, 8) |
| call_arg | callee: (ram, 0x323630, 8) |
| call_arg | callee: (ram, 0x3266e0, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x329cd0, 8) |
| call_arg | callee: (ram, 0x3286d0, 8) |
| call_arg | callee: (ram, 0x329e60, 8) |
| call_arg | callee: (ram, 0x32e910, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x31ede0, 8) |
| call_arg | callee: (ram, 0x328bf0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rxOpenGLDefaultAllInOneRenderCB["_rxOpenGLDefaultAllInOneRenderCB"]
    emu_DisableAlphaModulate_callee["emu_DisableAlphaModulate"]
    _rxOpenGLDefaultAllInOneRenderCB -->|"call"| emu_DisableAlphaModulate_callee
    emu_ArraysDrawStored_callee["emu_ArraysDrawStored"]
    _rxOpenGLDefaultAllInOneRenderCB -->|"call"| emu_ArraysDrawStored_callee
    emu_EnableAlphaModulate_callee["emu_EnableAlphaModulate"]
    _rxOpenGLDefaultAllInOneRenderCB -->|"call"| emu_EnableAlphaModulate_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    _rxOpenGLDefaultAllInOneRenderCB -->|"call"| _rwOpenGLSetRenderState_callee
    _rwOpenGLLightsSetMaterialProperties_callee["_rwOpenGLLightsSetMaterialProperties"]
    _rxOpenGLDefaultAllInOneRenderCB -->|"call"| _rwOpenGLLightsSetMaterialProperties_callee
    emu_glDisable_callee["emu_glDisable"]
    _rxOpenGLDefaultAllInOneRenderCB -->|"call"| emu_glDisable_callee
    emu_glColor4fv_callee["emu_glColor4fv"]
    _rxOpenGLDefaultAllInOneRenderCB -->|"call"| emu_glColor4fv_callee
    _rwOpenGLSetRenderStateNoExtras_callee["_rwOpenGLSetRenderStateNoExtras"]
    _rxOpenGLDefaultAllInOneRenderCB -->|"call"| _rwOpenGLSetRenderStateNoExtras_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    _rxOpenGLDefaultAllInOneRenderCB -->|"call"| _rwOpenGLSetRenderState_callee
    emu_DisableAlphaModulate_callee["emu_DisableAlphaModulate"]
    _rxOpenGLDefaultAllInOneRenderCB -->|"call"| emu_DisableAlphaModulate_callee
    emu_ArraysDrawStoredSeparate_callee["emu_ArraysDrawStoredSeparate"]
    _rxOpenGLDefaultAllInOneRenderCB -->|"call"| emu_ArraysDrawStoredSeparate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_DisableAlphaModulate` | `—` | `0x31ede0` | `0x3cd7a8` | No | Yes | emu_DisableAlphaModulate |
| `emu_ArraysDrawStored` | `—` | `0x323630` | `0x3cd7d0` | No | Yes | emu_ArraysDrawStored |
| `emu_EnableAlphaModulate` | `—` | `0x3266e0` | `0x3cd814` | No | Yes | emu_EnableAlphaModulate |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x3cd824` | No | Yes | _rwOpenGLSetRenderState |
| `_rwOpenGLLightsSetMaterialProperties` | `—` | `0x329cd0` | `0x3cd838` | No | Yes | _rwOpenGLLightsSetMaterialProperties |
| `emu_glDisable` | `—` | `0x3286d0` | `0x3cd850` | No | Yes | emu_glDisable |
| `emu_glColor4fv` | `—` | `0x329e60` | `0x3cd864` | No | Yes | emu_glColor4fv |
| `_rwOpenGLSetRenderStateNoExtras` | `—` | `0x32e910` | `0x3cd888` | No | Yes | _rwOpenGLSetRenderStateNoExtras |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x3cd8a0` | No | Yes | _rwOpenGLSetRenderState |
| `emu_DisableAlphaModulate` | `—` | `0x31ede0` | `0x3cd8d0` | No | Yes | emu_DisableAlphaModulate |
| `emu_ArraysDrawStoredSeparate` | `—` | `0x328bf0` | `0x3cd8f8` | No | Yes | emu_ArraysDrawStoredSeparate |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d188` | — | — | DATA | No | Yes |
| `0x86b7c8` | — | — | INDIRECTION | No | Yes |
| `0x89a9a0` | — | — | DATA | No | Yes |
| `0x3cb810` | openglAtomicAllInOnePipelineInit | — | DATA | No | Yes |
| `0x3cc184` | openglWorldSectorAllInOnePipelineInit | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | _rxOpenGLDefaultAllInOneRenderCB | — | WRITE | Yes | Yes |
