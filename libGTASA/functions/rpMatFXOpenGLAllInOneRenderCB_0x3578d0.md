# Function: `_rpMatFXOpenGLAllInOneRenderCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3578d0` |
| **Signature** | `void _rpMatFXOpenGLAllInOneRenderCB(RwResEntry * repEntry, void * object, RwUInt8 type, RwUInt32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 123 |
| **Body Range** | `0x3578d0` .. `0x357abb` |

## Function Metadata

**Comment:**

effectPipesMBR.cpp:396
DWARF DIE: 75a53
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3578d0
 * Signature: void _rpMatFXOpenGLAllInOneRenderCB(RwResEntry * repEntry, void * object, RwUInt8 type, RwUInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLSetRenderState @ 0x327dd0 | (global)
 * CALLEE: _rwOpenGLLightsSetMaterialProperties @ 0x329cd0 | (global)
 * CALLEE: emu_glDisable @ 0x3286d0 | (global)
 * CALLEE: emu_glColor4fv @ 0x329e60 | (global)
 * CALLEE: ? @ (ram, 0x994500, 8) | (global)
 * CALLEE: _rwOpenGLSetRenderStateNoExtras @ 0x32e910 | (global)
 * CALLEE: DrawStored @ 0x331a90 | RxOpenGLMeshInstanceData
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: RxOpenGLMeshInstanceData * | RxOpenGLMeshInstanceData
 * TYPE: _rpMatFXOpenGLUVAnimRenderCB * | _rpMatFXOpenGLUVAnimRenderCB
 * TYPE: long * | long
 * TYPE: short | short
 * TYPE: RwResEntry * | RwResEntry
 * TYPE: void * | void
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwRenderState | RwRenderState
 * TYPE: undefined8 * | undefined8
 */

/* effectPipesMBR.cpp:396
   DWARF DIE: 75a53
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rpMatFXOpenGLAllInOneRenderCB(RwResEntry *repEntry,void *object,RwUInt8 type,RwUInt32 flags)

{
  RwRenderState state;
  void *pvVar1;
  undefined8 *puVar2;
  long lVar3;
  _rpMatFXOpenGLUVAnimRenderCB *pp_Var4;
  RxOpenGLMeshInstanceData *this;
  short sVar5;
  long *plVar6;
  
                    /* Unresolved local var: RxOpenGLResEntryHeader * resEntryHeader@[???]
                       Unresolved local var: RxOpenGLMeshInstanceData * instanceData@[???]
                       Unresolved local var: RwUInt16 numMeshes@[???] */
  sVar5 = *(short *)((long)&repEntry[1].link.next + 2);
  if (sVar5 != 0) {
    plVar6 = (long *)((long)&repEntry[2].owner + 4);
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwRGBA * matColor@[???]
                       Unresolved local var: rpMatFXMaterialData * matfxData@[???]
                       Unresolved local var: RpMatFXMaterialFlags effectType@[???] */
      sVar5 = sVar5 + -1;
      if (((int)plVar6[1] != 0) || (*(char *)(*plVar6 + 0xb) != -1)) {
        if (*(char *)(*plVar6 + 0xb) != '\0') {
          pvVar1 = (void *)0x1;
          goto LAB_00357958;
        }
        goto LAB_00357a94;
      }
      pvVar1 = (void *)0x0;
LAB_00357958:
      _rwOpenGLSetRenderState(rwRENDERSTATEVERTEXALPHAENABLE,pvVar1);
      this = (RxOpenGLMeshInstanceData *)(plVar6 + -9);
      if (_rwOpenGLLightingEnabled == 0) {
        if (_rwOpenGLColorMaterialEnabled != 0) {
          emu_glDisable(0xb57);
          _rwOpenGLColorMaterialEnabled = 0;
        }
        if ((flags >> 3 & 1) == 0) {
          emu_glColor4fv(_rwOpenGLOpaqueBlack);
        }
      }
      else {
        _rwOpenGLLightsSetMaterialProperties((RpMaterial *)*plVar6,flags);
      }
      puVar2 = (undefined8 *)*plVar6;
      lVar3 = (long)MatFXMaterialDataOffset;
      if (*(long *)((long)puVar2 + lVar3) == 0) {
switchD_003579c4_default:
                    /* Begin: inline void _rpMatFXOpenGLDefaultRender(RxOpenGLMeshInstanceData *
                       instanceData, RwTexture * baseTexture, RwUInt32 flags) */
        if (((flags & 0x84) == 0) || (puVar2 = (undefined8 *)*puVar2, puVar2 == (undefined8 *)0x0))
        {
          state = rwRENDERSTATETEXTURERASTER;
          pvVar1 = (void *)0x0;
        }
        else {
                    /* Begin: lexical_block_0_1_0
                       Unresolved local var: RwRaster * baseRaster@[???] */
          _rwOpenGLSetRenderStateNoExtras(rwRENDERSTATETEXTURERASTER,(void *)*puVar2);
          pvVar1 = (void *)(ulong)*(byte *)(puVar2 + 0xc);
          state = rwRENDERSTATETEXTUREFILTER;
        }
        _rwOpenGLSetRenderState(state,pvVar1);
        RxOpenGLMeshInstanceData::DrawStored(this);
        goto LAB_00357a94;
      }
      switch(*(undefined4 *)(*(long *)((long)puVar2 + lVar3) + 0x50)) {
      case 1:
                    /* Begin: lexical_block_0_0
                       Unresolved local var: MatFXBumpMapData * bumpMapData@[???] */
        (*_rpMatFXOpenGLBumpMapRender)
                  (this,(RwTexture *)*puVar2,flags,*(void **)((long)puVar2 + lVar3),(void *)0x0);
        goto LAB_00357a94;
      case 2:
                    /* Begin: lexical_block_0_2
                       Unresolved local var: MatFXEnvMapData * envMapData@[???] */
        pvVar1 = *(void **)((long)puVar2 + lVar3);
        pp_Var4 = &_rpMatFXOpenGLEnvMapRender;
        break;
      case 3:
                    /* Begin: lexical_block_0_3
                       Unresolved local var: MatFXBumpMapData * bumpMapData@[???]
                       Unresolved local var: MatFXEnvMapData * envMapData@[???] */
        (*_rpMatFXOpenGLBumpMapRender)
                  (this,(RwTexture *)*puVar2,flags,*(void **)((long)puVar2 + lVar3),
                   (void *)((long)*(void **)((long)puVar2 + lVar3) + 0x28));
        goto LAB_00357a94;
      case 4:
                    /* Begin: lexical_block_0_4
                       Unresolved local var: MatFXDualData * dualData@[???] */
        pvVar1 = *(void **)((long)puVar2 + lVar3);
        pp_Var4 = &_rpMatFXOpenGLDualRender;
        break;
      case 5:
                    /* Begin: lexical_block_0_5
                       Unresolved local var: MatFXUVAnimData * uvanimData@[???] */
        pvVar1 = *(void **)((long)puVar2 + lVar3);
        pp_Var4 = &_rpMatFXOpenGLUVAnimRender;
        break;
      default:
        goto switchD_003579c4_default;
      }
      (**pp_Var4)(this,(RwTexture *)*puVar2,flags,pvVar1);
LAB_00357a94:
      plVar6 = plVar6 + 0xb;
    } while (sVar5 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3578ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x3578ec` | **PTRADD** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x3578ec` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3578ec` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3578ec` | **INT_ADD** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000f6, 8), (const, 0x2, 8)` | Integer addition |
| 5 | `0x3578ec` | **CAST** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 6 | `0x3578ec` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 7 | `0x3578f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 8 | `0x3578f4` | **CBRANCH** | `` | `(ram, 0x357aa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x357918` | **PTRADD** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x357918` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000096, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x357918` | **INT_ADD** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000106, 8), (const, 0x4, 8)` | Integer addition |
| 12 | `0x357918` | **CAST** | `(unique, 0x10000106, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 13 | `0x357918` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000010e, 8)` | Type cast without changing bit representation |
| 14 | `0x357920` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4018, 4), (const, 0x84, 4)` | Bitwise AND |
| 15 | `0x357924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 16 | `0x357924` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x357924` | **MULTIEQUAL** | `(register, 0x40b0, 2)` | `(unique, 0x4a500, 2), (unique, 0x78c00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x357924` | **MULTIEQUAL** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (ram, 0x994500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x357924` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x357924` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x357924` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x357928` | **LOAD** | `(unique, 0x100000de, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x357928` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x357928` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x100000de, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x35792c` | **INT_ADD** | `(unique, 0x78c00, 2)` | `(register, 0x40b0, 2), (const, 0xffff, 2)` | Integer addition |
| 26 | `0x357930` | **INT_ADD** | `(unique, 0x10000116, 8)` | `(register, 0x4040, 8), (const, 0xb, 8)` | Integer addition |
| 27 | `0x357930` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x357930` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000116, 8)` | Type cast without changing bit representation |
| 29 | `0x357934` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x357934` | **CBRANCH** | `` | `(ram, 0x35794c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x357938` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 32 | `0x35793c` | **CBRANCH** | `` | `(ram, 0x35794c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x357944` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x357948` | **BRANCH** | `` | `(ram, 0x357958, 1)` | Unconditional jump to target address |
| 35 | `0x35794c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 36 | `0x35794c` | **CBRANCH** | `` | `(ram, 0x357a94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x357954` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 38 | `0x357958` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0xc, 4), (register, 0x4008, 8)` | Direct function call |
| 39 | `0x357958` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x357958` | **INDIRECT** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x357958` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x357958` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x357958` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x357960` | **PTRADD** | `(unique, 0x1000011e, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x357960` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000011e, 8)` | Type cast without changing bit representation |
| 46 | `0x357964` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x357964` | **CBRANCH** | `` | `(ram, 0x357978, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x357968` | **LOAD** | `(unique, 0x10000126, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 49 | `0x357968` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000126, 8)` | Type cast without changing bit representation |
| 50 | `0x357970` | **CALL** | `` | `(ram, 0x329cd0, 8), (register, 0x4000, 8), (register, 0x4018, 4)` | Direct function call |
| 51 | `0x357970` | **INDIRECT** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x357970` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x357970` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x357970` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x357974` | **BRANCH** | `` | `(ram, 0x35799c, 1)` | Unconditional jump to target address |
| 56 | `0x35797c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2e4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x35797c` | **CBRANCH** | `` | `(ram, 0x35798c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x357984` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xb57, 4)` | Direct function call |
| 59 | `0x357984` | **INDIRECT** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x357984` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x357984` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x357984` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x357988` | **COPY** | `(ram, 0x99b2e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x35798c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 65 | `0x35798c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 66 | `0x35798c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 67 | `0x35798c` | **CBRANCH** | `` | `(ram, 0x35799c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x35798c` | **MULTIEQUAL** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (ram, 0x994500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x35798c` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x35798c` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x35798c` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x357998` | **CALL** | `` | `(ram, 0x329e60, 8), (unique, 0x10000076, 8)` | Direct function call |
| 73 | `0x357998` | **INDIRECT** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x357998` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x357998` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x357998` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x357998` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0x99b2d0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x35799c` | **LOAD** | `(unique, 0x1000012e, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 79 | `0x35799c` | **MULTIEQUAL** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (ram, 0x994500, 8), (ram, 0x994500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x35799c` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x35799c` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x35799c` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x35799c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000012e, 8)` | Type cast without changing bit representation |
| 84 | `0x3579a0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 85 | `0x3579a4` | **INT_ADD** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000136, 8), (register, 0x4048, 8)` | Integer addition |
| 86 | `0x3579a4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 87 | `0x3579a4` | **CAST** | `(unique, 0x10000136, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 88 | `0x3579a4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000013e, 8)` | Type cast without changing bit representation |
| 89 | `0x3579a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 90 | `0x3579a8` | **CBRANCH** | `` | `(ram, 0x3579f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 91 | `0x3579ac` | **INT_ADD** | `(unique, 0x10000146, 8)` | `(register, 0x4050, 8), (const, 0x50, 8)` | Integer addition |
| 92 | `0x3579ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x3579ac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000146, 8)` | Type cast without changing bit representation |
| 94 | `0x3579c4` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 95 | `0x3579c8` | **INT_ADD** | `(unique, 0x100001d6, 8)` | `(unique, 0x100001ce, 8), (register, 0x4048, 8)` | Integer addition |
| 96 | `0x3579c8` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 97 | `0x3579c8` | **CAST** | `(unique, 0x100001ce, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 98 | `0x3579c8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001d6, 8)` | Type cast without changing bit representation |
| 99 | `0x3579d4` | **LOAD** | `(unique, 0x100001de, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 100 | `0x3579d4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100001de, 8)` | Type cast without changing bit representation |
| 101 | `0x3579e8` | **CALLIND** | `` | `(ram, 0x994500, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (re...` | Indirect (virtual/computed) function call |
| 102 | `0x3579e8` | **INDIRECT** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3579e8` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3579e8` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3579e8` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3579ec` | **BRANCH** | `` | `(ram, 0x357a94, 1)` | Unconditional jump to target address |
| 107 | `0x3579f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 108 | `0x3579f0` | **CBRANCH** | `` | `(ram, 0x357a14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 109 | `0x3579f4` | **LOAD** | `(unique, 0x1000014e, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 110 | `0x3579f4` | **CAST** | `(register, 0x40e0, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 111 | `0x3579f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 112 | `0x3579f8` | **CBRANCH** | `` | `(ram, 0x357a14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 113 | `0x3579fc` | **LOAD** | `(unique, 0x10000156, 8)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 114 | `0x3579fc` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000156, 8)` | Type cast without changing bit representation |
| 115 | `0x357a04` | **CALL** | `` | `(ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 116 | `0x357a04` | **INDIRECT** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x357a04` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x357a04` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x357a04` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x357a08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8)` | Load value from memory address |
| 121 | `0x357a08` | **INT_ZEXT** | `(unique, 0x10000166, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0x357a08` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x357a08` | **CAST** | `(unique, 0x1000015e, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 124 | `0x357a08` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000166, 8)` | Type cast without changing bit representation |
| 125 | `0x357a0c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 126 | `0x357a10` | **BRANCH** | `` | `(ram, 0x357a1c, 1)` | Unconditional jump to target address |
| 127 | `0x357a14` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 128 | `0x357a18` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 129 | `0x357a1c` | **CALL** | `` | `(ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 130 | `0x357a1c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x357a1c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x357a1c` | **INDIRECT** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x357a1c` | **MULTIEQUAL** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (ram, 0x994500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x357a1c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x357a1c` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x357a1c` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x357a1c` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x357a1c` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x357a1c` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x357a24` | **CALL** | `` | `(ram, 0x331a90, 8), (register, 0x40a8, 8)` | Direct function call |
| 141 | `0x357a24` | **INDIRECT** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x357a24` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x357a24` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x357a24` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x357a28` | **BRANCH** | `` | `(ram, 0x357a94, 1)` | Unconditional jump to target address |
| 146 | `0x357a2c` | **INT_ADD** | `(unique, 0x100001be, 8)` | `(unique, 0x100001b6, 8), (register, 0x4048, 8)` | Integer addition |
| 147 | `0x357a2c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 148 | `0x357a2c` | **CAST** | `(unique, 0x100001b6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 149 | `0x357a2c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001be, 8)` | Type cast without changing bit representation |
| 150 | `0x357a34` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x9944f8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x357a38` | **BRANCH** | `` | `(ram, 0x357a80, 1)` | Unconditional jump to target address |
| 152 | `0x357a38` | **COPY** | `(unique, 0x100000ee, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 153 | `0x357a3c` | **INT_ADD** | `(unique, 0x10000196, 8)` | `(unique, 0x1000018e, 8), (register, 0x4048, 8)` | Integer addition |
| 154 | `0x357a3c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 155 | `0x357a3c` | **CAST** | `(unique, 0x1000018e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 156 | `0x357a3c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000196, 8)` | Type cast without changing bit representation |
| 157 | `0x357a48` | **LOAD** | `(unique, 0x1000019e, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 158 | `0x357a48` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000019e, 8)` | Type cast without changing bit representation |
| 159 | `0x357a4c` | **INT_ADD** | `(unique, 0x100001ae, 8)` | `(unique, 0x100001a6, 8), (const, 0x28, 8)` | Integer addition |
| 160 | `0x357a4c` | **CAST** | `(unique, 0x100001a6, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 161 | `0x357a4c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001ae, 8)` | Type cast without changing bit representation |
| 162 | `0x357a5c` | **CALLIND** | `` | `(ram, 0x994500, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (re...` | Indirect (virtual/computed) function call |
| 163 | `0x357a5c` | **INDIRECT** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x357a5c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x357a5c` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x357a5c` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x357a60` | **BRANCH** | `` | `(ram, 0x357a94, 1)` | Unconditional jump to target address |
| 168 | `0x357a64` | **INT_ADD** | `(unique, 0x10000186, 8)` | `(unique, 0x1000017e, 8), (register, 0x4048, 8)` | Integer addition |
| 169 | `0x357a64` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 170 | `0x357a64` | **CAST** | `(unique, 0x1000017e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 171 | `0x357a64` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000186, 8)` | Type cast without changing bit representation |
| 172 | `0x357a6c` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x994508, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x357a70` | **BRANCH** | `` | `(ram, 0x357a80, 1)` | Unconditional jump to target address |
| 174 | `0x357a70` | **COPY** | `(unique, 0x100000e6, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 175 | `0x357a74` | **INT_ADD** | `(unique, 0x10000176, 8)` | `(unique, 0x1000016e, 8), (register, 0x4048, 8)` | Integer addition |
| 176 | `0x357a74` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 177 | `0x357a74` | **CAST** | `(unique, 0x1000016e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 178 | `0x357a74` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000176, 8)` | Type cast without changing bit representation |
| 179 | `0x357a7c` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x994510, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x357a80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 181 | `0x357a80` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x357a80` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x100000e6, 8), (unique, 0x100000ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x357a84` | **LOAD** | `(unique, 0x100001c6, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 184 | `0x357a84` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100001c6, 8)` | Type cast without changing bit representation |
| 185 | `0x357a90` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x40a8, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 186 | `0x357a90` | **INDIRECT** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x357a90` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x357a90` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x357a90` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x357a94` | **MULTIEQUAL** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (ram, 0x994500, 8), (ram, 0x994500, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x357a94` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x357a94` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x357a94` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x357a98` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x357a9c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 196 | `0x357a9c` | **CBRANCH** | `` | `(ram, 0x357924, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 197 | `0x357aa0` | **MULTIEQUAL** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (ram, 0x994500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x357aa0` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x357aa0` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x357aa0` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x357ab8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 202 | `0x357ab8` | **COPY** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8)` | Direct copy/assignment of a value |
| 203 | `0x357ab8` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 204 | `0x357ab8` | **COPY** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4)` | Direct copy/assignment of a value |
| 205 | `0x357ab8` | **COPY** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4)` | Direct copy/assignment of a value |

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
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x40a8, 8) | ? | — | 184 | 1187 | 1003 |
| pp_Var4 | (unique, 0x100000e6, 8) | ? | — | 810 | 1180 | 370 |
| pp_Var4 | (unique, 0x100000ee, 8) | ? | — | 810 | 1181 | 371 |
| pp_Var4 | (register, 0x4048, 8) | ? | — | 274 | 810 | 536 |
| pp_Var4 | (register, 0x4048, 8) | ? | — | 272 | 810 | 538 |
| plVar6 | (unique, 0x23700, 8) | ? | — | 853 | 1185 | 332 |
| plVar6 | (unique, 0x23700, 8) | ? | — | 853 | 1176 | 323 |
| plVar6 | (register, 0x40b8, 8) | ? | — | 77 | 1176 | 1099 |
| sVar5 | (unique, 0x4a500, 2) | ? | — | 44 | 1087 | 1043 |
| sVar5 | (unique, 0x78c00, 2) | ? | — | 195 | 1088 | 893 |
| sVar5 | (register, 0x40b0, 2) | ? | — | 1087 | 1088 | 1 |
| repEntry | (register, 0x4000, 8) | ? | — | 1167 | 1170 | 3 |
| object | (register, 0x4008, 8) | ? | — | — | — | — |
| type | (register, 0x4010, 1) | ? | — | — | — | — |
| flags | (register, 0x4018, 4) | ? | — | 74 | 342 | 268 |
| pvVar1 | (register, 0x4008, 8) | ? | — | 106 | 718 | 612 |
| pvVar1 | (register, 0x4008, 8) | ? | — | 103 | 718 | 615 |
| pvVar1 | (register, 0x4008, 8) | ? | — | 264 | 718 | 454 |
| pvVar1 | (register, 0x4008, 8) | ? | — | 181 | 715 | 534 |
| pvVar1 | (register, 0x4008, 8) | ? | — | 715 | 1196 | 481 |
| pvVar1 | (register, 0x4008, 8) | ? | — | 237 | 715 | 478 |
| pvVar1 | (register, 0x4018, 8) | ? | — | 281 | 752 | 471 |
| pvVar1 | (register, 0x4018, 8) | ? | — | 269 | 752 | 483 |
| pvVar1 | (register, 0x4018, 8) | ? | — | 286 | 752 | 466 |
| pvVar1 | (register, 0x4018, 8) | ? | — | 320 | 752 | 432 |
| state | (register, 0x4000, 4) | ? | — | 181 | 892 | 711 |
| state | (register, 0x4000, 4) | ? | — | 890 | 892 | 2 |
| state | (register, 0x4000, 4) | ? | — | 891 | 892 | 1 |
| lVar3 | (register, 0x4048, 8) | ? | — | 123 | 328 | 205 |
| puVar2 | (register, 0x4040, 8) | ? | — | 167 | 1209 | 1042 |
| puVar2 | (register, 0x40e0, 8) | ? | — | 168 | 1193 | 1025 |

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
| pp_Var4 | (register, 0x4048, 8) | 0x357a80 | LOAD@0x357a80 |
| plVar6 | (register, 0x40b8, 8) | 0x357924 | LOAD@0x357924, PTRADD@0x357928, PTRADD@0x357960, LOAD@0x357968, LOAD@0x35799c, PTRADD@0... |
| sVar5 | (register, 0x40b0, 2) | 0x357924 | INT_ADD@0x35792c |
| pvVar1 | (register, 0x4008, 8) | 0x357958 | CALL@0x357958 |
| pvVar1 | (register, 0x4008, 8) | 0x357a1c | CALL@0x357a1c |
| pvVar1 | (register, 0x4018, 8) | 0x357a80 | CALLIND@0x357a90 |
| state | (register, 0x4000, 4) | 0x357a1c | CALL@0x357a1c |

### SSA Def-Use Graph

Nodes: 31 | Edges: 88

## Decompiler AST

Nodes: 441 | Edges: 440

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3578d0 | — |
| block_1 | BlockNode | B1 | 0x3578f8 | — |
| block_2 | BlockNode | B2 | 0x357924 | — |
| block_3 | BlockNode | B3 | 0x357938 | — |
| block_4 | BlockNode | B4 | 0x35794c | — |
| block_5 | BlockNode | B5 | 0x357950 | — |
| block_6 | BlockNode | B6 | 0x357940 | — |
| block_7 | BlockNode | B7 | 0x357958 | — |
| block_8 | BlockNode | B8 | 0x357978 | — |
| block_9 | BlockNode | B9 | 0x357980 | — |
| block_10 | BlockNode | B10 | 0x35798c | — |
| block_11 | BlockNode | B11 | 0x357990 | — |
| block_12 | BlockNode | B12 | 0x357968 | — |
| block_13 | BlockNode | B13 | 0x35799c | — |
| block_14 | BlockNode | B14 | 0x3579ac | — |
| block_15 | BlockNode | B15 | 0x3579f0 | — |
| block_16 | BlockNode | B16 | 0x3579f4 | — |
| block_17 | BlockNode | B17 | 0x357a14 | — |
| block_18 | BlockNode | B18 | 0x3579fc | — |
| block_19 | BlockNode | B19 | 0x357a1c | — |
| block_20 | BlockNode | B20 | 0x357a74 | — |
| block_21 | BlockNode | B21 | 0x357a64 | — |
| block_22 | BlockNode | B22 | 0x357a3c | — |
| block_23 | BlockNode | B23 | 0x357a2c | — |
| block_24 | BlockNode | B24 | 0x357a80 | — |
| block_25 | BlockNode | B25 | 0x3579c8 | — |
| block_26 | BlockNode | B26 | 0x357a94 | — |
| block_27 | BlockNode | B27 | 0x357aa0 | — |
| stmt_0 | StmtNode | load | 0x3578ec | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3578ec | 1 |
| expr_3 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3578ec | 2 |
| expr_5 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3578ec | 3 |
| expr_7 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3578ec | 4 |
| expr_9 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000f6, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3578ec | 5 |
| expr_11 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3578ec | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3578f4 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x3578f4 | 8 |
| expr_17 | ExprNode | None (ram, 0x357aa0, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x357918 | 9 |
| expr_19 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x357918 | 10 |
| expr_21 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000096, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x357918 | 11 |
| expr_23 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000106, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x357918 | 12 |
| expr_25 | ExprNode | (unique, 0x10000106, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x357918 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010e, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x357920 | 14 |
| expr_29 | ExprNode | (unique, 0x24900, 4) (register, 0x4018, 4), (const, 0x84, 4) | — | — |
| stmt_30 | StmtNode | load | 0x357924 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x357924 | 16 |
| expr_33 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x357924 | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 2) (unique, 0x4a500, 2), (unique, 0x78c00, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x357924 | 18 |
| expr_37 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (ram, 0x994500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x357924 | 19 |
| expr_39 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x357924 | 20 |
| expr_41 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x357924 | 21 |
| expr_43 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_44 | StmtNode | load | 0x357928 | 22 |
| expr_45 | ExprNode | (unique, 0x100000de, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x357928 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x357928 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (unique, 0x100000de, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x35792c | 25 |
| expr_51 | ExprNode | (unique, 0x78c00, 2) (register, 0x40b0, 2), (const, 0xffff, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x357930 | 26 |
| expr_53 | ExprNode | (unique, 0x10000116, 8) (register, 0x4040, 8), (const, 0xb, 8) | — | — |
| stmt_54 | StmtNode | load | 0x357930 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x357930 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000116, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x357934 | 29 |
| expr_59 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x357934 | 30 |
| expr_61 | ExprNode | None (ram, 0x35794c, 1), (unique, 0x31300, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x357938 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x35793c | 32 |
| expr_65 | ExprNode | None (ram, 0x35794c, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x357944 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x357948 | 34 |
| expr_69 | ExprNode | None (ram, 0x357958, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x35794c | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x35794c | 36 |
| expr_73 | ExprNode | None (ram, 0x357a94, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x357954 | 37 |
| expr_75 | ExprNode | (register, 0x4008, 8) (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | call | 0x357958 | 38 |
| expr_77 | ExprNode | None (ram, 0x327dd0, 8), (const, 0xc, 4), (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x357958 | 39 |
| expr_79 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x357958 | 40 |
| expr_81 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (const, 0x6a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x357958 | 41 |
| expr_83 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x6a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x357958 | 42 |
| expr_85 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x6a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x357958 | 43 |
| expr_87 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x6a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x357960 | 44 |
| expr_89 | ExprNode | (unique, 0x1000011e, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffff7, 8)... | — | — |
| stmt_90 | StmtNode | assignment | 0x357960 | 45 |
| expr_91 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000011e, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x357964 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2e0, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x357964 | 47 |
| expr_95 | ExprNode | None (ram, 0x357978, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | load | 0x357968 | 48 |
| expr_97 | ExprNode | (unique, 0x10000126, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x357968 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (unique, 0x10000126, 8) | — | — |
| stmt_100 | StmtNode | call | 0x357970 | 50 |
| expr_101 | ExprNode | None (ram, 0x329cd0, 8), (register, 0x4000, 8), (register, 0x4018, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x357970 | 51 |
| expr_103 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x357970 | 52 |
| expr_105 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x75, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x357970 | 53 |
| expr_107 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x75, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x357970 | 54 |
| expr_109 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x75, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x357974 | 55 |
| expr_111 | ExprNode | None (ram, 0x35799c, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x35797c | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2e4, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x35797c | 57 |
| expr_115 | ExprNode | None (ram, 0x35798c, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | call | 0x357984 | 58 |
| expr_117 | ExprNode | None (ram, 0x3286d0, 8), (const, 0xb57, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x357984 | 59 |
| expr_119 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (const, 0xf5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x357984 | 60 |
| expr_121 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xf5, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x357984 | 61 |
| expr_123 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0xf5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x357984 | 62 |
| expr_125 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0xf5, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x357988 | 63 |
| expr_127 | ExprNode | (ram, 0x99b2e4, 4) (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x35798c | 64 |
| expr_129 | ExprNode | (unique, 0x30900, 4) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x35798c | 65 |
| expr_131 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x35798c | 66 |
| expr_133 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x35798c | 67 |
| expr_135 | ExprNode | None (ram, 0x35799c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x35798c | 68 |
| expr_137 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (ram, 0x994500, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x35798c | 69 |
| expr_139 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x35798c | 70 |
| expr_141 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x35798c | 71 |
| expr_143 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_144 | StmtNode | call | 0x357998 | 72 |
| expr_145 | ExprNode | None (ram, 0x329e60, 8), (unique, 0x10000076, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x357998 | 73 |
| expr_147 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (const, 0x102, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x357998 | 74 |
| expr_149 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x102, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x357998 | 75 |
| expr_151 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x102, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x357998 | 76 |
| expr_153 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x102, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x357998 | 77 |
| expr_155 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0x99b2d0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x35799c | 78 |
| expr_157 | ExprNode | (unique, 0x1000012e, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x35799c | 79 |
| expr_159 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (ram, 0x994500, 8), (ram, 0x994500, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x35799c | 80 |
| expr_161 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x35799c | 81 |
| expr_163 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x35799c | 82 |
| expr_165 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x35799c | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (unique, 0x1000012e, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3579a0 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (ram, 0x994740, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3579a4 | 85 |
| expr_171 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000136, 8), (register, 0x4048, 8) | — | — |
| stmt_172 | StmtNode | load | 0x3579a4 | 86 |
| expr_173 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3579a4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000136, 8) (register, 0x4040, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3579a4 | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000013e, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3579a8 | 89 |
| expr_179 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x3579a8 | 90 |
| expr_181 | ExprNode | None (ram, 0x3579f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3579ac | 91 |
| expr_183 | ExprNode | (unique, 0x10000146, 8) (register, 0x4050, 8), (const, 0x50, 8) | — | — |
| stmt_184 | StmtNode | load | 0x3579ac | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3579ac | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000146, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x3579c4 | 94 |
| expr_189 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3579c8 | 95 |
| expr_191 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100001ce, 8), (register, 0x4048, 8) | — | — |
| stmt_192 | StmtNode | load | 0x3579c8 | 96 |
| expr_193 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3579c8 | 97 |
| expr_195 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4040, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3579c8 | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d6, 8) | — | — |
| stmt_198 | StmtNode | load | 0x3579d4 | 99 |
| expr_199 | ExprNode | (unique, 0x100001de, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3579d4 | 100 |
| expr_201 | ExprNode | (register, 0x4008, 8) (unique, 0x100001de, 8) | — | — |
| stmt_202 | StmtNode | call | 0x3579e8 | 101 |
| expr_203 | ExprNode | None (ram, 0x994500, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_204 | StmtNode | assignment | 0x3579e8 | 102 |
| expr_205 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (const, 0x156, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3579e8 | 103 |
| expr_207 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x156, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3579e8 | 104 |
| expr_209 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x156, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3579e8 | 105 |
| expr_211 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x156, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x3579ec | 106 |
| expr_213 | ExprNode | None (ram, 0x357a94, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3579f0 | 107 |
| expr_215 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x3579f0 | 108 |
| expr_217 | ExprNode | None (ram, 0x357a14, 1), (unique, 0x31500, 1) | — | — |
| stmt_218 | StmtNode | load | 0x3579f4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000014e, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3579f4 | 110 |
| expr_221 | ExprNode | (register, 0x40e0, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3579f8 | 111 |
| expr_223 | ExprNode | (unique, 0x31600, 1) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x3579f8 | 112 |
| expr_225 | ExprNode | None (ram, 0x357a14, 1), (unique, 0x31600, 1) | — | — |
| stmt_226 | StmtNode | load | 0x3579fc | 113 |
| expr_227 | ExprNode | (unique, 0x10000156, 8) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3579fc | 114 |
| expr_229 | ExprNode | (register, 0x4008, 8) (unique, 0x10000156, 8) | — | — |
| stmt_230 | StmtNode | call | 0x357a04 | 115 |
| expr_231 | ExprNode | None (ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x357a04 | 116 |
| expr_233 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (const, 0xae, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x357a04 | 117 |
| expr_235 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xae, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x357a04 | 118 |
| expr_237 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0xae, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x357a04 | 119 |
| expr_239 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0xae, 4) | — | — |
| stmt_240 | StmtNode | load | 0x357a08 | 120 |
| expr_241 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000015e, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x357a08 | 121 |
| expr_243 | ExprNode | (unique, 0x10000166, 8) (unique, 0x4a100, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x357a08 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (register, 0x40e0, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x357a08 | 123 |
| expr_247 | ExprNode | (unique, 0x1000015e, 8) (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x357a08 | 124 |
| expr_249 | ExprNode | (register, 0x4008, 8) (unique, 0x10000166, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x357a0c | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (const, 0x9, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x357a10 | 126 |
| expr_253 | ExprNode | None (ram, 0x357a1c, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x357a14 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x357a18 | 128 |
| expr_257 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | call | 0x357a1c | 129 |
| expr_259 | ExprNode | None (ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x357a1c | 130 |
| expr_261 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x357a1c | 131 |
| expr_263 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x357a1c | 132 |
| expr_265 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (const, 0xb5, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x357a1c | 133 |
| expr_267 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (ram, 0x994500, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x357a1c | 134 |
| expr_269 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xb5, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x357a1c | 135 |
| expr_271 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x357a1c | 136 |
| expr_273 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0xb5, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x357a1c | 137 |
| expr_275 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x357a1c | 138 |
| expr_277 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0xb5, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x357a1c | 139 |
| expr_279 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_280 | StmtNode | call | 0x357a24 | 140 |
| expr_281 | ExprNode | None (ram, 0x331a90, 8), (register, 0x40a8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x357a24 | 141 |
| expr_283 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (const, 0xb8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x357a24 | 142 |
| expr_285 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xb8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x357a24 | 143 |
| expr_287 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0xb8, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x357a24 | 144 |
| expr_289 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0xb8, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x357a28 | 145 |
| expr_291 | ExprNode | None (ram, 0x357a94, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x357a2c | 146 |
| expr_293 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100001b6, 8), (register, 0x4048, 8) | — | — |
| stmt_294 | StmtNode | load | 0x357a2c | 147 |
| expr_295 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x357a2c | 148 |
| expr_297 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4040, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x357a2c | 149 |
| expr_299 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001be, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x357a34 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x9944f8, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x357a38 | 151 |
| expr_303 | ExprNode | None (ram, 0x357a80, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x357a38 | 152 |
| expr_305 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4048, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x357a3c | 153 |
| expr_307 | ExprNode | (unique, 0x10000196, 8) (unique, 0x1000018e, 8), (register, 0x4048, 8) | — | — |
| stmt_308 | StmtNode | load | 0x357a3c | 154 |
| expr_309 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x357a3c | 155 |
| expr_311 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4040, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x357a3c | 156 |
| expr_313 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000196, 8) | — | — |
| stmt_314 | StmtNode | load | 0x357a48 | 157 |
| expr_315 | ExprNode | (unique, 0x1000019e, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x357a48 | 158 |
| expr_317 | ExprNode | (register, 0x4008, 8) (unique, 0x1000019e, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x357a4c | 159 |
| expr_319 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100001a6, 8), (const, 0x28, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x357a4c | 160 |
| expr_321 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4018, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x357a4c | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ae, 8) | — | — |
| stmt_324 | StmtNode | call | 0x357a5c | 162 |
| expr_325 | ExprNode | None (ram, 0x994500, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_326 | StmtNode | assignment | 0x357a5c | 163 |
| expr_327 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (const, 0x13a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x357a5c | 164 |
| expr_329 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x13a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x357a5c | 165 |
| expr_331 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x13a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x357a5c | 166 |
| expr_333 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x13a, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x357a60 | 167 |
| expr_335 | ExprNode | None (ram, 0x357a94, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x357a64 | 168 |
| expr_337 | ExprNode | (unique, 0x10000186, 8) (unique, 0x1000017e, 8), (register, 0x4048, 8) | — | — |
| stmt_338 | StmtNode | load | 0x357a64 | 169 |
| expr_339 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x357a64 | 170 |
| expr_341 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4040, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x357a64 | 171 |
| expr_343 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000186, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x357a6c | 172 |
| expr_345 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x994508, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x357a70 | 173 |
| expr_347 | ExprNode | None (ram, 0x357a80, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x357a70 | 174 |
| expr_349 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4048, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x357a74 | 175 |
| expr_351 | ExprNode | (unique, 0x10000176, 8) (unique, 0x1000016e, 8), (register, 0x4048, 8) | — | — |
| stmt_352 | StmtNode | load | 0x357a74 | 176 |
| expr_353 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x357a74 | 177 |
| expr_355 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4040, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x357a74 | 178 |
| expr_357 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000176, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x357a7c | 179 |
| expr_359 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x994510, 8) | — | — |
| stmt_360 | StmtNode | load | 0x357a80 | 180 |
| expr_361 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x357a80 | 181 |
| expr_363 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8), (register... | — | — |
| stmt_364 | StmtNode | assignment | 0x357a80 | 182 |
| expr_365 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x100000e6, 8), (unique... | — | — |
| stmt_366 | StmtNode | load | 0x357a84 | 183 |
| expr_367 | ExprNode | (unique, 0x100001c6, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x357a84 | 184 |
| expr_369 | ExprNode | (register, 0x4008, 8) (unique, 0x100001c6, 8) | — | — |
| stmt_370 | StmtNode | call | 0x357a90 | 185 |
| expr_371 | ExprNode | None (register, 0x4048, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_372 | StmtNode | assignment | 0x357a90 | 186 |
| expr_373 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (const, 0x119, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x357a90 | 187 |
| expr_375 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x119, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x357a90 | 188 |
| expr_377 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x119, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x357a90 | 189 |
| expr_379 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x119, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x357a94 | 190 |
| expr_381 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (ram, 0x994500, 8), (ram, 0x994500, 8)... | — | — |
| stmt_382 | StmtNode | assignment | 0x357a94 | 191 |
| expr_383 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4)... | — | — |
| stmt_384 | StmtNode | assignment | 0x357a94 | 192 |
| expr_385 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)... | — | — |
| stmt_386 | StmtNode | assignment | 0x357a94 | 193 |
| expr_387 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)... | — | — |
| stmt_388 | StmtNode | assignment | 0x357a98 | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x357a9c | 195 |
| expr_391 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 2), (const, 0x0, 2) | — | — |
| stmt_392 | StmtNode | branch | 0x357a9c | 196 |
| expr_393 | ExprNode | None (ram, 0x357924, 1), (unique, 0x31300, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x357aa0 | 197 |
| expr_395 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (ram, 0x994500, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x357aa0 | 198 |
| expr_397 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x357aa0 | 199 |
| expr_399 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x357aa0 | 200 |
| expr_401 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_402 | StmtNode | return | 0x357ab8 | 201 |
| expr_403 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x357ab8 | 202 |
| expr_405 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x357ab8 | 203 |
| expr_407 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x357ab8 | 204 |
| expr_409 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x357ab8 | 205 |
| expr_411 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3578ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x3578ec | (unique, 0x1000007e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 2 | 0x3578ec | (unique, 0x10000086, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3578ec | (unique, 0x100000ce, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3578ec | (unique, 0x100000fe, 8) = (unique, 0x100000f6, 8) + (const, 0x2, 8) | (unique, 0x100000fe, 8) | (unique, 0x100000f6, 8), (const, 0x2, 8) | exact |
| 5 | 0x3578ec | (unique, 0x100000f6, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ce, 8) | inferred |
| 6 | 0x3578ec | (unique, 0xbe00, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000fe, 8) | inferred |
| 7 | 0x3578f4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 8 | 0x3578f4 | if ((unique, 0x31500, 1)) goto (ram, 0x357aa0, 1) |  | (ram, 0x357aa0, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x357918 | (unique, 0x10000096, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 10 | 0x357918 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x18, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000096, 8), (const, 0x18, 8) | inferred |
| 11 | 0x357918 | (unique, 0x1000010e, 8) = (unique, 0x10000106, 8) + (const, 0x4, 8) | (unique, 0x1000010e, 8) | (unique, 0x10000106, 8), (const, 0x4, 8) | exact |
| 12 | 0x357918 | (unique, 0x10000106, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x10000106, 8) | (unique, 0x1000009e, 8) | inferred |
| 13 | 0x357918 | (unique, 0x23700, 8) = cast((unique, 0x1000010e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010e, 8) | inferred |
| 14 | 0x357920 | (unique, 0x24900, 4) = int_and((register, 0x4018, 4), (const, 0x84, 4)) | (unique, 0x24900, 4) | (register, 0x4018, 4), (const, 0x84, 4) | inferred |
| 15 | 0x357924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 16 | 0x357924 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x357924 | (register, 0x40b0, 2) = phi((unique, 0x4a500, 2), (unique, 0x78c00, 2)) | (register, 0x40b0, 2) | (unique, 0x4a500, 2), (unique, 0x78c00, 2) | inferred |
| 18 | 0x357924 | (ram, 0x994500, 8) = phi((ram, 0x994500, 8), (ram, 0x994500, 8)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (ram, 0x994500, 8) | inferred |
| 19 | 0x357924 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 20 | 0x357924 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 21 | 0x357924 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 22 | 0x357928 | (unique, 0x100000de, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000de, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x357928 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 24 | 0x357928 | (unique, 0x48f00, 4) = subpiece((unique, 0x100000de, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x100000de, 8), (const, 0x0, 4) | inferred |
| 25 | 0x35792c | (unique, 0x78c00, 2) = (register, 0x40b0, 2) + (const, 0xffff, 2) | (unique, 0x78c00, 2) | (register, 0x40b0, 2), (const, 0xffff, 2) | exact |
| 26 | 0x357930 | (unique, 0x10000116, 8) = (register, 0x4040, 8) + (const, 0xb, 8) | (unique, 0x10000116, 8) | (register, 0x4040, 8), (const, 0xb, 8) | exact |
| 27 | 0x357930 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x357930 | (unique, 0xbc00, 8) = cast((unique, 0x10000116, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000116, 8) | inferred |
| 29 | 0x357934 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x357934 | if ((unique, 0x31300, 1)) goto (ram, 0x35794c, 1) |  | (ram, 0x35794c, 1), (unique, 0x31300, 1) | inferred |
| 31 | 0x357938 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 32 | 0x35793c | if ((register, 0x108, 1)) goto (ram, 0x35794c, 1) |  | (ram, 0x35794c, 1), (register, 0x108, 1) | inferred |
| 33 | 0x357944 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x357948 | branch((ram, 0x357958, 1)) |  | (ram, 0x357958, 1) | inferred |
| 35 | 0x35794c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 36 | 0x35794c | if ((unique, 0x31500, 1)) goto (ram, 0x357a94, 1) |  | (ram, 0x357a94, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x357954 | (register, 0x4008, 8) = copy((const, 0x1, 8)) | (register, 0x4008, 8) | (const, 0x1, 8) | inferred |
| 38 | 0x357958 | (ram, 0x327dd0, 8)((const, 0xc, 4), (register, 0x4008, 8)) |  | (ram, 0x327dd0, 8), (const, 0xc, 4), (register, 0x4008, 8) | inferred |
| 39 | 0x357958 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 40 | 0x357958 | (ram, 0x994500, 8) = indirect((ram, 0x994500, 8), (const, 0x6a, 4)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (const, 0x6a, 4) | inferred |
| 41 | 0x357958 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x6a, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x6a, 4) | inferred |
| 42 | 0x357958 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x6a, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x6a, 4) | inferred |
| 43 | 0x357958 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x6a, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x6a, 4) | inferred |
| 44 | 0x357960 | (unique, 0x1000011e, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)) | (unique, 0x1000011e, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8) | inferred |
| 45 | 0x357960 | (register, 0x40a8, 8) = cast((unique, 0x1000011e, 8)) | (register, 0x40a8, 8) | (unique, 0x1000011e, 8) | inferred |
| 46 | 0x357964 | (unique, 0x31500, 1) = int_equal((ram, 0x99b2e0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2e0, 4), (const, 0x0, 4) | inferred |
| 47 | 0x357964 | if ((unique, 0x31500, 1)) goto (ram, 0x357978, 1) |  | (ram, 0x357978, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x357968 | (unique, 0x10000126, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000126, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 49 | 0x357968 | (register, 0x4000, 8) = cast((unique, 0x10000126, 8)) | (register, 0x4000, 8) | (unique, 0x10000126, 8) | inferred |
| 50 | 0x357970 | (ram, 0x329cd0, 8)((register, 0x4000, 8), (register, 0x4018, 4)) |  | (ram, 0x329cd0, 8), (register, 0x4000, 8), (register, 0x4018, 4) | inferred |
| 51 | 0x357970 | (ram, 0x994500, 8) = indirect((ram, 0x994500, 8), (const, 0x75, 4)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (const, 0x75, 4) | inferred |
| 52 | 0x357970 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x75, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x75, 4) | inferred |
| 53 | 0x357970 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x75, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x75, 4) | inferred |
| 54 | 0x357970 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x75, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x75, 4) | inferred |
| 55 | 0x357974 | branch((ram, 0x35799c, 1)) |  | (ram, 0x35799c, 1) | inferred |
| 56 | 0x35797c | (unique, 0x31500, 1) = int_notequal((ram, 0x99b2e4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2e4, 4), (const, 0x0, 4) | inferred |
| 57 | 0x35797c | if ((unique, 0x31500, 1)) goto (ram, 0x35798c, 1) |  | (ram, 0x35798c, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x357984 | (ram, 0x3286d0, 8)((const, 0xb57, 4)) |  | (ram, 0x3286d0, 8), (const, 0xb57, 4) | inferred |
| 59 | 0x357984 | (ram, 0x994500, 8) = indirect((ram, 0x994500, 8), (const, 0xf5, 4)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (const, 0xf5, 4) | inferred |
| 60 | 0x357984 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xf5, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xf5, 4) | inferred |
| 61 | 0x357984 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0xf5, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0xf5, 4) | inferred |
| 62 | 0x357984 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0xf5, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0xf5, 4) | inferred |
| 63 | 0x357988 | (ram, 0x99b2e4, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2e4, 4) | (const, 0x0, 4) | inferred |
| 64 | 0x35798c | (unique, 0x30900, 4) = int_right((register, 0x4018, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 65 | 0x35798c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 66 | 0x35798c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 67 | 0x35798c | if ((unique, 0x30c00, 1)) goto (ram, 0x35799c, 1) |  | (ram, 0x35799c, 1), (unique, 0x30c00, 1) | inferred |
| 68 | 0x35798c | (ram, 0x994500, 8) = phi((ram, 0x994500, 8), (ram, 0x994500, 8)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (ram, 0x994500, 8) | inferred |
| 69 | 0x35798c | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 70 | 0x35798c | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 71 | 0x35798c | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 72 | 0x357998 | (ram, 0x329e60, 8)((unique, 0x10000076, 8)) |  | (ram, 0x329e60, 8), (unique, 0x10000076, 8) | inferred |
| 73 | 0x357998 | (ram, 0x994500, 8) = indirect((ram, 0x994500, 8), (const, 0x102, 4)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (const, 0x102, 4) | inferred |
| 74 | 0x357998 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x102, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x102, 4) | inferred |
| 75 | 0x357998 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x102, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x102, 4) | inferred |
| 76 | 0x357998 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x102, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x102, 4) | inferred |
| 77 | 0x357998 | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0x99b2d0, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0x99b2d0, 8) | inferred |
| 78 | 0x35799c | (unique, 0x1000012e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000012e, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 79 | 0x35799c | (ram, 0x994500, 8) = phi((ram, 0x994500, 8), (ram, 0x994500, 8), (ram, 0x994500, 8)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (ram, 0x994500, 8), (ram, 0x994500, 8) | inferred |
| 80 | 0x35799c | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 81 | 0x35799c | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 82 | 0x35799c | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 83 | 0x35799c | (register, 0x4040, 8) = cast((unique, 0x1000012e, 8)) | (register, 0x4040, 8) | (unique, 0x1000012e, 8) | inferred |
| 84 | 0x3579a0 | (register, 0x4048, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4048, 8) | (ram, 0x994740, 4) | inferred |
| 85 | 0x3579a4 | (unique, 0x1000013e, 8) = (unique, 0x10000136, 8) + (register, 0x4048, 8) | (unique, 0x1000013e, 8) | (unique, 0x10000136, 8), (register, 0x4048, 8) | exact |
| 86 | 0x3579a4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 87 | 0x3579a4 | (unique, 0x10000136, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000136, 8) | (register, 0x4040, 8) | inferred |
| 88 | 0x3579a4 | (unique, 0xe300, 8) = cast((unique, 0x1000013e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013e, 8) | inferred |
| 89 | 0x3579a8 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 90 | 0x3579a8 | if ((unique, 0x31600, 1)) goto (ram, 0x3579f0, 1) |  | (ram, 0x3579f0, 1), (unique, 0x31600, 1) | inferred |
| 91 | 0x3579ac | (unique, 0x10000146, 8) = (register, 0x4050, 8) + (const, 0x50, 8) | (unique, 0x10000146, 8) | (register, 0x4050, 8), (const, 0x50, 8) | exact |
| 92 | 0x3579ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x3579ac | (unique, 0xc000, 8) = cast((unique, 0x10000146, 8)) | (unique, 0xc000, 8) | (unique, 0x10000146, 8) | inferred |
| 94 | 0x3579c4 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 95 | 0x3579c8 | (unique, 0x100001d6, 8) = (unique, 0x100001ce, 8) + (register, 0x4048, 8) | (unique, 0x100001d6, 8) | (unique, 0x100001ce, 8), (register, 0x4048, 8) | exact |
| 96 | 0x3579c8 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 97 | 0x3579c8 | (unique, 0x100001ce, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001ce, 8) | (register, 0x4040, 8) | inferred |
| 98 | 0x3579c8 | (unique, 0xe300, 8) = cast((unique, 0x100001d6, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d6, 8) | inferred |
| 99 | 0x3579d4 | (unique, 0x100001de, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001de, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 100 | 0x3579d4 | (register, 0x4008, 8) = cast((unique, 0x100001de, 8)) | (register, 0x4008, 8) | (unique, 0x100001de, 8) | inferred |
| 101 | 0x3579e8 | (ram, 0x994500, 8)((register, 0x40a8, 8), (register, 0x4008, 8), (register, 0x4018, 4), (register, 0x4018, 8), (const, 0x0, 8)) |  | (ram, 0x994500, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (... | inferred |
| 102 | 0x3579e8 | (ram, 0x994500, 8) = indirect((ram, 0x994500, 8), (const, 0x156, 4)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (const, 0x156, 4) | inferred |
| 103 | 0x3579e8 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x156, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x156, 4) | inferred |
| 104 | 0x3579e8 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x156, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x156, 4) | inferred |
| 105 | 0x3579e8 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x156, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x156, 4) | inferred |
| 106 | 0x3579ec | branch((ram, 0x357a94, 1)) |  | (ram, 0x357a94, 1) | inferred |
| 107 | 0x3579f0 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 108 | 0x3579f0 | if ((unique, 0x31500, 1)) goto (ram, 0x357a14, 1) |  | (ram, 0x357a14, 1), (unique, 0x31500, 1) | inferred |
| 109 | 0x3579f4 | (unique, 0x1000014e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000014e, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 110 | 0x3579f4 | (register, 0x40e0, 8) = cast((unique, 0x1000014e, 8)) | (register, 0x40e0, 8) | (unique, 0x1000014e, 8) | inferred |
| 111 | 0x3579f8 | (unique, 0x31600, 1) = int_equal((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 112 | 0x3579f8 | if ((unique, 0x31600, 1)) goto (ram, 0x357a14, 1) |  | (ram, 0x357a14, 1), (unique, 0x31600, 1) | inferred |
| 113 | 0x3579fc | (unique, 0x10000156, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000156, 8) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 114 | 0x3579fc | (register, 0x4008, 8) = cast((unique, 0x10000156, 8)) | (register, 0x4008, 8) | (unique, 0x10000156, 8) | inferred |
| 115 | 0x357a04 | (ram, 0x32e910, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 116 | 0x357a04 | (ram, 0x994500, 8) = indirect((ram, 0x994500, 8), (const, 0xae, 4)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (const, 0xae, 4) | inferred |
| 117 | 0x357a04 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xae, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xae, 4) | inferred |
| 118 | 0x357a04 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0xae, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0xae, 4) | inferred |
| 119 | 0x357a04 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0xae, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0xae, 4) | inferred |
| 120 | 0x357a08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000015e, 8) | exact |
| 121 | 0x357a08 | (unique, 0x10000166, 8) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000166, 8) | (unique, 0x4a100, 1) | inferred |
| 122 | 0x357a08 | (unique, 0xbc00, 8) = ptradd((register, 0x40e0, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x40e0, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 123 | 0x357a08 | (unique, 0x1000015e, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000015e, 8) | (unique, 0xbc00, 8) | inferred |
| 124 | 0x357a08 | (register, 0x4008, 8) = cast((unique, 0x10000166, 8)) | (register, 0x4008, 8) | (unique, 0x10000166, 8) | inferred |
| 125 | 0x357a0c | (register, 0x4000, 4) = copy((const, 0x9, 4)) | (register, 0x4000, 4) | (const, 0x9, 4) | inferred |
| 126 | 0x357a10 | branch((ram, 0x357a1c, 1)) |  | (ram, 0x357a1c, 1) | inferred |
| 127 | 0x357a14 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 128 | 0x357a18 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 129 | 0x357a1c | (ram, 0x327dd0, 8)((register, 0x4000, 4), (register, 0x4008, 8)) |  | (ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 130 | 0x357a1c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 131 | 0x357a1c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 132 | 0x357a1c | (ram, 0x994500, 8) = indirect((ram, 0x994500, 8), (const, 0xb5, 4)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (const, 0xb5, 4) | inferred |
| 133 | 0x357a1c | (ram, 0x994500, 8) = phi((ram, 0x994500, 8), (ram, 0x994500, 8)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (ram, 0x994500, 8) | inferred |
| 134 | 0x357a1c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xb5, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xb5, 4) | inferred |
| 135 | 0x357a1c | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 136 | 0x357a1c | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0xb5, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0xb5, 4) | inferred |
| 137 | 0x357a1c | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 138 | 0x357a1c | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0xb5, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0xb5, 4) | inferred |
| 139 | 0x357a1c | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 140 | 0x357a24 | (ram, 0x331a90, 8)((register, 0x40a8, 8)) |  | (ram, 0x331a90, 8), (register, 0x40a8, 8) | inferred |
| 141 | 0x357a24 | (ram, 0x994500, 8) = indirect((ram, 0x994500, 8), (const, 0xb8, 4)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (const, 0xb8, 4) | inferred |
| 142 | 0x357a24 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xb8, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xb8, 4) | inferred |
| 143 | 0x357a24 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0xb8, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0xb8, 4) | inferred |
| 144 | 0x357a24 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0xb8, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0xb8, 4) | inferred |
| 145 | 0x357a28 | branch((ram, 0x357a94, 1)) |  | (ram, 0x357a94, 1) | inferred |
| 146 | 0x357a2c | (unique, 0x100001be, 8) = (unique, 0x100001b6, 8) + (register, 0x4048, 8) | (unique, 0x100001be, 8) | (unique, 0x100001b6, 8), (register, 0x4048, 8) | exact |
| 147 | 0x357a2c | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 148 | 0x357a2c | (unique, 0x100001b6, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001b6, 8) | (register, 0x4040, 8) | inferred |
| 149 | 0x357a2c | (unique, 0xe300, 8) = cast((unique, 0x100001be, 8)) | (unique, 0xe300, 8) | (unique, 0x100001be, 8) | inferred |
| 150 | 0x357a34 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x9944f8, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x9944f8, 8) | inferred |
| 151 | 0x357a38 | branch((ram, 0x357a80, 1)) |  | (ram, 0x357a80, 1) | inferred |
| 152 | 0x357a38 | (unique, 0x100000ee, 8) = copy((register, 0x4048, 8)) | (unique, 0x100000ee, 8) | (register, 0x4048, 8) | inferred |
| 153 | 0x357a3c | (unique, 0x10000196, 8) = (unique, 0x1000018e, 8) + (register, 0x4048, 8) | (unique, 0x10000196, 8) | (unique, 0x1000018e, 8), (register, 0x4048, 8) | exact |
| 154 | 0x357a3c | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 155 | 0x357a3c | (unique, 0x1000018e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000018e, 8) | (register, 0x4040, 8) | inferred |
| 156 | 0x357a3c | (unique, 0xe300, 8) = cast((unique, 0x10000196, 8)) | (unique, 0xe300, 8) | (unique, 0x10000196, 8) | inferred |
| 157 | 0x357a48 | (unique, 0x1000019e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000019e, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 158 | 0x357a48 | (register, 0x4008, 8) = cast((unique, 0x1000019e, 8)) | (register, 0x4008, 8) | (unique, 0x1000019e, 8) | inferred |
| 159 | 0x357a4c | (unique, 0x100001ae, 8) = (unique, 0x100001a6, 8) + (const, 0x28, 8) | (unique, 0x100001ae, 8) | (unique, 0x100001a6, 8), (const, 0x28, 8) | exact |
| 160 | 0x357a4c | (unique, 0x100001a6, 8) = cast((register, 0x4018, 8)) | (unique, 0x100001a6, 8) | (register, 0x4018, 8) | inferred |
| 161 | 0x357a4c | (unique, 0x23700, 8) = cast((unique, 0x100001ae, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ae, 8) | inferred |
| 162 | 0x357a5c | (ram, 0x994500, 8)((register, 0x40a8, 8), (register, 0x4008, 8), (register, 0x4018, 4), (register, 0x4018, 8), (unique, 0x23700, 8)) |  | (ram, 0x994500, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (... | inferred |
| 163 | 0x357a5c | (ram, 0x994500, 8) = indirect((ram, 0x994500, 8), (const, 0x13a, 4)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (const, 0x13a, 4) | inferred |
| 164 | 0x357a5c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x13a, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x13a, 4) | inferred |
| 165 | 0x357a5c | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x13a, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x13a, 4) | inferred |
| 166 | 0x357a5c | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x13a, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x13a, 4) | inferred |
| 167 | 0x357a60 | branch((ram, 0x357a94, 1)) |  | (ram, 0x357a94, 1) | inferred |
| 168 | 0x357a64 | (unique, 0x10000186, 8) = (unique, 0x1000017e, 8) + (register, 0x4048, 8) | (unique, 0x10000186, 8) | (unique, 0x1000017e, 8), (register, 0x4048, 8) | exact |
| 169 | 0x357a64 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 170 | 0x357a64 | (unique, 0x1000017e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000017e, 8) | (register, 0x4040, 8) | inferred |
| 171 | 0x357a64 | (unique, 0xe300, 8) = cast((unique, 0x10000186, 8)) | (unique, 0xe300, 8) | (unique, 0x10000186, 8) | inferred |
| 172 | 0x357a6c | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x994508, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x994508, 8) | inferred |
| 173 | 0x357a70 | branch((ram, 0x357a80, 1)) |  | (ram, 0x357a80, 1) | inferred |
| 174 | 0x357a70 | (unique, 0x100000e6, 8) = copy((register, 0x4048, 8)) | (unique, 0x100000e6, 8) | (register, 0x4048, 8) | inferred |
| 175 | 0x357a74 | (unique, 0x10000176, 8) = (unique, 0x1000016e, 8) + (register, 0x4048, 8) | (unique, 0x10000176, 8) | (unique, 0x1000016e, 8), (register, 0x4048, 8) | exact |
| 176 | 0x357a74 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 177 | 0x357a74 | (unique, 0x1000016e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000016e, 8) | (register, 0x4040, 8) | inferred |
| 178 | 0x357a74 | (unique, 0xe300, 8) = cast((unique, 0x10000176, 8)) | (unique, 0xe300, 8) | (unique, 0x10000176, 8) | inferred |
| 179 | 0x357a7c | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x994510, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x994510, 8) | inferred |
| 180 | 0x357a80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 181 | 0x357a80 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 182 | 0x357a80 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x100000e6, 8), (unique, 0x100000ee, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x100000e6, 8), (unique, 0x100000ee... | inferred |
| 183 | 0x357a84 | (unique, 0x100001c6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001c6, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 184 | 0x357a84 | (register, 0x4008, 8) = cast((unique, 0x100001c6, 8)) | (register, 0x4008, 8) | (unique, 0x100001c6, 8) | inferred |
| 185 | 0x357a90 | (register, 0x4048, 8)((register, 0x40a8, 8), (register, 0x4008, 8), (register, 0x4018, 4), (register, 0x4018, 8)) |  | (register, 0x4048, 8), (register, 0x40a8, 8), (register, 0x4008, 8)... | inferred |
| 186 | 0x357a90 | (ram, 0x994500, 8) = indirect((ram, 0x994500, 8), (const, 0x119, 4)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (const, 0x119, 4) | inferred |
| 187 | 0x357a90 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x119, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x119, 4) | inferred |
| 188 | 0x357a90 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x119, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x119, 4) | inferred |
| 189 | 0x357a90 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x119, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x119, 4) | inferred |
| 190 | 0x357a94 | (ram, 0x994500, 8) = phi((ram, 0x994500, 8), (ram, 0x994500, 8), (ram, 0x994500, 8), (ram, 0x994500, 8), (ram, 0x994500, 8)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (ram, 0x994500, 8), (ram, 0x994500, 8), (ram, 0... | inferred |
| 191 | 0x357a94 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0... | inferred |
| 192 | 0x357a94 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0... | inferred |
| 193 | 0x357a94 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0... | inferred |
| 194 | 0x357a98 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 195 | 0x357a9c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x78c00, 2), (const, 0x0, 2) | inferred |
| 196 | 0x357a9c | if ((unique, 0x31300, 1)) goto (ram, 0x357924, 1) |  | (ram, 0x357924, 1), (unique, 0x31300, 1) | inferred |
| 197 | 0x357aa0 | (ram, 0x994500, 8) = phi((ram, 0x994500, 8), (ram, 0x994500, 8)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (ram, 0x994500, 8) | inferred |
| 198 | 0x357aa0 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 199 | 0x357aa0 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 200 | 0x357aa0 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 201 | 0x357ab8 | return  |  | (const, 0x0, 8) | inferred |
| 202 | 0x357ab8 | (ram, 0x994500, 8) = copy((ram, 0x994500, 8)) | (ram, 0x994500, 8) | (ram, 0x994500, 8) | inferred |
| 203 | 0x357ab8 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 204 | 0x357ab8 | (ram, 0x99b2e0, 4) = copy((ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4) | inferred |
| 205 | 0x357ab8 | (ram, 0x99b2e4, 4) = copy((ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x3578d0\n0x3578f4"]
    BB1["Block 1\n0x3578f8\n0x357920"]
    BB2["Block 2\n0x357924\n0x357934"]
    BB3["Block 3\n0x357938\n0x35793c"]
    BB4["Block 4\n0x35794c\n0x35794c"]
    BB5["Block 5\n0x357950\n0x357954"]
    BB6["Block 6\n0x357940\n0x357948"]
    BB7["Block 7\n0x357958\n0x357964"]
    BB8["Block 8\n0x357978\n0x35797c"]
    BB9["Block 9\n0x357980\n0x357988"]
    BB10["Block 10\n0x35798c\n0x35798c"]
    BB11["Block 11\n0x357990\n0x357998"]
    BB12["Block 12\n0x357968\n0x357974"]
    BB13["Block 13\n0x35799c\n0x3579a8"]
    BB14["Block 14\n0x3579ac\n0x3579c4"]
    BB15["Block 15\n0x3579f0\n0x3579f0"]
    BB16["Block 16\n0x3579f4\n0x3579f8"]
    BB17["Block 17\n0x357a14\n0x357a18"]
    BB18["Block 18\n0x3579fc\n0x357a10"]
    BB19["Block 19\n0x357a1c\n0x357a28"]
    BB20["Block 20\n0x357a74\n0x357a7c"]
    BB21["Block 21\n0x357a64\n0x357a70"]
    BB22["Block 22\n0x357a3c\n0x357a60"]
    BB23["Block 23\n0x357a2c\n0x357a38"]
    BB24["Block 24\n0x357a80\n0x357a90"]
    BB25["Block 25\n0x3579c8\n0x3579ec"]
    BB26["Block 26\n0x357a94\n0x357a9c"]
    BB27["Block 27\n0x357aa0\n0x357ab8"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB26
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"switch case"| BB25
    BB14 -->|"switch case"| BB23
    BB14 -->|"switch case"| BB22
    BB14 -->|"switch case"| BB21
    BB14 -->|"switch case"| BB20
    BB14 -->|"switch case"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB26
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3578d0 | 0x3578f4 | 0 | 2 |
| 1 | 0x3578f8 | 0x357920 | 1 | 1 |
| 2 | 0x357924 | 0x357934 | 2 | 2 |
| 3 | 0x357938 | 0x35793c | 1 | 2 |
| 4 | 0x35794c | 0x35794c | 2 | 2 |
| 5 | 0x357950 | 0x357954 | 1 | 1 |
| 6 | 0x357940 | 0x357948 | 1 | 1 |
| 7 | 0x357958 | 0x357964 | 2 | 2 |
| 8 | 0x357978 | 0x35797c | 1 | 2 |
| 9 | 0x357980 | 0x357988 | 1 | 1 |
| 10 | 0x35798c | 0x35798c | 2 | 2 |
| 11 | 0x357990 | 0x357998 | 1 | 1 |
| 12 | 0x357968 | 0x357974 | 1 | 1 |
| 13 | 0x35799c | 0x3579a8 | 3 | 2 |
| 14 | 0x3579ac | 0x3579c4 | 1 | 6 |
| 15 | 0x3579f0 | 0x3579f0 | 2 | 2 |
| 16 | 0x3579f4 | 0x3579f8 | 1 | 2 |
| 17 | 0x357a14 | 0x357a18 | 2 | 1 |
| 18 | 0x3579fc | 0x357a10 | 1 | 1 |
| 19 | 0x357a1c | 0x357a28 | 2 | 1 |
| 20 | 0x357a74 | 0x357a7c | 1 | 1 |
| 21 | 0x357a64 | 0x357a70 | 1 | 1 |
| 22 | 0x357a3c | 0x357a60 | 1 | 1 |
| 23 | 0x357a2c | 0x357a38 | 1 | 1 |
| 24 | 0x357a80 | 0x357a90 | 3 | 1 |
| 25 | 0x3579c8 | 0x3579ec | 1 | 1 |
| 26 | 0x357a94 | 0x357a9c | 5 | 2 |
| 27 | 0x357aa0 | 0x357ab8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x3578d0\n0x3578f7"]
    BB1["Block 1\n0x3578f8\n0x357923"]
    BB2["Block 2\n0x357924\n0x357937"]
    BB3["Block 3\n0x357938\n0x35793f"]
    BB4["Block 4\n0x357940\n0x35794b"]
    BB5["Block 5\n0x35794c\n0x35794f"]
    BB6["Block 6\n0x357950\n0x357957"]
    BB7["Block 7\n0x357958\n0x357967"]
    BB8["Block 8\n0x357968\n0x357977"]
    BB9["Block 9\n0x357978\n0x35797f"]
    BB10["Block 10\n0x357980\n0x35798b"]
    BB11["Block 11\n0x35798c\n0x35798f"]
    BB12["Block 12\n0x357990\n0x35799b"]
    BB13["Block 13\n0x35799c\n0x3579ab"]
    BB14["Block 14\n0x3579ac\n0x3579bb"]
    BB15["Block 15\n0x3579bc\n0x3579c3"]
    BB16["Block 16\n0x3579c4\n0x3579c7"]
    BB17["Block 17\n0x3579c8\n0x3579ef"]
    BB18["Block 18\n0x3579f0\n0x3579f3"]
    BB19["Block 19\n0x3579f4\n0x3579fb"]
    BB20["Block 20\n0x3579fc\n0x357a13"]
    BB21["Block 21\n0x357a14\n0x357a1b"]
    BB22["Block 22\n0x357a1c\n0x357a2b"]
    BB23["Block 23\n0x357a2c\n0x357a3b"]
    BB24["Block 24\n0x357a3c\n0x357a63"]
    BB25["Block 25\n0x357a64\n0x357a73"]
    BB26["Block 26\n0x357a74\n0x357a7f"]
    BB27["Block 27\n0x357a80\n0x357a93"]
    BB28["Block 28\n0x357a94\n0x357a9f"]
    BB29["Block 29\n0x357aa0\n0x357abb"]
    BB0 -->|"CONDITIONAL JUMP"| BB29
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB28
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"COMPUTED JUMP"| BB17
    BB16 -->|"COMPUTED JUMP"| BB23
    BB16 -->|"COMPUTED JUMP"| BB24
    BB16 -->|"COMPUTED JUMP"| BB25
    BB16 -->|"COMPUTED JUMP"| BB26
    BB17 -->|"UNCONDITIONAL JUMP"| BB28
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB28
    BB23 -->|"UNCONDITIONAL JUMP"| BB27
    BB24 -->|"UNCONDITIONAL JUMP"| BB28
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB2
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3578d0 | 0x3578f7 | 10 |
| 1 | 0x3578f8 | 0x357923 | 11 |
| 2 | 0x357924 | 0x357937 | 5 |
| 3 | 0x357938 | 0x35793f | 2 |
| 4 | 0x357940 | 0x35794b | 3 |
| 5 | 0x35794c | 0x35794f | 1 |
| 6 | 0x357950 | 0x357957 | 2 |
| 7 | 0x357958 | 0x357967 | 4 |
| 8 | 0x357968 | 0x357977 | 4 |
| 9 | 0x357978 | 0x35797f | 2 |
| 10 | 0x357980 | 0x35798b | 3 |
| 11 | 0x35798c | 0x35798f | 1 |
| 12 | 0x357990 | 0x35799b | 3 |
| 13 | 0x35799c | 0x3579ab | 4 |
| 14 | 0x3579ac | 0x3579bb | 4 |
| 15 | 0x3579bc | 0x3579c3 | 2 |
| 16 | 0x3579c4 | 0x3579c7 | 1 |
| 17 | 0x3579c8 | 0x3579ef | 10 |
| 18 | 0x3579f0 | 0x3579f3 | 1 |
| 19 | 0x3579f4 | 0x3579fb | 2 |
| 20 | 0x3579fc | 0x357a13 | 6 |
| 21 | 0x357a14 | 0x357a1b | 2 |
| 22 | 0x357a1c | 0x357a2b | 4 |
| 23 | 0x357a2c | 0x357a3b | 4 |
| 24 | 0x357a3c | 0x357a63 | 10 |
| 25 | 0x357a64 | 0x357a73 | 4 |
| 26 | 0x357a74 | 0x357a7f | 3 |
| 27 | 0x357a80 | 0x357a93 | 5 |
| 28 | 0x357a94 | 0x357a9f | 3 |
| 29 | 0x357aa0 | 0x357abb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 3 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 7 | 12 |
| 7 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 16 | 18 |
| 15 | 19 |
| 14 | 20 |
| 14 | 21 |
| 14 | 22 |
| 14 | 23 |
| 14 | 24 |
| 14 | 25 |
| 2 | 26 |
| 0 | 27 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 14 | — | 6 | 0..5 | 25, 23, 22, 21, 20, 15 | out_edges=6 |
| jump_table_candidate | 14 | 0x3579c4 | None | unknown |  | LOAD |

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
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x329cd0, 8) |
| call_arg | callee: (ram, 0x3286d0, 8) |
| call_arg | callee: (ram, 0x329e60, 8) |
| call_arg | callee: (ram, 0x994500, 8) |
| call_arg | callee: (ram, 0x32e910, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x331a90, 8) |
| call_arg | callee: (ram, 0x994500, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rpMatFXOpenGLAllInOneRenderCB["_rpMatFXOpenGLAllInOneRenderCB"]
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    _rpMatFXOpenGLAllInOneRenderCB -->|"call"| _rwOpenGLSetRenderState_callee
    _rwOpenGLLightsSetMaterialProperties_callee["_rwOpenGLLightsSetMaterialProperties"]
    _rpMatFXOpenGLAllInOneRenderCB -->|"call"| _rwOpenGLLightsSetMaterialProperties_callee
    emu_glDisable_callee["emu_glDisable"]
    _rpMatFXOpenGLAllInOneRenderCB -->|"call"| emu_glDisable_callee
    emu_glColor4fv_callee["emu_glColor4fv"]
    _rpMatFXOpenGLAllInOneRenderCB -->|"call"| emu_glColor4fv_callee
    None_callee[""]
    _rpMatFXOpenGLAllInOneRenderCB --->|"indirect"| None_callee
    _rwOpenGLSetRenderStateNoExtras_callee["_rwOpenGLSetRenderStateNoExtras"]
    _rpMatFXOpenGLAllInOneRenderCB -->|"call"| _rwOpenGLSetRenderStateNoExtras_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    _rpMatFXOpenGLAllInOneRenderCB -->|"call"| _rwOpenGLSetRenderState_callee
    DrawStored_callee["DrawStored"]
    _rpMatFXOpenGLAllInOneRenderCB -->|"call"| DrawStored_callee
    None_callee[""]
    _rpMatFXOpenGLAllInOneRenderCB --->|"indirect"| None_callee
    None_callee[""]
    _rpMatFXOpenGLAllInOneRenderCB --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x357958` | No | Yes | _rwOpenGLSetRenderState |
| `_rwOpenGLLightsSetMaterialProperties` | `—` | `0x329cd0` | `0x357970` | No | Yes | _rwOpenGLLightsSetMaterialProperties |
| `emu_glDisable` | `—` | `0x3286d0` | `0x357984` | No | Yes | emu_glDisable |
| `emu_glColor4fv` | `—` | `0x329e60` | `0x357998` | No | Yes | emu_glColor4fv |
| `(ram, 0x994500, 8)` | `—` | `(ram, 0x994500, 8)` | `0x3579e8` | Yes | No |  |
| `_rwOpenGLSetRenderStateNoExtras` | `—` | `0x32e910` | `0x357a04` | No | Yes | _rwOpenGLSetRenderStateNoExtras |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x357a1c` | No | Yes | _rwOpenGLSetRenderState |
| `DrawStored` | `RxOpenGLMeshInstanceData` | `0x331a90` | `0x357a24` | No | Yes | DrawStored |
| `(ram, 0x994500, 8)` | `—` | `(ram, 0x994500, 8)` | `0x357a5c` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x357a90` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94b890` | — | — | DATA | No | Yes |
| `0x867b70` | — | — | INDIRECTION | No | Yes |
| `0x88b950` | — | — | DATA | No | Yes |
| `0x357128` | _rpMatFXPipelinesCreate | — | PARAM | No | Yes |
| `0x357224` | _rpMatFXOpenGLAtomicPipelineCreate | — | PARAM | No | Yes |
| `0x35ca54` | _rpSkinPipelinesCreate | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | _rpMatFXOpenGLAllInOneRenderCB | — | WRITE | Yes | Yes |
