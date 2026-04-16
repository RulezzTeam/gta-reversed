# Function: `MatFXMaterialStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35a210` |
| **Signature** | `RwStream * MatFXMaterialStreamRead(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 230 |
| **Body Range** | `0x35a210` .. `0x35a5a7` |

## Function Metadata

**Comment:**

rpmatfx.cpp:999
DWARF DIE: 8136b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35a210
 * Signature: RwStream * MatFXMaterialStreamRead(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: RwStreamReadInt32 @ 0x32b0e0 | (global)
 * CALLEE: RpMatFXMaterialSetEffects @ 0x35ab9c | (global)
 * CALLEE: RwStreamReadReal @ 0x320480 | (global)
 * CALLEE: _rpMatFXStreamReadTexture @ 0x359800 | (global)
 * CALLEE: RpMatFXMaterialSetBumpMapTexture @ 0x35aed0 | (global)
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: _rpMatFXSetupDualRenderState @ 0x3230b0 | (global)
 * TYPE: int | int
 * TYPE: RpMatFXMaterialFlags | RpMatFXMaterialFlags
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 * TYPE: RwTexture * | RwTexture
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: MatFXDualData * | MatFXDualData
 * TYPE: undefined8 * | undefined8
 * TYPE: float | float
 */

/* WARNING: Enum "RpMatFXMaterialFlags": Some values do not have unique names */
/* rpmatfx.cpp:999
   DWARF DIE: 8136b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
MatFXMaterialStreamRead
          (RwStream *stream,RwInt32 binaryLength,void *object,RwInt32 offsetInObject,
          RwInt32 sizeInObject)

{
  RwTexture *pRVar1;
  RwStream *pRVar2;
  long lVar3;
  long lVar4;
  void *__s;
  MatFXDualData *pMVar5;
  ulong uVar6;
  undefined8 *puVar7;
  RwTexture *local_78;
  ulonglong local_70;
  float local_64;
  int local_58;
  RpMatFXMaterialFlags local_54;
  
                    /* Unresolved local var: rpMatFXMaterialData * materialData@[???]
                       Unresolved local var: RpMatFXMaterialFlags flags@[???]
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: RpMaterial * material@[???] */
                    /* Begin: inline rpMatFXMaterialData * MatFXMaterialGetData(RpMaterial *
                       material)
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
  __s = *(void **)((long)object + (long)MatFXMaterialDataOffset);
  if (__s == (void *)0x0) {
    __s = (void *)(**(code **)((long)RwEngineInstance + 0x268))
                            (MatFXInfo.MaterialData,binaryLength,object,offsetInObject,sizeInObject)
    ;
    if (__s == (void *)0x0) {
      return (RwStream *)0x0;
    }
    memset(__s,0,0x58);
    *(void **)((long)object + (long)MatFXMaterialDataOffset) = __s;
  }
  pRVar2 = RwStreamReadInt32(stream,(RwInt32 *)&local_54,4);
  if (pRVar2 != (RwStream *)0x0) {
    RpMatFXMaterialSetEffects(object,local_54);
    uVar6 = 0;
    puVar7 = (undefined8 *)((long)__s + 0x10);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RpMatFXMaterialFlags effect@[???] */
    while (pRVar2 = RwStreamReadInt32(stream,&local_58,4), pRVar2 != (RwStream *)0x0) {
      if (local_58 == 4) {
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: RwBlendFunction[2] blendFuncs@[DW_OP_breg31(sp): +16]
                       Unresolved local var: RwTexture * texture@[???] */
        local_78 = (RwTexture *)0x0;
        pRVar2 = RwStreamReadInt32(stream,(RwInt32 *)&local_70,8);
        if (pRVar2 == (RwStream *)0x0) {
          return (RwStream *)0x0;
        }
        pRVar2 = _rpMatFXStreamReadTexture(stream,&local_78);
        pRVar1 = local_78;
        if (pRVar2 == (RwStream *)0x0) {
          return (RwStream *)0x0;
        }
        if (local_78 != (RwTexture *)0x0) {
                    /* Begin: inline RpMaterial * RpMatFXMaterialSetDualTexture(RpMaterial *
                       material, RwTexture * texture)
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
          lVar3 = *(long *)((long)object + (long)MatFXMaterialDataOffset);
          if (*(int *)(lVar3 + 0x20) == 4) {
            lVar4 = 0;
LAB_0035a42c:
            pMVar5 = (MatFXDualData *)(lVar3 + lVar4 * 0x28);
          }
          else {
            if (*(int *)(lVar3 + 0x48) == 4) {
              lVar4 = 1;
              goto LAB_0035a42c;
            }
            pMVar5 = (MatFXDualData *)0x0;
          }
          local_78->refCount = local_78->refCount + 1;
          if (pMVar5->texture != (RwTexture *)0x0) {
            RwTextureDestroy(pMVar5->texture);
            pMVar5->texture = (RwTexture *)0x0;
          }
          pMVar5->texture = pRVar1;
          _rpMatFXSetupDualRenderState(pMVar5,rwRENDERSTATETEXTUREADDRESS);
          _rpMatFXSetupDualRenderState(pMVar5,rwRENDERSTATETEXTURERASTER);
          RwTextureDestroy(pRVar1);
        }
                    /* Begin: inline RpMaterial * RpMatFXMaterialSetDualBlendModes(RpMaterial *
                       material, RwBlendFunction srcBlendMode, RwBlendFunction dstBlendMode)
                       Unresolved local var: MatFXDualData * dualData@[???]
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
        pMVar5 = (MatFXDualData *)
                 (*(long *)((long)object + (long)MatFXMaterialDataOffset) +
                 (ulong)(*(int *)(*(long *)((long)object + (long)MatFXMaterialDataOffset) + 0x20) !=
                        4) * 0x28);
        pMVar5->srcBlendMode = (RwBlendFunction)local_70;
        pMVar5->dstBlendMode = local_70._4_4_;
        _rpMatFXSetupDualRenderState(pMVar5,rwRENDERSTATESRCBLEND);
        _rpMatFXSetupDualRenderState(pMVar5,rwRENDERSTATEDESTBLEND);
      }
      else if (local_58 == 2) {
                    /* Begin: lexical_block_1_2 - Disjoint
                       Unresolved local var: RwTexture * texture@[???]
                       Unresolved local var: RwReal coef@[???]
                       Unresolved local var: RwBool useFrameBufferAlpha@[???] */
        local_70 = (RwTexture *)0x0;
        pRVar2 = RwStreamReadReal(stream,(RwReal *)&local_78,4);
        if (pRVar2 == (RwStream *)0x0) {
          return (RwStream *)0x0;
        }
        pRVar2 = RwStreamReadInt32(stream,(RwInt32 *)&local_64,4);
        if (pRVar2 == (RwStream *)0x0) {
          return (RwStream *)0x0;
        }
        pRVar2 = _rpMatFXStreamReadTexture(stream,(RwTexture **)&local_70);
        pRVar1 = local_70;
        if (pRVar2 == (RwStream *)0x0) {
          return (RwStream *)0x0;
        }
        if (local_70 != (RwTexture *)0x0) {
                    /* Begin: inline RpMaterial * RpMatFXMaterialSetEnvMapTexture(RpMaterial *
                       material, RwTexture * texture)
                       Unresolved local var: MatFXEnvMapData * envMapData@[???]
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
          lVar3 = *(long *)((long)object + (long)MatFXMaterialDataOffset);
          if (*(int *)(lVar3 + 0x20) == 2) {
            lVar4 = 0;
LAB_0035a444:
            lVar3 = lVar3 + lVar4 * 0x28;
          }
          else {
            if (*(int *)(lVar3 + 0x48) == 2) {
              lVar4 = 1;
              goto LAB_0035a444;
            }
            lVar3 = 0;
          }
          local_70->refCount = local_70->refCount + 1;
          if (*(RwTexture **)(lVar3 + 8) != (RwTexture *)0x0) {
            RwTextureDestroy(*(RwTexture **)(lVar3 + 8));
            *(undefined8 *)(lVar3 + 8) = 0;
          }
          *(RwTexture **)(lVar3 + 8) = pRVar1;
          RwTextureDestroy(pRVar1);
        }
                    /* Begin: inline RpMaterial * RpMatFXMaterialSetEnvMapCoefficient(RpMaterial *
                       material, RwReal coef)
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
        lVar3 = (long)MatFXMaterialDataOffset;
        lVar4 = *(long *)((long)object + lVar3);
        *(undefined4 *)(lVar4 + (ulong)(*(int *)(lVar4 + 0x20) != 2) * 0x28 + 0x10) = local_78._0_4_
        ;
                    /* Begin: inline RpMaterial *
                       RpMatFXMaterialSetEnvMapFrameBufferAlpha(RpMaterial * material, RwBool
                       useFrameBufferAlpha)
                       Unresolved local var: MatFXEnvMapData * envMapData@[???]
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
        lVar3 = *(long *)((long)object + lVar3);
        *(float *)(lVar3 + (ulong)(*(int *)(lVar3 + 0x20) != 2) * 0x28 + 0x14) = local_64;
      }
      else if (local_58 == 1) {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: RwTexture * texture@[???]
                       Unresolved local var: RwTexture * bumpTexture@[???]
                       Unresolved local var: RwReal coef@[???]
                       Unresolved local var: MatFXBumpMapData * bumpMapData@[???] */
        local_78 = (RwTexture *)0x0;
        local_70 = (RwTexture *)0x0;
        pRVar2 = RwStreamReadReal(stream,&local_64,4);
        if (pRVar2 == (RwStream *)0x0) {
          return (RwStream *)0x0;
        }
        pRVar2 = _rpMatFXStreamReadTexture(stream,(RwTexture **)&local_70);
        if (pRVar2 == (RwStream *)0x0) {
          return (RwStream *)0x0;
        }
        pRVar2 = _rpMatFXStreamReadTexture(stream,&local_78);
        pRVar1 = local_78;
        if (pRVar2 == (RwStream *)0x0) {
          if (local_70 == (RwTexture *)0x0) {
            return (RwStream *)0x0;
          }
          RwTextureDestroy(local_70);
          return (RwStream *)0x0;
        }
        if (local_70 == (RwTexture *)0x0) {
          if (local_78 == (RwTexture *)0x0) {
            puVar7[-1] = 0;
            *puVar7 = 0;
          }
          else {
            RpMatFXMaterialSetBumpMapTexture(object,local_78);
            RwTextureDestroy(pRVar1);
          }
        }
        else {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: RwRaster * raster@[???]
                       Unresolved local var: RwReal width@[???]
                       Unresolved local var: RwInt32 nWidth@[???] */
          puVar7[-1] = local_70;
          *puVar7 = local_78;
          *(float *)((long)puVar7 + 0xc) = 1.0 / (float)local_70->raster->width;
        }
                    /* Begin: inline RpMaterial * RpMatFXMaterialSetBumpMapCoefficient(RpMaterial *
                       material, RwReal coef)
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
        *(float *)(*(long *)((long)object + (long)MatFXMaterialDataOffset) +
                   (ulong)(*(int *)(*(long *)((long)object + (long)MatFXMaterialDataOffset) + 0x20)
                          != 1) * 0x28 + 0x18) = -local_64;
      }
      uVar6 = uVar6 + 1;
      puVar7 = puVar7 + 5;
      if (1 < uVar6) {
        return stream;
      }
    }
  }
  return (RwStream *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35a240` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35a244` | **INT_ADD** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001f3, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x35a244` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x35a244` | **CAST** | `(unique, 0x100001f3, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 4 | `0x35a244` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001fb, 8)` | Type cast without changing bit representation |
| 5 | `0x35a248` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x35a248` | **CBRANCH** | `` | `(ram, 0x35a28c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x35a260` | **INT_ADD** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (const, 0x268, 8)` | Integer addition |
| 8 | `0x35a260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x35a260` | **CAST** | `(unique, 0x10000203, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 10 | `0x35a260` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000020b, 8)` | Type cast without changing bit representation |
| 11 | `0x35a268` | **CALLIND** | `(unique, 0x10000213, 8)` | `(register, 0x4040, 8), (ram, 0x994750, 8), (register, 0x4008, 4), (re...` | Indirect (virtual/computed) function call |
| 12 | `0x35a268` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x35a268` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x35a268` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x35a268` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x35a268` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x35a268` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x35a268` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x35a268` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x35a268` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000213, 8)` | Type cast without changing bit representation |
| 21 | `0x35a270` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x35a270` | **CBRANCH** | `` | `(ram, 0x35a580, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x35a280` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 24 | `0x35a280` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x35a280` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x35a280` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x35a280` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x35a280` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x35a280` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x35a280` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x35a280` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x35a284` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x35a288` | **INT_ADD** | `(unique, 0x10000223, 8)` | `(unique, 0x1000021b, 8), (register, 0x4040, 8)` | Integer addition |
| 34 | `0x35a288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 35 | `0x35a288` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x35a288` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x35a288` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x35a288` | **CAST** | `(unique, 0x1000021b, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 39 | `0x35a288` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000223, 8)` | Type cast without changing bit representation |
| 40 | `0x35a28c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x35a28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x35a28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x35a28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x35a28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x35a28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x35a28c` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x35a28c` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x35a28c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x35a28c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x35a298` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1000022b, 8), (...` | Direct function call |
| 51 | `0x35a298` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x35a298` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x35a298` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x35a298` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x35a298` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x35a298` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x35a298` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x35a298` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x35a298` | **CAST** | `(unique, 0x1000022b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 60 | `0x35a29c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x35a29c` | **CBRANCH** | `` | `(ram, 0x35a580, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x35a2a8` | **CALL** | `` | `(ram, 0x35ab9c, 8), (register, 0x4010, 8), (stack, 0xffffffffffffffac...` | Direct function call |
| 63 | `0x35a2a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x35a2a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x35a2a8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x35a2a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x35a2a8` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x35a2a8` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x35a2a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x35a2ac` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 71 | `0x35a2b0` | **INT_ADD** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000233, 8), (const, 0x10, 8)` | Integer addition |
| 72 | `0x35a2b0` | **CAST** | `(unique, 0x10000233, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 73 | `0x35a2b0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000023b, 8)` | Type cast without changing bit representation |
| 74 | `0x35a2bc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x35a2bc` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x35a2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x35a2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x35a2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x35a2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x35a2bc` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x35a2bc` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x35a2bc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x35a2bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x35a2c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 85 | `0x35a2c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x35a2c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x35a2c8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x35a2c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x35a2c8` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x35a2c8` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x35a2c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x35a2cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x35a2cc` | **CBRANCH** | `` | `(ram, 0x35a580, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x35a2d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 95 | `0x35a2d8` | **CBRANCH** | `` | `(ram, 0x35a350, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x35a2dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 97 | `0x35a2e0` | **CBRANCH** | `` | `(ram, 0x35a39c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x35a2e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 99 | `0x35a2e8` | **CBRANCH** | `` | `(ram, 0x35a560, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x35a2ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x35a2f8` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 102 | `0x35a2f8` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 103 | `0x35a2fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 104 | `0x35a2fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x35a2fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x35a2fc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x35a2fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x35a2fc` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x35a2fc` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x35a2fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x35a300` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 112 | `0x35a300` | **CBRANCH** | `` | `(ram, 0x35a580, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 113 | `0x35a304` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x35a30c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x359800, 8), (register, 0x4000, 8), (unique, 0x10000323, 8)` | Direct function call |
| 115 | `0x35a30c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x35a30c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x35a30c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x35a30c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x35a30c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x35a30c` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x35a30c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x35a30c` | **CAST** | `(unique, 0x10000323, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 123 | `0x35a310` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 124 | `0x35a310` | **CBRANCH** | `` | `(ram, 0x35a580, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 125 | `0x35a314` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x35a31c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x359800, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 127 | `0x35a31c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x35a31c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x35a31c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x35a31c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x35a31c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x35a31c` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x35a31c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x35a31c` | **COPY** | `(unique, 0x100001db, 8)` | `(stack, 0xffffffffffffff88, 8)` | Direct copy/assignment of a value |
| 135 | `0x35a324` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 136 | `0x35a324` | **CBRANCH** | `` | `(ram, 0x35a574, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 137 | `0x35a328` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 138 | `0x35a328` | **CBRANCH** | `` | `(ram, 0x35a3fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 139 | `0x35a32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff90, 8)` | Store value to memory address |
| 140 | `0x35a32c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x35a32c` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x35a32c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x35a32c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x35a334` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (stack, 0xffffffffffffff88, 8)` | Store value to memory address |
| 145 | `0x35a334` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x35a334` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x35a334` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x35a338` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000146, 8)` | Load value from memory address |
| 149 | `0x35a338` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x35a33c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x35a33c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x35a340` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 153 | `0x35a344` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 154 | `0x35a348` | **INT_ADD** | `(unique, 0x10000333, 8)` | `(unique, 0x1000032b, 8), (const, 0xc, 8)` | Integer addition |
| 155 | `0x35a348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 156 | `0x35a348` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x35a348` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x35a348` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x35a348` | **CAST** | `(unique, 0x1000032b, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 160 | `0x35a348` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000333, 8)` | Type cast without changing bit representation |
| 161 | `0x35a34c` | **BRANCH** | `` | `(ram, 0x35a53c, 1)` | Unconditional jump to target address |
| 162 | `0x35a350` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x35a35c` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 164 | `0x35a360` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x10000243, 8), (...` | Direct function call |
| 165 | `0x35a360` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x35a360` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x35a360` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x35a360` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x35a360` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x35a360` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x35a360` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x35a360` | **CAST** | `(unique, 0x10000243, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 173 | `0x35a364` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 174 | `0x35a364` | **CBRANCH** | `` | `(ram, 0x35a580, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 175 | `0x35a368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x35a370` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x359800, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 177 | `0x35a370` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x35a370` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x35a370` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x35a370` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x35a370` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x35a370` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x35a370` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x35a370` | **COPY** | `(unique, 0x100001e3, 8)` | `(stack, 0xffffffffffffff88, 8)` | Direct copy/assignment of a value |
| 185 | `0x35a374` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 186 | `0x35a374` | **CBRANCH** | `` | `(ram, 0x35a580, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 187 | `0x35a37c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 188 | `0x35a37c` | **CBRANCH** | `` | `(ram, 0x35a490, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 189 | `0x35a380` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 190 | `0x35a384` | **INT_ADD** | `(unique, 0x10000253, 8)` | `(unique, 0x1000024b, 8), (register, 0x4040, 8)` | Integer addition |
| 191 | `0x35a384` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 192 | `0x35a384` | **CAST** | `(unique, 0x1000024b, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 193 | `0x35a384` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000253, 8)` | Type cast without changing bit representation |
| 194 | `0x35a388` | **INT_ADD** | `(unique, 0x1000025b, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 195 | `0x35a388` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x35a388` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000025b, 8)` | Type cast without changing bit representation |
| 197 | `0x35a38c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 198 | `0x35a390` | **CBRANCH** | `` | `(ram, 0x35a41c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x35a394` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 200 | `0x35a398` | **BRANCH** | `` | `(ram, 0x35a42c, 1)` | Unconditional jump to target address |
| 201 | `0x35a39c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x35a3a8` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 203 | `0x35a3ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x10000293, 8), (...` | Direct function call |
| 204 | `0x35a3ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x35a3ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x35a3ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x35a3ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x35a3ac` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x35a3ac` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x35a3ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x35a3ac` | **CAST** | `(unique, 0x10000293, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 212 | `0x35a3b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 213 | `0x35a3b0` | **CBRANCH** | `` | `(ram, 0x35a580, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 214 | `0x35a3b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x35a3c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1000029b, 8), (...` | Direct function call |
| 216 | `0x35a3c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x35a3c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x35a3c0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x35a3c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x35a3c0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x35a3c0` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x35a3c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x35a3c0` | **CAST** | `(unique, 0x1000029b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 224 | `0x35a3c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 225 | `0x35a3c4` | **CBRANCH** | `` | `(ram, 0x35a580, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 226 | `0x35a3c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x35a3d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x359800, 8), (register, 0x4000, 8), (unique, 0x100002a3, 8)` | Direct function call |
| 228 | `0x35a3d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x35a3d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x35a3d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x35a3d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x35a3d0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x35a3d0` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x35a3d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x35a3d0` | **COPY** | `(unique, 0x100001eb, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 236 | `0x35a3d0` | **CAST** | `(unique, 0x100002a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 237 | `0x35a3d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 238 | `0x35a3d4` | **CBRANCH** | `` | `(ram, 0x35a580, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 239 | `0x35a3dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 240 | `0x35a3dc` | **CBRANCH** | `` | `(ram, 0x35a4f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 241 | `0x35a3e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 242 | `0x35a3e4` | **INT_ADD** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002ab, 8), (register, 0x4040, 8)` | Integer addition |
| 243 | `0x35a3e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 244 | `0x35a3e4` | **CAST** | `(unique, 0x100002ab, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 245 | `0x35a3e4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002b3, 8)` | Type cast without changing bit representation |
| 246 | `0x35a3e8` | **INT_ADD** | `(unique, 0x100002bb, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 247 | `0x35a3e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x35a3e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002bb, 8)` | Type cast without changing bit representation |
| 249 | `0x35a3ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 250 | `0x35a3f0` | **CBRANCH** | `` | `(ram, 0x35a434, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 251 | `0x35a3f4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 252 | `0x35a3f8` | **BRANCH** | `` | `(ram, 0x35a444, 1)` | Unconditional jump to target address |
| 253 | `0x35a400` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 254 | `0x35a400` | **CBRANCH** | `` | `(ram, 0x35a538, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 255 | `0x35a40c` | **CALL** | `` | `(ram, 0x35aed0, 8), (register, 0x4010, 8), (stack, 0xffffffffffffff88...` | Direct function call |
| 256 | `0x35a40c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x35a40c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x35a40c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x35a40c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x35a40c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x35a40c` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x35a40c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x35a414` | **CALL** | `` | `(ram, 0x328c80, 8), (unique, 0x100001db, 8)` | Direct function call |
| 264 | `0x35a414` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x35a414` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x35a414` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x35a414` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x35a414` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x35a414` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x35a414` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x35a418` | **BRANCH** | `` | `(ram, 0x35a53c, 1)` | Unconditional jump to target address |
| 272 | `0x35a41c` | **INT_ADD** | `(unique, 0x10000263, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 273 | `0x35a41c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 274 | `0x35a41c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000263, 8)` | Type cast without changing bit representation |
| 275 | `0x35a420` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 276 | `0x35a424` | **CBRANCH** | `` | `(ram, 0x35a44c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x35a428` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 278 | `0x35a42c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer multiplication |
| 279 | `0x35a42c` | **INT_ADD** | `(unique, 0x1000026b, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 280 | `0x35a42c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x35a42c` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x1000026b, 8)` | Type cast without changing bit representation |
| 282 | `0x35a430` | **BRANCH** | `` | `(ram, 0x35a450, 1)` | Unconditional jump to target address |
| 283 | `0x35a434` | **INT_ADD** | `(unique, 0x100002c3, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 284 | `0x35a434` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 285 | `0x35a434` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002c3, 8)` | Type cast without changing bit representation |
| 286 | `0x35a438` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 287 | `0x35a43c` | **CBRANCH** | `` | `(ram, 0x35a4cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 288 | `0x35a440` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 289 | `0x35a444` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer multiplication |
| 290 | `0x35a444` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 291 | `0x35a444` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x35a448` | **BRANCH** | `` | `(ram, 0x35a4d0, 1)` | Unconditional jump to target address |
| 293 | `0x35a44c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 294 | `0x35a450` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 295 | `0x35a450` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x35a450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x35a454` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 298 | `0x35a458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 299 | `0x35a458` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x35a458` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x35a458` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x35a458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x35a45c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000186, 8)` | Load value from memory address |
| 304 | `0x35a45c` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x35a460` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 306 | `0x35a460` | **CBRANCH** | `` | `(ram, 0x35a46c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 307 | `0x35a464` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 308 | `0x35a464` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x35a464` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x35a464` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x35a464` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x35a464` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x35a464` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x35a464` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x35a468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x0, 8)` | Store value to memory address |
| 316 | `0x35a468` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x35a468` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x35a468` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x35a468` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x35a46c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x35a46c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x35a46c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x35a46c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x35a46c` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x35a46c` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x35a46c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x35a474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000196, 8), (unique, 0x100001e3, 8)` | Store value to memory address |
| 328 | `0x35a474` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x35a474` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x35a474` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x35a474` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x35a478` | **CALL** | `` | `(ram, 0x3230b0, 8), (register, 0x40b0, 8), (const, 0x2, 4)` | Direct function call |
| 333 | `0x35a478` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x35a478` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x35a478` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x35a478` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x35a478` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x35a478` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x35a478` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x35a484` | **CALL** | `` | `(ram, 0x3230b0, 8), (register, 0x40b0, 8), (const, 0x1, 4)` | Direct function call |
| 341 | `0x35a484` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x35a484` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x35a484` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x35a484` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x35a484` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x35a484` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x35a484` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x35a48c` | **CALL** | `` | `(ram, 0x328c80, 8), (unique, 0x100001e3, 8)` | Direct function call |
| 349 | `0x35a48c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x35a48c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x35a48c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x35a48c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x35a48c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x35a48c` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x35a48c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x35a490` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 357 | `0x35a490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x35a490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x35a490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x35a490` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x35a490` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x35a490` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x35a490` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x35a494` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 365 | `0x35a494` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 366 | `0x35a49c` | **INT_ADD** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000273, 8), (register, 0x4040, 8)` | Integer addition |
| 367 | `0x35a49c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 368 | `0x35a49c` | **CAST** | `(unique, 0x10000273, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 369 | `0x35a49c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000027b, 8)` | Type cast without changing bit representation |
| 370 | `0x35a4a0` | **INT_ADD** | `(unique, 0x10000283, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 371 | `0x35a4a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 372 | `0x35a4a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000283, 8)` | Type cast without changing bit representation |
| 373 | `0x35a4a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 374 | `0x35a4a8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 375 | `0x35a4ac` | **INT_MULT** | `(unique, 0x83700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer multiplication |
| 376 | `0x35a4ac` | **INT_ADD** | `(unique, 0x1000028b, 8)` | `(register, 0x4040, 8), (unique, 0x83700, 8)` | Integer addition |
| 377 | `0x35a4ac` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000028b, 8)` | Type cast without changing bit representation |
| 378 | `0x35a4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff90, 4)` | Store value to memory address |
| 379 | `0x35a4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff94, 4)` | Store value to memory address |
| 380 | `0x35a4b4` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x35a4b4` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x35a4b4` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x35a4b4` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x35a4b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x35a4b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x35a4b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x35a4b4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x40a8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x35a4b8` | **CALL** | `` | `(ram, 0x3230b0, 8), (register, 0x40a8, 8), (const, 0xa, 4)` | Direct function call |
| 389 | `0x35a4b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x35a4b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x35a4b8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x35a4b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x35a4b8` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x35a4b8` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x35a4b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x35a4c4` | **CALL** | `` | `(ram, 0x3230b0, 8), (register, 0x40a8, 8), (const, 0xb, 4)` | Direct function call |
| 397 | `0x35a4c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x35a4c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x35a4c4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x35a4c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x35a4c4` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x35a4c4` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x35a4c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x35a4c8` | **BRANCH** | `` | `(ram, 0x35a560, 1)` | Unconditional jump to target address |
| 405 | `0x35a4cc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 406 | `0x35a4d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 407 | `0x35a4d0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x35a4d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x35a4d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 410 | `0x35a4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 411 | `0x35a4d8` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x35a4d8` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x35a4d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x35a4d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x35a4dc` | **INT_ADD** | `(unique, 0x100002cb, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 416 | `0x35a4dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 417 | `0x35a4dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002cb, 8)` | Type cast without changing bit representation |
| 418 | `0x35a4e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 419 | `0x35a4e0` | **CBRANCH** | `` | `(ram, 0x35a4ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 420 | `0x35a4e4` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 421 | `0x35a4e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x35a4e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x35a4e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x35a4e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x35a4e4` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x35a4e4` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x35a4e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x35a4e8` | **INT_ADD** | `(unique, 0x100002d3, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 429 | `0x35a4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 430 | `0x35a4e8` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x35a4e8` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x35a4e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x35a4e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002d3, 8)` | Type cast without changing bit representation |
| 434 | `0x35a4ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x35a4ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x35a4ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x35a4ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x35a4ec` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x35a4ec` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x35a4ec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x35a4f0` | **INT_ADD** | `(unique, 0x100002db, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 442 | `0x35a4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001eb, 8)` | Store value to memory address |
| 443 | `0x35a4f0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x35a4f0` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x35a4f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x35a4f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002db, 8)` | Type cast without changing bit representation |
| 447 | `0x35a4f4` | **CALL** | `` | `(ram, 0x328c80, 8), (unique, 0x100001eb, 8)` | Direct function call |
| 448 | `0x35a4f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x35a4f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x35a4f4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x35a4f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x35a4f4` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x35a4f4` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x35a4f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x35a4f8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 456 | `0x35a4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x35a4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x35a4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x35a4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x35a4f8` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x35a4f8` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x35a4f8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x35a4fc` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 464 | `0x35a500` | **INT_ADD** | `(unique, 0x100002eb, 8)` | `(unique, 0x100002e3, 8), (register, 0x4040, 8)` | Integer addition |
| 465 | `0x35a500` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 466 | `0x35a500` | **CAST** | `(unique, 0x100002e3, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 467 | `0x35a500` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002eb, 8)` | Type cast without changing bit representation |
| 468 | `0x35a504` | **INT_ADD** | `(unique, 0x100002f3, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 469 | `0x35a504` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 470 | `0x35a504` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002f3, 8)` | Type cast without changing bit representation |
| 471 | `0x35a508` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 472 | `0x35a50c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 473 | `0x35a510` | **INT_MULT** | `(unique, 0x83700, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Integer multiplication |
| 474 | `0x35a510` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x83700, 8)` | Integer addition |
| 475 | `0x35a514` | **INT_ADD** | `(unique, 0x100002fb, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 476 | `0x35a514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4)` | Store value to memory address |
| 477 | `0x35a514` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x35a514` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x35a514` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x35a514` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002fb, 8)` | Type cast without changing bit representation |
| 481 | `0x35a518` | **INT_ADD** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000303, 8), (register, 0x4040, 8)` | Integer addition |
| 482 | `0x35a518` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 483 | `0x35a518` | **CAST** | `(unique, 0x10000303, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 484 | `0x35a518` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000030b, 8)` | Type cast without changing bit representation |
| 485 | `0x35a520` | **INT_ADD** | `(unique, 0x10000313, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 486 | `0x35a520` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 487 | `0x35a520` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000313, 8)` | Type cast without changing bit representation |
| 488 | `0x35a524` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 489 | `0x35a528` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 490 | `0x35a52c` | **INT_MULT** | `(unique, 0x83700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer multiplication |
| 491 | `0x35a52c` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x83700, 8)` | Integer addition |
| 492 | `0x35a530` | **INT_ADD** | `(unique, 0x1000031b, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 493 | `0x35a530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff9c, 4)` | Store value to memory address |
| 494 | `0x35a530` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x35a530` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x35a530` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x35a530` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000031b, 8)` | Type cast without changing bit representation |
| 498 | `0x35a534` | **BRANCH** | `` | `(ram, 0x35a560, 1)` | Unconditional jump to target address |
| 499 | `0x35a538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 500 | `0x35a538` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 8)` | Store value to memory address |
| 501 | `0x35a538` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x35a538` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x35a538` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x35a538` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x35a538` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x35a538` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x35a538` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 508 | `0x35a53c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 509 | `0x35a53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x35a53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x35a53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x35a53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x35a53c` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x35a53c` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x35a53c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x35a544` | **INT_ADD** | `(unique, 0x10000343, 8)` | `(unique, 0x1000033b, 8), (register, 0x4040, 8)` | Integer addition |
| 517 | `0x35a544` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 518 | `0x35a544` | **CAST** | `(unique, 0x1000033b, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 519 | `0x35a544` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000343, 8)` | Type cast without changing bit representation |
| 520 | `0x35a548` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Floating-point negation (unary minus) |
| 521 | `0x35a54c` | **INT_ADD** | `(unique, 0x1000034b, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 522 | `0x35a54c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 523 | `0x35a54c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000034b, 8)` | Type cast without changing bit representation |
| 524 | `0x35a550` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 525 | `0x35a554` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 526 | `0x35a558` | **INT_MULT** | `(unique, 0x83700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer multiplication |
| 527 | `0x35a558` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x83700, 8)` | Integer addition |
| 528 | `0x35a55c` | **INT_ADD** | `(unique, 0x10000353, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 529 | `0x35a55c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 530 | `0x35a55c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x35a55c` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x35a55c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x35a55c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000353, 8)` | Type cast without changing bit representation |
| 534 | `0x35a560` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 535 | `0x35a560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x35a560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x35a560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x35a560` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x35a560` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x35a560` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8), (ram, 0x994750, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x35a560` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x35a564` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 543 | `0x35a568` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 544 | `0x35a56c` | **CBRANCH** | `` | `(ram, 0x35a2bc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 545 | `0x35a574` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 546 | `0x35a574` | **CBRANCH** | `` | `(ram, 0x35a580, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 547 | `0x35a57c` | **CALL** | `` | `(ram, 0x328c80, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 548 | `0x35a57c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x35a57c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x35a57c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x35a57c` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x35a57c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x35a580` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x35a580` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x35a580` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x35a584` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 557 | `0x35a584` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 558 | `0x35a584` | **COPY** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8)` | Direct copy/assignment of a value |
| 559 | `0x35a584` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 560 | `0x35a584` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 561 | `0x35a584` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 562 | `0x35a584` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 563 | `0x35a584` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 564 | `0x35a584` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 565 | `0x35a584` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 566 | `0x35a584` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 567 | `0x35a584` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 568 | `0x35a584` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 569 | `0x35a584` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 570 | `0x35a584` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 571 | `0x35a5a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 572 | `0x35a5a4` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 573 | `0x35a5a4` | **COPY** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8)` | Direct copy/assignment of a value |
| 574 | `0x35a5a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 575 | `0x35a5a4` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 576 | `0x35a5a4` | **COPY** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8)` | Direct copy/assignment of a value |
| 577 | `0x35a5a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 578 | `0x35a5a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 579 | `0x35a5a4` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 580 | `0x35a5a4` | **COPY** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8)` | Direct copy/assignment of a value |
| 581 | `0x35a5a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 582 | `0x35a5a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 583 | `0x35a5a4` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 584 | `0x35a5a4` | **COPY** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8)` | Direct copy/assignment of a value |
| 585 | `0x35a5a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 586 | `0x35a5a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 587 | `0x35a5a4` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 588 | `0x35a5a4` | **COPY** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8)` | Direct copy/assignment of a value |
| 589 | `0x35a5a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 590 | `0x35a5a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 591 | `0x35a5a4` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 592 | `0x35a5a4` | **COPY** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8)` | Direct copy/assignment of a value |
| 593 | `0x35a5a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 594 | `0x35a5a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 595 | `0x35a5a4` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 596 | `0x35a5a4` | **COPY** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8)` | Direct copy/assignment of a value |
| 597 | `0x35a5a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 598 | `0x35a5a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 599 | `0x35a5a4` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 600 | `0x35a5a4` | **COPY** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8)` | Direct copy/assignment of a value |
| 601 | `0x35a5a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 602 | `0x35a5a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 603 | `0x35a5a4` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 604 | `0x35a5a4` | **COPY** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8)` | Direct copy/assignment of a value |
| 605 | `0x35a5a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 606 | `0x35a5a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 607 | `0x35a5a4` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 608 | `0x35a5a4` | **COPY** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8)` | Direct copy/assignment of a value |
| 609 | `0x35a5a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 610 | `0x35a5a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 611 | `0x35a5a4` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 612 | `0x35a5a4` | **COPY** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8)` | Direct copy/assignment of a value |
| 613 | `0x35a5a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 614 | `0x35a5a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 615 | `0x35a5a4` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 616 | `0x35a5a4` | **COPY** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8)` | Direct copy/assignment of a value |
| 617 | `0x35a5a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 618 | `0x35a5a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2249 | 2282 | 33 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2249 | 2250 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2250 | 2282 | 32 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2251 | 2282 | 31 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2251 | 2252 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2252 | 2280 | 28 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2253 | 2280 | 27 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 142 | 2276 | 2134 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2267 | 2268 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2268 | 2269 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2269 | 2273 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2254 | 2255 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2255 | 2279 | 24 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2262 | 2263 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2263 | 2264 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2264 | 2275 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2271 | 2272 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2272 | 2273 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2256 | 2279 | 23 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2257 | 2279 | 22 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2257 | 2258 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2258 | 2259 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2259 | 2278 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2260 | 2278 | 18 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2260 | 2261 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2261 | 2276 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2265 | 2275 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2266 | 2275 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2266 | 2274 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2274 | 2276 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2273 | 2276 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2276 | 2280 | 4 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2283 | 2316 | 33 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2283 | 2284 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2284 | 2316 | 32 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2285 | 2316 | 31 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 106 | 2285 | 2179 |
| stream | (register, 0x4000, 8) | ? | — | 98 | 2854 | 2756 |
| binaryLength | (register, 0x4008, 4) | ? | — | 69 | 69 | 0 |
| object | (register, 0x4010, 8) | ? | — | 69 | 3018 | 2949 |
| offsetInObject | (register, 0x4018, 4) | ? | — | 69 | 69 | 0 |
| sizeInObject | (register, 0x4020, 4) | ? | — | 69 | 69 | 0 |
| pRVar1 | (unique, 0x100001db, 8) | ? | — | 370 | 2974 | 2604 |
| pRVar1 | (unique, 0x100001e3, 8) | ? | — | 648 | 2975 | 2327 |
| pRVar1 | (unique, 0x100001eb, 8) | ? | — | 482 | 2976 | 2494 |
| lVar3 | (register, 0x4040, 8) | ? | — | 603 | 708 | 105 |
| lVar3 | (register, 0x4040, 8) | ? | — | 438 | 547 | 109 |
| lVar3 | (register, 0x4040, 8) | ? | — | 487 | 520 | 33 |
| lVar3 | (register, 0x4040, 8) | ? | — | 521 | 543 | 22 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 471 | 1767 | 1296 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 457 | 1767 | 1310 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 563 | 1767 | 1204 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 98 | 99 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 131 | 132 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 577 | 578 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 589 | 590 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 399 | 400 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 412 | 413 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 424 | 425 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 189 | 190 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 201 | 202 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 213 | 216 | 3 |
| __s | (register, 0x4000, 8) | ? | — | 71 | 2981 | 2910 |
| __s | (register, 0x40a8, 8) | ? | — | 1766 | 2985 | 1219 |
| __s | (register, 0x40a8, 8) | ? | — | 52 | 1766 | 1714 |
| lVar4 | (register, 0x4048, 8) | ? | — | 621 | 1679 | 1058 |
| lVar4 | (register, 0x4048, 8) | ? | — | 619 | 1679 | 1060 |
| lVar4 | (register, 0x4048, 8) | ? | — | 723 | 1679 | 956 |
| lVar4 | (register, 0x4048, 8) | ? | — | 456 | 1673 | 1217 |
| lVar4 | (register, 0x4048, 8) | ? | — | 454 | 1673 | 1219 |
| lVar4 | (register, 0x4048, 8) | ? | — | 562 | 1673 | 1111 |
| lVar4 | (register, 0x4048, 8) | ? | — | 495 | 514 | 19 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 291 | 1775 | 1484 |
| uVar6 | (register, 0x40c0, 8) | ? | — | 291 | 1775 | 1484 |
| uVar6 | (register, 0x40c0, 8) | ? | — | 107 | 1775 | 1668 |
| pMVar5 | (register, 0x40a8, 8) | ? | — | 702 | 2996 | 2294 |
| pMVar5 | (register, 0x40b0, 8) | ? | — | 650 | 2842 | 2192 |
| pMVar5 | (register, 0x40b0, 8) | ? | — | 1770 | 2992 | 1222 |
| pMVar5 | (register, 0x40b0, 8) | ? | — | 724 | 1770 | 1046 |
| puVar7 | (unique, 0x23700, 8) | ? | — | 1778 | 2986 | 1208 |
| puVar7 | (unique, 0x23700, 8) | ? | — | 1778 | 2848 | 1070 |
| puVar7 | (register, 0x40c8, 8) | ? | — | 226 | 3016 | 2790 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2181 | 2214 | 33 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2181 | 2182 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2182 | 2214 | 32 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2183 | 2214 | 31 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2183 | 2184 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2184 | 2212 | 28 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2185 | 2212 | 27 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2185 | 2208 | 23 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2199 | 2200 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2200 | 2201 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2201 | 2205 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2186 | 2187 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2187 | 2211 | 24 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2194 | 2195 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2195 | 2196 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2196 | 2207 | 11 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2203 | 2204 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2204 | 2205 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2188 | 2211 | 23 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2189 | 2211 | 22 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2189 | 2190 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2190 | 2191 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2191 | 2210 | 19 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2192 | 2210 | 18 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2192 | 2193 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2193 | 2208 | 15 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2197 | 2207 | 10 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2198 | 2207 | 9 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2198 | 2206 | 8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 545 | 2208 | 1663 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 262 | 2208 | 1946 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2208 | 2212 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2111 | 2144 | 33 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2111 | 2112 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2112 | 2144 | 32 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2113 | 2144 | 31 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2113 | 2114 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2114 | 2142 | 28 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2115 | 2142 | 27 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2115 | 2138 | 23 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 185 | 2129 | 1944 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2129 | 2130 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2130 | 2131 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 226 | 2974 | 2748 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 575 | 2116 | 1541 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2116 | 2117 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 594 | 2975 | 2381 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2124 | 2125 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2125 | 2126 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2126 | 2137 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2133 | 2134 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2134 | 2135 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2118 | 2141 | 23 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2119 | 2141 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2119 | 2120 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2120 | 2121 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2121 | 2140 | 19 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2122 | 2140 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2122 | 2123 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2123 | 2138 | 15 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2127 | 2137 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2128 | 2137 | 9 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2128 | 2136 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2110 | 2138 | 28 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2135 | 2138 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2138 | 2142 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2132 | 2132 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2147 | 2180 | 33 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2147 | 2148 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2148 | 2180 | 32 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2149 | 2180 | 31 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2149 | 2150 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2150 | 2178 | 28 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2151 | 2178 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2151 | 2174 | 23 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 187 | 2165 | 1978 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2165 | 2166 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2166 | 2167 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 218 | 2832 | 2614 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2152 | 2153 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2153 | 2177 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 397 | 2160 | 1763 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2160 | 2161 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2161 | 2162 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 429 | 2976 | 2547 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2169 | 2170 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2170 | 2171 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2154 | 2177 | 23 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2155 | 2177 | 22 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2155 | 2156 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2156 | 2157 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2157 | 2176 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2145 | 2176 | 31 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2158 | 2159 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2159 | 2174 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2163 | 2173 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2164 | 2173 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2164 | 2172 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2172 | 2174 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2171 | 2174 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2174 | 2178 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2168 | 2168 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| binaryLength | typedef RwInt32 sdword | 1 |
| object | void * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| __s | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x35a28c | INDIRECT@0x35a298 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x35a2bc | INDIRECT@0x35a2c8 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x35a46c | INDIRECT@0x35a478 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x35a490 | INDIRECT@0x35a4b8 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x35a4ec | INDIRECT@0x35a4f4 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x35a4f8 | MULTIEQUAL@0x35a560 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x35a53c | MULTIEQUAL@0x35a560 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x35a560 | MULTIEQUAL@0x35a2bc |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x35a28c | INDIRECT@0x35a298 |
| lVar3 | (register, 0x40b0, 8) | 0x35a4d0 | INT_ADD@0x35a4dc, INT_ADD@0x35a4e8, INT_ADD@0x35a4f0 |
| __s | (register, 0x40a8, 8) | 0x35a28c | CAST@0x35a2b0 |
| lVar4 | (register, 0x4048, 8) | 0x35a42c | INT_MULT@0x35a42c |
| lVar4 | (register, 0x4048, 8) | 0x35a444 | INT_MULT@0x35a444 |
| uVar6 | (register, 0x40c0, 8) | 0x35a2bc | INT_ADD@0x35a560 |
| pMVar5 | (register, 0x40b0, 8) | 0x35a450 | PTRSUB@0x35a45c, PTRSUB@0x35a468, PTRSUB@0x35a474, CALL@0x35a478, CALL@0x35a484 |
| puVar7 | (register, 0x40c8, 8) | 0x35a2bc | PTRADD@0x35a538, STORE@0x35a538, PTRADD@0x35a32c, STORE@0x35a334, CAST@0x35a348, PTRADD... |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x35a28c | INDIRECT@0x35a298 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x35a2bc | INDIRECT@0x35a2c8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x35a46c | INDIRECT@0x35a478 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x35a490 | INDIRECT@0x35a4b8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x35a4ec | INDIRECT@0x35a4f4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x35a4f8 | STORE@0x35a530, MULTIEQUAL@0x35a560 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x35a53c | FLOAT_NEG@0x35a548, MULTIEQUAL@0x35a560 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x35a560 | MULTIEQUAL@0x35a2bc |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x35a28c | INDIRECT@0x35a298 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x35a2bc | INDIRECT@0x35a2c8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x35a46c | INDIRECT@0x35a478 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x35a490 | INDIRECT@0x35a4b8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x35a4ec | INDIRECT@0x35a4f4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x35a4f8 | SUBPIECE@0x35a4fc, MULTIEQUAL@0x35a560 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x35a53c | MULTIEQUAL@0x35a560 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x35a560 | MULTIEQUAL@0x35a2bc |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x35a28c | INDIRECT@0x35a298 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x35a2bc | INDIRECT@0x35a2c8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x35a46c | INDIRECT@0x35a478 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x35a490 | SUBPIECE@0x35a494, SUBPIECE@0x35a494, INDIRECT@0x35a4b8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x35a4ec | INDIRECT@0x35a4f4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x35a4f8 | MULTIEQUAL@0x35a560 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x35a53c | MULTIEQUAL@0x35a560 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x35a560 | MULTIEQUAL@0x35a2bc |

### SSA Def-Use Graph

Nodes: 184 | Edges: 468

## Decompiler AST

Nodes: 1298 | Edges: 1297

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35a210 | — |
| block_1 | BlockNode | B1 | 0x35a24c | — |
| block_2 | BlockNode | B2 | 0x35a580 | — |
| block_3 | BlockNode | B3 | 0x35a274 | — |
| block_4 | BlockNode | B4 | 0x35a28c | — |
| block_5 | BlockNode | B5 | 0x35a2a0 | — |
| block_6 | BlockNode | B6 | 0x35a2bc | — |
| block_7 | BlockNode | B7 | 0x35a2d0 | — |
| block_8 | BlockNode | B8 | 0x35a350 | — |
| block_9 | BlockNode | B9 | 0x35a580 | — |
| block_10 | BlockNode | B10 | 0x35a368 | — |
| block_11 | BlockNode | B11 | 0x35a580 | — |
| block_12 | BlockNode | B12 | 0x35a378 | — |
| block_13 | BlockNode | B13 | 0x35a380 | — |
| block_14 | BlockNode | B14 | 0x35a41c | — |
| block_15 | BlockNode | B15 | 0x35a428 | — |
| block_16 | BlockNode | B16 | 0x35a44c | — |
| block_17 | BlockNode | B17 | 0x35a394 | — |
| block_18 | BlockNode | B18 | 0x35a42c | — |
| block_19 | BlockNode | B19 | 0x35a450 | — |
| block_20 | BlockNode | B20 | 0x35a464 | — |
| block_21 | BlockNode | B21 | 0x35a46c | — |
| block_22 | BlockNode | B22 | 0x35a490 | — |
| block_23 | BlockNode | B23 | 0x35a2dc | — |
| block_24 | BlockNode | B24 | 0x35a39c | — |
| block_25 | BlockNode | B25 | 0x35a580 | — |
| block_26 | BlockNode | B26 | 0x35a3b4 | — |
| block_27 | BlockNode | B27 | 0x35a580 | — |
| block_28 | BlockNode | B28 | 0x35a3c8 | — |
| block_29 | BlockNode | B29 | 0x35a580 | — |
| block_30 | BlockNode | B30 | 0x35a3d8 | — |
| block_31 | BlockNode | B31 | 0x35a3e0 | — |
| block_32 | BlockNode | B32 | 0x35a434 | — |
| block_33 | BlockNode | B33 | 0x35a440 | — |
| block_34 | BlockNode | B34 | 0x35a4cc | — |
| block_35 | BlockNode | B35 | 0x35a3f4 | — |
| block_36 | BlockNode | B36 | 0x35a444 | — |
| block_37 | BlockNode | B37 | 0x35a4d0 | — |
| block_38 | BlockNode | B38 | 0x35a4e4 | — |
| block_39 | BlockNode | B39 | 0x35a4ec | — |
| block_40 | BlockNode | B40 | 0x35a4f8 | — |
| block_41 | BlockNode | B41 | 0x35a2e4 | — |
| block_42 | BlockNode | B42 | 0x35a2ec | — |
| block_43 | BlockNode | B43 | 0x35a580 | — |
| block_44 | BlockNode | B44 | 0x35a304 | — |
| block_45 | BlockNode | B45 | 0x35a580 | — |
| block_46 | BlockNode | B46 | 0x35a314 | — |
| block_47 | BlockNode | B47 | 0x35a574 | — |
| block_48 | BlockNode | B48 | 0x35a578 | — |
| block_49 | BlockNode | B49 | 0x35a580 | — |
| block_50 | BlockNode | B50 | 0x35a328 | — |
| block_51 | BlockNode | B51 | 0x35a3fc | — |
| block_52 | BlockNode | B52 | 0x35a538 | — |
| block_53 | BlockNode | B53 | 0x35a404 | — |
| block_54 | BlockNode | B54 | 0x35a32c | — |
| block_55 | BlockNode | B55 | 0x35a53c | — |
| block_56 | BlockNode | B56 | 0x35a560 | — |
| block_57 | BlockNode | B57 | 0x35a584 | — |
| block_58 | BlockNode | B58 | 0x35a580 | — |
| stmt_0 | StmtNode | assignment | 0x35a240 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35a244 | 1 |
| expr_3 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001f3, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | load | 0x35a244 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35a244 | 3 |
| expr_7 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4010, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35a244 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001fb, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35a248 | 5 |
| expr_11 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x35a248 | 6 |
| expr_13 | ExprNode | None (ram, 0x35a28c, 1), (unique, 0x31400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x35a260 | 7 |
| expr_15 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (const, 0x268, 8) | — | — |
| stmt_16 | StmtNode | load | 0x35a260 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35a260 | 9 |
| expr_19 | ExprNode | (unique, 0x10000203, 8) (ram, 0x99a358, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35a260 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020b, 8) | — | — |
| stmt_22 | StmtNode | call | 0x35a268 | 11 |
| expr_23 | ExprNode | (unique, 0x10000213, 8) (register, 0x4040, 8), (ram, 0x994750, 8), (register,... | — | — |
| stmt_24 | StmtNode | assignment | 0x35a268 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x45, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35a268 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x45, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x35a268 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x45, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x35a268 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x45, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35a268 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x45, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35a268 | 17 |
| expr_35 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x45, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35a268 | 18 |
| expr_37 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x45, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x35a268 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x45, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x35a268 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x10000213, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35a270 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x35a270 | 22 |
| expr_45 | ExprNode | None (ram, 0x35a580, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x35a280 | 23 |
| expr_47 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x58... | — | — |
| stmt_48 | StmtNode | assignment | 0x35a280 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x4e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x35a280 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x4e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x35a280 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x4e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x35a280 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x4e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35a280 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x4e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x35a280 | 29 |
| expr_59 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x4e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x35a280 | 30 |
| expr_61 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x4e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x35a280 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x35a284 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x35a288 | 33 |
| expr_67 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000021b, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | store | 0x35a288 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35a288 | 35 |
| expr_71 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x57, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x35a288 | 36 |
| expr_73 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x57, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x35a288 | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x57, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x35a288 | 38 |
| expr_77 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4010, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x35a288 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000223, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35a28c | 40 |
| expr_81 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x35a28c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x35a28c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x35a28c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x35a28c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x35a28c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x35a28c | 46 |
| expr_93 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x35a28c | 47 |
| expr_95 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (ram, 0x994750, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x35a28c | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35a28c | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_100 | StmtNode | call | 0x35a298 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_102 | StmtNode | assignment | 0x35a298 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x62, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x35a298 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x62, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x35a298 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x62, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x35a298 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x62, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x35a298 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x62, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x35a298 | 56 |
| expr_113 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x62, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x35a298 | 57 |
| expr_115 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x62, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x35a298 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x35a298 | 59 |
| expr_119 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x35a29c | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x35a29c | 61 |
| expr_123 | ExprNode | None (ram, 0x35a580, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | call | 0x35a2a8 | 62 |
| expr_125 | ExprNode | None (ram, 0x35ab9c, 8), (register, 0x4010, 8), (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x35a2a8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x6a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x35a2a8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x6a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x35a2a8 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x6a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x35a2a8 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x6a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x35a2a8 | 67 |
| expr_135 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x6a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x35a2a8 | 68 |
| expr_137 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x6a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x35a2a8 | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x35a2ac | 70 |
| expr_141 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x35a2b0 | 71 |
| expr_143 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000233, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x35a2b0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000233, 8) (register, 0x40a8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35a2b0 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023b, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x35a2bc | 74 |
| expr_149 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x35a2bc | 75 |
| expr_151 | ExprNode | (register, 0x40c8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x35a2bc | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x35a2bc | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x35a2bc | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x35a2bc | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x35a2bc | 80 |
| expr_161 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x35a2bc | 81 |
| expr_163 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (ram, 0x994750, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x35a2bc | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x35a2bc | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_168 | StmtNode | call | 0x35a2c8 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_170 | StmtNode | assignment | 0x35a2c8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x83, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x35a2c8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x83, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x35a2c8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x83, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x35a2c8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x83, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x35a2c8 | 89 |
| expr_179 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x83, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x35a2c8 | 90 |
| expr_181 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x83, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x35a2c8 | 91 |
| expr_183 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x83, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x35a2cc | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x35a2cc | 93 |
| expr_187 | ExprNode | None (ram, 0x35a580, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x35a2d4 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffa8, 4), (const, 0x4, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x35a2d8 | 95 |
| expr_191 | ExprNode | None (ram, 0x35a350, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x35a2dc | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffa8, 4), (const, 0x2, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x35a2e0 | 97 |
| expr_195 | ExprNode | None (ram, 0x35a39c, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x35a2e4 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffa8, 4), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x35a2e8 | 99 |
| expr_199 | ExprNode | None (ram, 0x35a560, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x35a2ec | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x35a2f8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff88, 8) (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x35a2f8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff90, 8) (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | call | 0x35a2fc | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_208 | StmtNode | assignment | 0x35a2fc | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xbd, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x35a2fc | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xbd, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x35a2fc | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xbd, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x35a2fc | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xbd, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x35a2fc | 108 |
| expr_217 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xbd, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x35a2fc | 109 |
| expr_219 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0xbd, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x35a2fc | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbd, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x35a300 | 111 |
| expr_223 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x35a300 | 112 |
| expr_225 | ExprNode | None (ram, 0x35a580, 1), (unique, 0x31600, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x35a304 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_228 | StmtNode | call | 0x35a30c | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x359800, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_230 | StmtNode | assignment | 0x35a30c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xc9, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x35a30c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xc9, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x35a30c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xc9, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x35a30c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc9, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x35a30c | 119 |
| expr_239 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xc9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x35a30c | 120 |
| expr_241 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0xc9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x35a30c | 121 |
| expr_243 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x35a30c | 122 |
| expr_245 | ExprNode | (unique, 0x10000323, 8) (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x35a310 | 123 |
| expr_247 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x35a310 | 124 |
| expr_249 | ExprNode | None (ram, 0x35a580, 1), (unique, 0x31600, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x35a314 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_252 | StmtNode | call | 0x35a31c | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (ram, 0x359800, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_254 | StmtNode | assignment | 0x35a31c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xd5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x35a31c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xd5, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x35a31c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xd5, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x35a31c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xd5, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x35a31c | 131 |
| expr_263 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xd5, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x35a31c | 132 |
| expr_265 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0xd5, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x35a31c | 133 |
| expr_267 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x35a31c | 134 |
| expr_269 | ExprNode | (unique, 0x100001db, 8) (stack, 0xffffffffffffff88, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x35a324 | 135 |
| expr_271 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x35a324 | 136 |
| expr_273 | ExprNode | None (ram, 0x35a574, 1), (unique, 0x31600, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x35a328 | 137 |
| expr_275 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x35a328 | 138 |
| expr_277 | ExprNode | None (ram, 0x35a3fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_278 | StmtNode | store | 0x35a32c | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x35a32c | 140 |
| expr_281 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xde, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x35a32c | 141 |
| expr_283 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0xde, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x35a32c | 142 |
| expr_285 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xde, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x35a32c | 143 |
| expr_287 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_288 | StmtNode | store | 0x35a334 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c8, 8), (stack, 0xffffffffffffff88, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x35a334 | 145 |
| expr_291 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xe2, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x35a334 | 146 |
| expr_293 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0xe2, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x35a334 | 147 |
| expr_295 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe2, 4) | — | — |
| stmt_296 | StmtNode | load | 0x35a338 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000146, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x35a338 | 149 |
| expr_299 | ExprNode | (unique, 0x10000146, 8) (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | load | 0x35a33c | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x35a33c | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x35a340 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x35a344 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x35a348 | 154 |
| expr_309 | ExprNode | (unique, 0x10000333, 8) (unique, 0x1000032b, 8), (const, 0xc, 8) | — | — |
| stmt_310 | StmtNode | store | 0x35a348 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x35a348 | 156 |
| expr_313 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xf6, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x35a348 | 157 |
| expr_315 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0xf6, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x35a348 | 158 |
| expr_317 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf6, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x35a348 | 159 |
| expr_319 | ExprNode | (unique, 0x1000032b, 8) (register, 0x40c8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x35a348 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000333, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x35a34c | 161 |
| expr_323 | ExprNode | None (ram, 0x35a53c, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x35a350 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x35a35c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff88, 8) (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | call | 0x35a360 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_330 | StmtNode | assignment | 0x35a360 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x241, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x35a360 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x241, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x35a360 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x241, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x35a360 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x241, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x35a360 | 169 |
| expr_339 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x241, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x35a360 | 170 |
| expr_341 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x241, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x35a360 | 171 |
| expr_343 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x241, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x35a360 | 172 |
| expr_345 | ExprNode | (unique, 0x10000243, 8) (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x35a364 | 173 |
| expr_347 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x35a364 | 174 |
| expr_349 | ExprNode | None (ram, 0x35a580, 1), (unique, 0x31600, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x35a368 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_352 | StmtNode | call | 0x35a370 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (ram, 0x359800, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_354 | StmtNode | assignment | 0x35a370 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x24d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x35a370 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x24d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x35a370 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x24d, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x35a370 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x24d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x35a370 | 181 |
| expr_363 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x24d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x35a370 | 182 |
| expr_365 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x24d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x35a370 | 183 |
| expr_367 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x24d, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x35a370 | 184 |
| expr_369 | ExprNode | (unique, 0x100001e3, 8) (stack, 0xffffffffffffff88, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x35a374 | 185 |
| expr_371 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x35a374 | 186 |
| expr_373 | ExprNode | None (ram, 0x35a580, 1), (unique, 0x31600, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x35a37c | 187 |
| expr_375 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x35a37c | 188 |
| expr_377 | ExprNode | None (ram, 0x35a490, 1), (unique, 0x31600, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x35a380 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x35a384 | 190 |
| expr_381 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000024b, 8), (register, 0x4040, 8) | — | — |
| stmt_382 | StmtNode | load | 0x35a384 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x35a384 | 192 |
| expr_385 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4010, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x35a384 | 193 |
| expr_387 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000253, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x35a388 | 194 |
| expr_389 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_390 | StmtNode | load | 0x35a388 | 195 |
| expr_391 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x35a388 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025b, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x35a38c | 197 |
| expr_395 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x35a390 | 198 |
| expr_397 | ExprNode | None (ram, 0x35a41c, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x35a394 | 199 |
| expr_399 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x35a398 | 200 |
| expr_401 | ExprNode | None (ram, 0x35a42c, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x35a39c | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x35a3a8 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff90, 8) (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | call | 0x35a3ac | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_408 | StmtNode | assignment | 0x35a3ac | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x18f, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x35a3ac | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x18f, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x35a3ac | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x18f, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x35a3ac | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x18f, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x35a3ac | 208 |
| expr_417 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x18f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x35a3ac | 209 |
| expr_419 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x18f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x35a3ac | 210 |
| expr_421 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x18f, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x35a3ac | 211 |
| expr_423 | ExprNode | (unique, 0x10000293, 8) (unique, 0x23700, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x35a3b0 | 212 |
| expr_425 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x35a3b0 | 213 |
| expr_427 | ExprNode | None (ram, 0x35a580, 1), (unique, 0x31600, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x35a3b4 | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_430 | StmtNode | call | 0x35a3c0 | 215 |
| expr_431 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_432 | StmtNode | assignment | 0x35a3c0 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x19c, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x35a3c0 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x19c, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x35a3c0 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x19c, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x35a3c0 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x19c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35a240 | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 1 | 0x35a244 | (unique, 0x100001fb, 8) = (unique, 0x100001f3, 8) + (register, 0x4040, 8) | (unique, 0x100001fb, 8) | (unique, 0x100001f3, 8), (register, 0x4040, 8) | exact |
| 2 | 0x35a244 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x35a244 | (unique, 0x100001f3, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001f3, 8) | (register, 0x4010, 8) | inferred |
| 4 | 0x35a244 | (unique, 0xe300, 8) = cast((unique, 0x100001fb, 8)) | (unique, 0xe300, 8) | (unique, 0x100001fb, 8) | inferred |
| 5 | 0x35a248 | (unique, 0x31400, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x35a248 | if ((unique, 0x31400, 1)) goto (ram, 0x35a28c, 1) |  | (ram, 0x35a28c, 1), (unique, 0x31400, 1) | inferred |
| 7 | 0x35a260 | (unique, 0x1000020b, 8) = (unique, 0x10000203, 8) + (const, 0x268, 8) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (const, 0x268, 8) | exact |
| 8 | 0x35a260 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x35a260 | (unique, 0x10000203, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000203, 8) | (ram, 0x99a358, 8) | inferred |
| 10 | 0x35a260 | (unique, 0xc200, 8) = cast((unique, 0x1000020b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020b, 8) | inferred |
| 11 | 0x35a268 | (unique, 0x10000213, 8) = (register, 0x4040, 8)((ram, 0x994750, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 4)) | (unique, 0x10000213, 8) | (register, 0x4040, 8), (ram, 0x994750, 8), (register, 0x4008, 4), (... | inferred |
| 12 | 0x35a268 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x45, 4) | inferred |
| 13 | 0x35a268 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x45, 4) | inferred |
| 14 | 0x35a268 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x45, 4) | inferred |
| 15 | 0x35a268 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x45, 4) | inferred |
| 16 | 0x35a268 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x45, 4) | inferred |
| 17 | 0x35a268 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x45, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x45, 4) | inferred |
| 18 | 0x35a268 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x45, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x45, 4) | inferred |
| 19 | 0x35a268 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x45, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x45, 4) | inferred |
| 20 | 0x35a268 | (register, 0x4000, 8) = cast((unique, 0x10000213, 8)) | (register, 0x4000, 8) | (unique, 0x10000213, 8) | inferred |
| 21 | 0x35a270 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x35a270 | if ((unique, 0x31600, 1)) goto (ram, 0x35a580, 1) |  | (ram, 0x35a580, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x35a280 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x58, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 24 | 0x35a280 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x4e, 4) | inferred |
| 25 | 0x35a280 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x4e, 4) | inferred |
| 26 | 0x35a280 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x4e, 4) | inferred |
| 27 | 0x35a280 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x4e, 4) | inferred |
| 28 | 0x35a280 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x4e, 4) | inferred |
| 29 | 0x35a280 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x4e, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x4e, 4) | inferred |
| 30 | 0x35a280 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x4e, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x4e, 4) | inferred |
| 31 | 0x35a280 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4e, 4) | inferred |
| 32 | 0x35a284 | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 33 | 0x35a288 | (unique, 0x10000223, 8) = (unique, 0x1000021b, 8) + (register, 0x4040, 8) | (unique, 0x10000223, 8) | (unique, 0x1000021b, 8), (register, 0x4040, 8) | exact |
| 34 | 0x35a288 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 35 | 0x35a288 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x57, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x57, 4) | inferred |
| 36 | 0x35a288 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x57, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x57, 4) | inferred |
| 37 | 0x35a288 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x57, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x57, 4) | inferred |
| 38 | 0x35a288 | (unique, 0x1000021b, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000021b, 8) | (register, 0x4010, 8) | inferred |
| 39 | 0x35a288 | (unique, 0xe300, 8) = cast((unique, 0x10000223, 8)) | (unique, 0xe300, 8) | (unique, 0x10000223, 8) | inferred |
| 40 | 0x35a28c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x35a28c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 42 | 0x35a28c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 43 | 0x35a28c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 44 | 0x35a28c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 45 | 0x35a28c | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 46 | 0x35a28c | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 47 | 0x35a28c | (ram, 0x994750, 8) = phi((ram, 0x994750, 8), (ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (ram, 0x994750, 8) | inferred |
| 48 | 0x35a28c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 49 | 0x35a28c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 50 | 0x35a298 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x1000022b, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1000022b, 8),... | inferred |
| 51 | 0x35a298 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x62, 4) | inferred |
| 52 | 0x35a298 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x62, 4) | inferred |
| 53 | 0x35a298 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x62, 4) | inferred |
| 54 | 0x35a298 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x62, 4) | inferred |
| 55 | 0x35a298 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x62, 4) | inferred |
| 56 | 0x35a298 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x62, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x62, 4) | inferred |
| 57 | 0x35a298 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x62, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x62, 4) | inferred |
| 58 | 0x35a298 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 59 | 0x35a298 | (unique, 0x1000022b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000022b, 8) | (unique, 0x23700, 8) | inferred |
| 60 | 0x35a29c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x35a29c | if ((unique, 0x31600, 1)) goto (ram, 0x35a580, 1) |  | (ram, 0x35a580, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x35a2a8 | (ram, 0x35ab9c, 8)((register, 0x4010, 8), (stack, 0xffffffffffffffac, 4)) |  | (ram, 0x35ab9c, 8), (register, 0x4010, 8), (stack, 0xffffffffffffff... | inferred |
| 63 | 0x35a2a8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x6a, 4) | inferred |
| 64 | 0x35a2a8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x6a, 4) | inferred |
| 65 | 0x35a2a8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x6a, 4) | inferred |
| 66 | 0x35a2a8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x6a, 4) | inferred |
| 67 | 0x35a2a8 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x6a, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x6a, 4) | inferred |
| 68 | 0x35a2a8 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x6a, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x6a, 4) | inferred |
| 69 | 0x35a2a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6a, 4) | inferred |
| 70 | 0x35a2ac | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 71 | 0x35a2b0 | (unique, 0x1000023b, 8) = (unique, 0x10000233, 8) + (const, 0x10, 8) | (unique, 0x1000023b, 8) | (unique, 0x10000233, 8), (const, 0x10, 8) | exact |
| 72 | 0x35a2b0 | (unique, 0x10000233, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000233, 8) | (register, 0x40a8, 8) | inferred |
| 73 | 0x35a2b0 | (unique, 0x23700, 8) = cast((unique, 0x1000023b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023b, 8) | inferred |
| 74 | 0x35a2bc | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x35a2bc | (register, 0x40c8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 76 | 0x35a2bc | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 77 | 0x35a2bc | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 78 | 0x35a2bc | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 79 | 0x35a2bc | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 80 | 0x35a2bc | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 81 | 0x35a2bc | (ram, 0x994750, 8) = phi((ram, 0x994750, 8), (ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (ram, 0x994750, 8) | inferred |
| 82 | 0x35a2bc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 83 | 0x35a2bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 84 | 0x35a2c8 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 85 | 0x35a2c8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x83, 4) | inferred |
| 86 | 0x35a2c8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x83, 4) | inferred |
| 87 | 0x35a2c8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x83, 4) | inferred |
| 88 | 0x35a2c8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x83, 4) | inferred |
| 89 | 0x35a2c8 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x83, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x83, 4) | inferred |
| 90 | 0x35a2c8 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x83, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x83, 4) | inferred |
| 91 | 0x35a2c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x83, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x83, 4) | inferred |
| 92 | 0x35a2cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x35a2cc | if ((unique, 0x31600, 1)) goto (ram, 0x35a580, 1) |  | (ram, 0x35a580, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x35a2d4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffa8, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffa8, 4), (const, 0x4, 4) | inferred |
| 95 | 0x35a2d8 | if ((register, 0x108, 1)) goto (ram, 0x35a350, 1) |  | (ram, 0x35a350, 1), (register, 0x108, 1) | inferred |
| 96 | 0x35a2dc | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffa8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffa8, 4), (const, 0x2, 4) | inferred |
| 97 | 0x35a2e0 | if ((register, 0x108, 1)) goto (ram, 0x35a39c, 1) |  | (ram, 0x35a39c, 1), (register, 0x108, 1) | inferred |
| 98 | 0x35a2e4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffa8, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffa8, 4), (const, 0x1, 4) | inferred |
| 99 | 0x35a2e8 | if ((register, 0x108, 1)) goto (ram, 0x35a560, 1) |  | (ram, 0x35a560, 1), (register, 0x108, 1) | inferred |
| 100 | 0x35a2ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 101 | 0x35a2f8 | (stack, 0xffffffffffffff88, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff88, 8) | (const, 0x0, 8) | inferred |
| 102 | 0x35a2f8 | (stack, 0xffffffffffffff90, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff90, 8) | (const, 0x0, 8) | inferred |
| 103 | 0x35a2fc | (register, 0x4000, 8) = (ram, 0x320480, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 104 | 0x35a2fc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xbd, 4) | inferred |
| 105 | 0x35a2fc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xbd, 4) | inferred |
| 106 | 0x35a2fc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xbd, 4) | inferred |
| 107 | 0x35a2fc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xbd, 4) | inferred |
| 108 | 0x35a2fc | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xbd, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xbd, 4) | inferred |
| 109 | 0x35a2fc | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0xbd, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0xbd, 4) | inferred |
| 110 | 0x35a2fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbd, 4) | inferred |
| 111 | 0x35a300 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x35a300 | if ((unique, 0x31600, 1)) goto (ram, 0x35a580, 1) |  | (ram, 0x35a580, 1), (unique, 0x31600, 1) | inferred |
| 113 | 0x35a304 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 114 | 0x35a30c | (register, 0x4000, 8) = (ram, 0x359800, 8)((register, 0x4000, 8), (unique, 0x10000323, 8)) | (register, 0x4000, 8) | (ram, 0x359800, 8), (register, 0x4000, 8), (unique, 0x10000323, 8) | inferred |
| 115 | 0x35a30c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xc9, 4) | inferred |
| 116 | 0x35a30c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xc9, 4) | inferred |
| 117 | 0x35a30c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xc9, 4) | inferred |
| 118 | 0x35a30c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc9, 4) | inferred |
| 119 | 0x35a30c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xc9, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xc9, 4) | inferred |
| 120 | 0x35a30c | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0xc9, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0xc9, 4) | inferred |
| 121 | 0x35a30c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc9, 4) | inferred |
| 122 | 0x35a30c | (unique, 0x10000323, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000323, 8) | (unique, 0x23700, 8) | inferred |
| 123 | 0x35a310 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x35a310 | if ((unique, 0x31600, 1)) goto (ram, 0x35a580, 1) |  | (ram, 0x35a580, 1), (unique, 0x31600, 1) | inferred |
| 125 | 0x35a314 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 126 | 0x35a31c | (register, 0x4000, 8) = (ram, 0x359800, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x359800, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 127 | 0x35a31c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xd5, 4) | inferred |
| 128 | 0x35a31c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xd5, 4) | inferred |
| 129 | 0x35a31c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xd5, 4) | inferred |
| 130 | 0x35a31c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xd5, 4) | inferred |
| 131 | 0x35a31c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xd5, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xd5, 4) | inferred |
| 132 | 0x35a31c | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0xd5, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0xd5, 4) | inferred |
| 133 | 0x35a31c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd5, 4) | inferred |
| 134 | 0x35a31c | (unique, 0x100001db, 8) = copy((stack, 0xffffffffffffff88, 8)) | (unique, 0x100001db, 8) | (stack, 0xffffffffffffff88, 8) | inferred |
| 135 | 0x35a324 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x35a324 | if ((unique, 0x31600, 1)) goto (ram, 0x35a574, 1) |  | (ram, 0x35a574, 1), (unique, 0x31600, 1) | inferred |
| 137 | 0x35a328 | (unique, 0x31600, 1) = int_equal((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 138 | 0x35a328 | if ((unique, 0x31600, 1)) goto (ram, 0x35a3fc, 1) |  | (ram, 0x35a3fc, 1), (unique, 0x31600, 1) | inferred |
| 139 | 0x35a32c | *((unique, 0xcb00, 8)) = (stack, 0xffffffffffffff90, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff90, 8) | exact |
| 140 | 0x35a32c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xde, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xde, 4) | inferred |
| 141 | 0x35a32c | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0xde, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0xde, 4) | inferred |
| 142 | 0x35a32c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xde, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xde, 4) | inferred |
| 143 | 0x35a32c | (unique, 0xcb00, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 144 | 0x35a334 | *((register, 0x40c8, 8)) = (stack, 0xffffffffffffff88, 8) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (stack, 0xffffffffffffff8... | exact |
| 145 | 0x35a334 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xe2, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xe2, 4) | inferred |
| 146 | 0x35a334 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0xe2, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0xe2, 4) | inferred |
| 147 | 0x35a334 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe2, 4) | inferred |
| 148 | 0x35a338 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000146, 8) | exact |
| 149 | 0x35a338 | (unique, 0x10000146, 8) = ptrsub((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 150 | 0x35a33c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x35a33c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 152 | 0x35a340 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 153 | 0x35a344 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 154 | 0x35a348 | (unique, 0x10000333, 8) = (unique, 0x1000032b, 8) + (const, 0xc, 8) | (unique, 0x10000333, 8) | (unique, 0x1000032b, 8), (const, 0xc, 8) | exact |
| 155 | 0x35a348 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 156 | 0x35a348 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xf6, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xf6, 4) | inferred |
| 157 | 0x35a348 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0xf6, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0xf6, 4) | inferred |
| 158 | 0x35a348 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf6, 4) | inferred |
| 159 | 0x35a348 | (unique, 0x1000032b, 8) = cast((register, 0x40c8, 8)) | (unique, 0x1000032b, 8) | (register, 0x40c8, 8) | inferred |
| 160 | 0x35a348 | (unique, 0xc000, 8) = cast((unique, 0x10000333, 8)) | (unique, 0xc000, 8) | (unique, 0x10000333, 8) | inferred |
| 161 | 0x35a34c | branch((ram, 0x35a53c, 1)) |  | (ram, 0x35a53c, 1) | inferred |
| 162 | 0x35a350 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 163 | 0x35a35c | (stack, 0xffffffffffffff88, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff88, 8) | (const, 0x0, 8) | inferred |
| 164 | 0x35a360 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x10000243, 8), (const, 0x8, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x10000243, 8),... | inferred |
| 165 | 0x35a360 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x241, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x241, 4) | inferred |
| 166 | 0x35a360 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x241, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x241, 4) | inferred |
| 167 | 0x35a360 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x241, 4) | inferred |
| 168 | 0x35a360 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x241, 4) | inferred |
| 169 | 0x35a360 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x241, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x241, 4) | inferred |
| 170 | 0x35a360 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x241, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x241, 4) | inferred |
| 171 | 0x35a360 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x241, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x241, 4) | inferred |
| 172 | 0x35a360 | (unique, 0x10000243, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000243, 8) | (unique, 0x23700, 8) | inferred |
| 173 | 0x35a364 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x35a364 | if ((unique, 0x31600, 1)) goto (ram, 0x35a580, 1) |  | (ram, 0x35a580, 1), (unique, 0x31600, 1) | inferred |
| 175 | 0x35a368 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 176 | 0x35a370 | (register, 0x4000, 8) = (ram, 0x359800, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x359800, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 177 | 0x35a370 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x24d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x24d, 4) | inferred |
| 178 | 0x35a370 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x24d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x24d, 4) | inferred |
| 179 | 0x35a370 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x24d, 4) | inferred |
| 180 | 0x35a370 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x24d, 4) | inferred |
| 181 | 0x35a370 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x24d, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x24d, 4) | inferred |
| 182 | 0x35a370 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x24d, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x24d, 4) | inferred |
| 183 | 0x35a370 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x24d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x24d, 4) | inferred |
| 184 | 0x35a370 | (unique, 0x100001e3, 8) = copy((stack, 0xffffffffffffff88, 8)) | (unique, 0x100001e3, 8) | (stack, 0xffffffffffffff88, 8) | inferred |
| 185 | 0x35a374 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x35a374 | if ((unique, 0x31600, 1)) goto (ram, 0x35a580, 1) |  | (ram, 0x35a580, 1), (unique, 0x31600, 1) | inferred |
| 187 | 0x35a37c | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff88, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | inferred |
| 188 | 0x35a37c | if ((unique, 0x31600, 1)) goto (ram, 0x35a490, 1) |  | (ram, 0x35a490, 1), (unique, 0x31600, 1) | inferred |
| 189 | 0x35a380 | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 190 | 0x35a384 | (unique, 0x10000253, 8) = (unique, 0x1000024b, 8) + (register, 0x4040, 8) | (unique, 0x10000253, 8) | (unique, 0x1000024b, 8), (register, 0x4040, 8) | exact |
| 191 | 0x35a384 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 192 | 0x35a384 | (unique, 0x1000024b, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000024b, 8) | (register, 0x4010, 8) | inferred |
| 193 | 0x35a384 | (unique, 0xe300, 8) = cast((unique, 0x10000253, 8)) | (unique, 0xe300, 8) | (unique, 0x10000253, 8) | inferred |
| 194 | 0x35a388 | (unique, 0x1000025b, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x1000025b, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 195 | 0x35a388 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x35a388 | (unique, 0xc000, 8) = cast((unique, 0x1000025b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025b, 8) | inferred |
| 197 | 0x35a38c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 198 | 0x35a390 | if ((register, 0x108, 1)) goto (ram, 0x35a41c, 1) |  | (ram, 0x35a41c, 1), (register, 0x108, 1) | inferred |
| 199 | 0x35a394 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 200 | 0x35a398 | branch((ram, 0x35a42c, 1)) |  | (ram, 0x35a42c, 1) | inferred |
| 201 | 0x35a39c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 202 | 0x35a3a8 | (stack, 0xffffffffffffff90, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff90, 8) | (const, 0x0, 8) | inferred |
| 203 | 0x35a3ac | (register, 0x4000, 8) = (ram, 0x320480, 8)((register, 0x4000, 8), (unique, 0x10000293, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x10000293, 8),... | inferred |
| 204 | 0x35a3ac | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x18f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x18f, 4) | inferred |
| 205 | 0x35a3ac | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x18f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x18f, 4) | inferred |
| 206 | 0x35a3ac | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x18f, 4) | inferred |
| 207 | 0x35a3ac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x18f, 4) | inferred |
| 208 | 0x35a3ac | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x18f, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x18f, 4) | inferred |
| 209 | 0x35a3ac | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x18f, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x18f, 4) | inferred |
| 210 | 0x35a3ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18f, 4) | inferred |
| 211 | 0x35a3ac | (unique, 0x10000293, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000293, 8) | (unique, 0x23700, 8) | inferred |
| 212 | 0x35a3b0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x35a3b0 | if ((unique, 0x31600, 1)) goto (ram, 0x35a580, 1) |  | (ram, 0x35a580, 1), (unique, 0x31600, 1) | inferred |
| 214 | 0x35a3b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 215 | 0x35a3c0 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x1000029b, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1000029b, 8),... | inferred |
| 216 | 0x35a3c0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x19c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x19c, 4) | inferred |
| 217 | 0x35a3c0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x19c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x19c, 4) | inferred |
| 218 | 0x35a3c0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x19c, 4) | inferred |
| 219 | 0x35a3c0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x19c, 4) | inferred |
| 220 | 0x35a3c0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x19c, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x19c, 4) | inferred |
| 221 | 0x35a3c0 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x19c, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x19c, 4) | inferred |
| 222 | 0x35a3c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19c, 4) | inferred |
| 223 | 0x35a3c0 | (unique, 0x1000029b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000029b, 8) | (unique, 0x23700, 8) | inferred |
| 224 | 0x35a3c4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x35a3c4 | if ((unique, 0x31600, 1)) goto (ram, 0x35a580, 1) |  | (ram, 0x35a580, 1), (unique, 0x31600, 1) | inferred |
| 226 | 0x35a3c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 227 | 0x35a3d0 | (register, 0x4000, 8) = (ram, 0x359800, 8)((register, 0x4000, 8), (unique, 0x100002a3, 8)) | (register, 0x4000, 8) | (ram, 0x359800, 8), (register, 0x4000, 8), (unique, 0x100002a3, 8) | inferred |
| 228 | 0x35a3d0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1a8, 4) | inferred |
| 229 | 0x35a3d0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1a8, 4) | inferred |
| 230 | 0x35a3d0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1a8, 4) | inferred |
| 231 | 0x35a3d0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1a8, 4) | inferred |
| 232 | 0x35a3d0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x1a8, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x1a8, 4) | inferred |
| 233 | 0x35a3d0 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x1a8, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x1a8, 4) | inferred |
| 234 | 0x35a3d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a8, 4) | inferred |
| 235 | 0x35a3d0 | (unique, 0x100001eb, 8) = copy((stack, 0xffffffffffffff90, 8)) | (unique, 0x100001eb, 8) | (stack, 0xffffffffffffff90, 8) | inferred |
| 236 | 0x35a3d0 | (unique, 0x100002a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002a3, 8) | (unique, 0x23700, 8) | inferred |
| 237 | 0x35a3d4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x35a3d4 | if ((unique, 0x31600, 1)) goto (ram, 0x35a580, 1) |  | (ram, 0x35a580, 1), (unique, 0x31600, 1) | inferred |
| 239 | 0x35a3dc | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 240 | 0x35a3dc | if ((unique, 0x31600, 1)) goto (ram, 0x35a4f8, 1) |  | (ram, 0x35a4f8, 1), (unique, 0x31600, 1) | inferred |
| 241 | 0x35a3e0 | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 242 | 0x35a3e4 | (unique, 0x100002b3, 8) = (unique, 0x100002ab, 8) + (register, 0x4040, 8) | (unique, 0x100002b3, 8) | (unique, 0x100002ab, 8), (register, 0x4040, 8) | exact |
| 243 | 0x35a3e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 244 | 0x35a3e4 | (unique, 0x100002ab, 8) = cast((register, 0x4010, 8)) | (unique, 0x100002ab, 8) | (register, 0x4010, 8) | inferred |
| 245 | 0x35a3e4 | (unique, 0xe300, 8) = cast((unique, 0x100002b3, 8)) | (unique, 0xe300, 8) | (unique, 0x100002b3, 8) | inferred |
| 246 | 0x35a3e8 | (unique, 0x100002bb, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x100002bb, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 247 | 0x35a3e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x35a3e8 | (unique, 0xc000, 8) = cast((unique, 0x100002bb, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bb, 8) | inferred |
| 249 | 0x35a3ec | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 250 | 0x35a3f0 | if ((register, 0x108, 1)) goto (ram, 0x35a434, 1) |  | (ram, 0x35a434, 1), (register, 0x108, 1) | inferred |
| 251 | 0x35a3f4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 252 | 0x35a3f8 | branch((ram, 0x35a444, 1)) |  | (ram, 0x35a444, 1) | inferred |
| 253 | 0x35a400 | (unique, 0x31600, 1) = int_equal((stack, 0xffffffffffffff88, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | inferred |
| 254 | 0x35a400 | if ((unique, 0x31600, 1)) goto (ram, 0x35a538, 1) |  | (ram, 0x35a538, 1), (unique, 0x31600, 1) | inferred |
| 255 | 0x35a40c | (ram, 0x35aed0, 8)((register, 0x4010, 8), (stack, 0xffffffffffffff88, 8)) |  | (ram, 0x35aed0, 8), (register, 0x4010, 8), (stack, 0xffffffffffffff... | inferred |
| 256 | 0x35a40c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x16f, 4) | inferred |
| 257 | 0x35a40c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x16f, 4) | inferred |
| 258 | 0x35a40c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x16f, 4) | inferred |
| 259 | 0x35a40c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x16f, 4) | inferred |
| 260 | 0x35a40c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x16f, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x16f, 4) | inferred |
| 261 | 0x35a40c | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x16f, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x16f, 4) | inferred |
| 262 | 0x35a40c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16f, 4) | inferred |
| 263 | 0x35a414 | (ram, 0x328c80, 8)((unique, 0x100001db, 8)) |  | (ram, 0x328c80, 8), (unique, 0x100001db, 8) | inferred |
| 264 | 0x35a414 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x172, 4) | inferred |
| 265 | 0x35a414 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x172, 4) | inferred |
| 266 | 0x35a414 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x172, 4) | inferred |
| 267 | 0x35a414 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x172, 4) | inferred |
| 268 | 0x35a414 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x172, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x172, 4) | inferred |
| 269 | 0x35a414 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x172, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x172, 4) | inferred |
| 270 | 0x35a414 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x172, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x172, 4) | inferred |
| 271 | 0x35a418 | branch((ram, 0x35a53c, 1)) |  | (ram, 0x35a53c, 1) | inferred |
| 272 | 0x35a41c | (unique, 0x10000263, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x10000263, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 273 | 0x35a41c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 274 | 0x35a41c | (unique, 0xc000, 8) = cast((unique, 0x10000263, 8)) | (unique, 0xc000, 8) | (unique, 0x10000263, 8) | inferred |
| 275 | 0x35a420 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 276 | 0x35a424 | if ((register, 0x108, 1)) goto (ram, 0x35a44c, 1) |  | (ram, 0x35a44c, 1), (register, 0x108, 1) | inferred |
| 277 | 0x35a428 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 278 | 0x35a42c | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 279 | 0x35a42c | (unique, 0x1000026b, 8) = (register, 0x4040, 8) + (unique, 0x51700, 8) | (unique, 0x1000026b, 8) | (register, 0x4040, 8), (unique, 0x51700, 8) | exact |
| 280 | 0x35a42c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 281 | 0x35a42c | (register, 0x40b0, 8) = cast((unique, 0x1000026b, 8)) | (register, 0x40b0, 8) | (unique, 0x1000026b, 8) | inferred |
| 282 | 0x35a430 | branch((ram, 0x35a450, 1)) |  | (ram, 0x35a450, 1) | inferred |
| 283 | 0x35a434 | (unique, 0x100002c3, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x100002c3, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 284 | 0x35a434 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 285 | 0x35a434 | (unique, 0xc000, 8) = cast((unique, 0x100002c3, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c3, 8) | inferred |
| 286 | 0x35a438 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 287 | 0x35a43c | if ((register, 0x108, 1)) goto (ram, 0x35a4cc, 1) |  | (ram, 0x35a4cc, 1), (register, 0x108, 1) | inferred |
| 288 | 0x35a440 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 289 | 0x35a444 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 290 | 0x35a444 | (register, 0x40b0, 8) = (register, 0x4040, 8) + (unique, 0x51700, 8) | (register, 0x40b0, 8) | (register, 0x4040, 8), (unique, 0x51700, 8) | exact |
| 291 | 0x35a444 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 292 | 0x35a448 | branch((ram, 0x35a4d0, 1)) |  | (ram, 0x35a4d0, 1) | inferred |
| 293 | 0x35a44c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 294 | 0x35a450 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 295 | 0x35a450 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 296 | 0x35a450 | (unique, 0xc000, 8) = ptrsub((stack, 0xffffffffffffff88, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x64, 8) | inferred |
| 297 | 0x35a454 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 298 | 0x35a458 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 299 | 0x35a458 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x27b, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x27b, 4) | inferred |
| 300 | 0x35a458 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x27b, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x27b, 4) | inferred |
| 301 | 0x35a458 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27b, 4) | inferred |
| 302 | 0x35a458 | (unique, 0xc000, 8) = ptrsub((stack, 0xffffffffffffff88, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x64, 8) | inferred |
| 303 | 0x35a45c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000186, 8) | exact |
| 304 | 0x35a45c | (unique, 0x10000186, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 305 | 0x35a460 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 306 | 0x35a460 | if ((unique, 0x31600, 1)) goto (ram, 0x35a46c, 1) |  | (ram, 0x35a46c, 1), (unique, 0x31600, 1) | inferred |
| 307 | 0x35a464 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 308 | 0x35a464 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x281, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x281, 4) | inferred |
| 309 | 0x35a464 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x281, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x281, 4) | inferred |
| 310 | 0x35a464 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x281, 4) | inferred |
| 311 | 0x35a464 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x281, 4) | inferred |
| 312 | 0x35a464 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x281, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x281, 4) | inferred |
| 313 | 0x35a464 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x281, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x281, 4) | inferred |
| 314 | 0x35a464 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x281, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x281, 4) | inferred |
| 315 | 0x35a468 | *((unique, 0x1000018e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x0, 8) | exact |
| 316 | 0x35a468 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x284, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x284, 4) | inferred |
| 317 | 0x35a468 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x284, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x284, 4) | inferred |
| 318 | 0x35a468 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x284, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x284, 4) | inferred |
| 319 | 0x35a468 | (unique, 0x1000018e, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 320 | 0x35a46c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 321 | 0x35a46c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 322 | 0x35a46c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 323 | 0x35a46c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 324 | 0x35a46c | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 325 | 0x35a46c | (ram, 0x994750, 8) = phi((ram, 0x994750, 8), (ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (ram, 0x994750, 8) | inferred |
| 326 | 0x35a46c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 327 | 0x35a474 | *((unique, 0x10000196, 8)) = (unique, 0x100001e3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000196, 8), (unique, 0x100001e3, 8) | exact |
| 328 | 0x35a474 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x288, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x288, 4) | inferred |
| 329 | 0x35a474 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x288, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x288, 4) | inferred |
| 330 | 0x35a474 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x288, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x288, 4) | inferred |
| 331 | 0x35a474 | (unique, 0x10000196, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 332 | 0x35a478 | (ram, 0x3230b0, 8)((register, 0x40b0, 8), (const, 0x2, 4)) |  | (ram, 0x3230b0, 8), (register, 0x40b0, 8), (const, 0x2, 4) | inferred |
| 333 | 0x35a478 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x28a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x28a, 4) | inferred |
| 334 | 0x35a478 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x28a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x28a, 4) | inferred |
| 335 | 0x35a478 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x28a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x28a, 4) | inferred |
| 336 | 0x35a478 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x28a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x28a, 4) | inferred |
| 337 | 0x35a478 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x28a, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x28a, 4) | inferred |
| 338 | 0x35a478 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x28a, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x28a, 4) | inferred |
| 339 | 0x35a478 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x28a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x28a, 4) | inferred |
| 340 | 0x35a484 | (ram, 0x3230b0, 8)((register, 0x40b0, 8), (const, 0x1, 4)) |  | (ram, 0x3230b0, 8), (register, 0x40b0, 8), (const, 0x1, 4) | inferred |
| 341 | 0x35a484 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x28e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x28e, 4) | inferred |
| 342 | 0x35a484 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x28e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x28e, 4) | inferred |
| 343 | 0x35a484 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x28e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x28e, 4) | inferred |
| 344 | 0x35a484 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x28e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x28e, 4) | inferred |
| 345 | 0x35a484 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x28e, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x28e, 4) | inferred |
| 346 | 0x35a484 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x28e, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x28e, 4) | inferred |
| 347 | 0x35a484 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x28e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x28e, 4) | inferred |
| 348 | 0x35a48c | (ram, 0x328c80, 8)((unique, 0x100001e3, 8)) |  | (ram, 0x328c80, 8), (unique, 0x100001e3, 8) | inferred |
| 349 | 0x35a48c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x291, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x291, 4) | inferred |
| 350 | 0x35a48c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x291, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x291, 4) | inferred |
| 351 | 0x35a48c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x291, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x291, 4) | inferred |
| 352 | 0x35a48c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x291, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x291, 4) | inferred |
| 353 | 0x35a48c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x291, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x291, 4) | inferred |
| 354 | 0x35a48c | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x291, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x291, 4) | inferred |
| 355 | 0x35a48c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x291, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x291, 4) | inferred |
| 356 | 0x35a490 | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 357 | 0x35a490 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 358 | 0x35a490 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 359 | 0x35a490 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 360 | 0x35a490 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 361 | 0x35a490 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 362 | 0x35a490 | (ram, 0x994750, 8) = phi((ram, 0x994750, 8), (ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (ram, 0x994750, 8) | inferred |
| 363 | 0x35a490 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 364 | 0x35a494 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 365 | 0x35a494 | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | inferred |
| 366 | 0x35a49c | (unique, 0x1000027b, 8) = (unique, 0x10000273, 8) + (register, 0x4040, 8) | (unique, 0x1000027b, 8) | (unique, 0x10000273, 8), (register, 0x4040, 8) | exact |
| 367 | 0x35a49c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 368 | 0x35a49c | (unique, 0x10000273, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000273, 8) | (register, 0x4010, 8) | inferred |
| 369 | 0x35a49c | (unique, 0xe300, 8) = cast((unique, 0x1000027b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000027b, 8) | inferred |
| 370 | 0x35a4a0 | (unique, 0x10000283, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000283, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 371 | 0x35a4a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 372 | 0x35a4a0 | (unique, 0xc000, 8) = cast((unique, 0x10000283, 8)) | (unique, 0xc000, 8) | (unique, 0x10000283, 8) | inferred |
| 373 | 0x35a4a4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 374 | 0x35a4a8 | (register, 0x4048, 8) = int_zext((register, 0x108, 1)) | (register, 0x4048, 8) | (register, 0x108, 1) | inferred |
| 375 | 0x35a4ac | (unique, 0x83700, 8) = int_mult((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x83700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 376 | 0x35a4ac | (unique, 0x1000028b, 8) = (register, 0x4040, 8) + (unique, 0x83700, 8) | (unique, 0x1000028b, 8) | (register, 0x4040, 8), (unique, 0x83700, 8) | exact |
| 377 | 0x35a4ac | (register, 0x40a8, 8) = cast((unique, 0x1000028b, 8)) | (register, 0x40a8, 8) | (unique, 0x1000028b, 8) | inferred |
| 378 | 0x35a4b4 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffff90, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff90, 4) | exact |
| 379 | 0x35a4b4 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffff94, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff94... | exact |
| 380 | 0x35a4b4 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x2ba, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x2ba, 4) | inferred |
| 381 | 0x35a4b4 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x2bc, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x2bc, 4) | inferred |
| 382 | 0x35a4b4 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x2ba, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x2ba, 4) | inferred |
| 383 | 0x35a4b4 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x2bc, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x2bc, 4) | inferred |
| 384 | 0x35a4b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2ba, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2ba, 4) | inferred |
| 385 | 0x35a4b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2bc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2bc, 4) | inferred |
| 386 | 0x35a4b4 | (unique, 0xef00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 387 | 0x35a4b4 | (unique, 0x73e00, 8) = ptrsub((register, 0x40a8, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x40a8, 8), (const, 0xc, 8) | inferred |
| 388 | 0x35a4b8 | (ram, 0x3230b0, 8)((register, 0x40a8, 8), (const, 0xa, 4)) |  | (ram, 0x3230b0, 8), (register, 0x40a8, 8), (const, 0xa, 4) | inferred |
| 389 | 0x35a4b8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2be, 4) | inferred |
| 390 | 0x35a4b8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2be, 4) | inferred |
| 391 | 0x35a4b8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2be, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2be, 4) | inferred |
| 392 | 0x35a4b8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2be, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2be, 4) | inferred |
| 393 | 0x35a4b8 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x2be, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x2be, 4) | inferred |
| 394 | 0x35a4b8 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x2be, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x2be, 4) | inferred |
| 395 | 0x35a4b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2be, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2be, 4) | inferred |
| 396 | 0x35a4c4 | (ram, 0x3230b0, 8)((register, 0x40a8, 8), (const, 0xb, 4)) |  | (ram, 0x3230b0, 8), (register, 0x40a8, 8), (const, 0xb, 4) | inferred |
| 397 | 0x35a4c4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2c2, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2c2, 4) | inferred |
| 398 | 0x35a4c4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2c2, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2c2, 4) | inferred |
| 399 | 0x35a4c4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2c2, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2c2, 4) | inferred |
| 400 | 0x35a4c4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2c2, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2c2, 4) | inferred |
| 401 | 0x35a4c4 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x2c2, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x2c2, 4) | inferred |
| 402 | 0x35a4c4 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x2c2, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x2c2, 4) | inferred |
| 403 | 0x35a4c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c2, 4) | inferred |
| 404 | 0x35a4c8 | branch((ram, 0x35a560, 1)) |  | (ram, 0x35a560, 1) | inferred |
| 405 | 0x35a4cc | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 406 | 0x35a4d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 407 | 0x35a4d0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 408 | 0x35a4d0 | (unique, 0xc000, 8) = ptrsub((stack, 0xffffffffffffff90, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x64, 8) | inferred |
| 409 | 0x35a4d4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 410 | 0x35a4d8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 411 | 0x35a4d8 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x1d6, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x1d6, 4) | inferred |
| 412 | 0x35a4d8 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x1d6, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x1d6, 4) | inferred |
| 413 | 0x35a4d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d6, 4) | inferred |
| 414 | 0x35a4d8 | (unique, 0xc000, 8) = ptrsub((stack, 0xffffffffffffff90, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x64, 8) | inferred |
| 415 | 0x35a4dc | (unique, 0x100002cb, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x100002cb, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 416 | 0x35a4dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 417 | 0x35a4dc | (unique, 0xc200, 8) = cast((unique, 0x100002cb, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cb, 8) | inferred |
| 418 | 0x35a4e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 419 | 0x35a4e0 | if ((unique, 0x31600, 1)) goto (ram, 0x35a4ec, 1) |  | (ram, 0x35a4ec, 1), (unique, 0x31600, 1) | inferred |
| 420 | 0x35a4e4 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 421 | 0x35a4e4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1dc, 4) | inferred |
| 422 | 0x35a4e4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1dc, 4) | inferred |
| 423 | 0x35a4e4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1dc, 4) | inferred |
| 424 | 0x35a4e4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1dc, 4) | inferred |
| 425 | 0x35a4e4 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x1dc, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x1dc, 4) | inferred |
| 426 | 0x35a4e4 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x1dc, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x1dc, 4) | inferred |
| 427 | 0x35a4e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1dc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1dc, 4) | inferred |
| 428 | 0x35a4e8 | (unique, 0x100002d3, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x100002d3, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 429 | 0x35a4e8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 430 | 0x35a4e8 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x1df, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x1df, 4) | inferred |
| 431 | 0x35a4e8 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x1df, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x1df, 4) | inferred |
| 432 | 0x35a4e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1df, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1df, 4) | inferred |
| 433 | 0x35a4e8 | (unique, 0xc200, 8) = cast((unique, 0x100002d3, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d3, 8) | inferred |
| 434 | 0x35a4ec | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 435 | 0x35a4ec | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 436 | 0x35a4ec | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 437 | 0x35a4ec | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 438 | 0x35a4ec | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 439 | 0x35a4ec | (ram, 0x994750, 8) = phi((ram, 0x994750, 8), (ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (ram, 0x994750, 8) | inferred |
| 440 | 0x35a4ec | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 441 | 0x35a4f0 | (unique, 0x100002db, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x100002db, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 442 | 0x35a4f0 | *((unique, 0xc200, 8)) = (unique, 0x100001eb, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001eb, 8) | exact |
| 443 | 0x35a4f0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x1e2, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x1e2, 4) | inferred |
| 444 | 0x35a4f0 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x1e2, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x1e2, 4) | inferred |
| 445 | 0x35a4f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e2, 4) | inferred |
| 446 | 0x35a4f0 | (unique, 0xc200, 8) = cast((unique, 0x100002db, 8)) | (unique, 0xc200, 8) | (unique, 0x100002db, 8) | inferred |
| 447 | 0x35a4f4 | (ram, 0x328c80, 8)((unique, 0x100001eb, 8)) |  | (ram, 0x328c80, 8), (unique, 0x100001eb, 8) | inferred |
| 448 | 0x35a4f4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1e4, 4) | inferred |
| 449 | 0x35a4f4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1e4, 4) | inferred |
| 450 | 0x35a4f4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1e4, 4) | inferred |
| 451 | 0x35a4f4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1e4, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1e4, 4) | inferred |
| 452 | 0x35a4f4 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x1e4, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x1e4, 4) | inferred |
| 453 | 0x35a4f4 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x1e4, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x1e4, 4) | inferred |
| 454 | 0x35a4f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e4, 4) | inferred |
| 455 | 0x35a4f8 | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 456 | 0x35a4f8 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 457 | 0x35a4f8 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 458 | 0x35a4f8 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 459 | 0x35a4f8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 460 | 0x35a4f8 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 461 | 0x35a4f8 | (ram, 0x994750, 8) = phi((ram, 0x994750, 8), (ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (ram, 0x994750, 8) | inferred |
| 462 | 0x35a4f8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 463 | 0x35a4fc | (stack, 0xffffffffffffff88, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | inferred |
| 464 | 0x35a500 | (unique, 0x100002eb, 8) = (unique, 0x100002e3, 8) + (register, 0x4040, 8) | (unique, 0x100002eb, 8) | (unique, 0x100002e3, 8), (register, 0x4040, 8) | exact |
| 465 | 0x35a500 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 466 | 0x35a500 | (unique, 0x100002e3, 8) = cast((register, 0x4010, 8)) | (unique, 0x100002e3, 8) | (register, 0x4010, 8) | inferred |
| 467 | 0x35a500 | (unique, 0xe300, 8) = cast((unique, 0x100002eb, 8)) | (unique, 0xe300, 8) | (unique, 0x100002eb, 8) | inferred |
| 468 | 0x35a504 | (unique, 0x100002f3, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x100002f3, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 469 | 0x35a504 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 470 | 0x35a504 | (unique, 0xc000, 8) = cast((unique, 0x100002f3, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f3, 8) | inferred |
| 471 | 0x35a508 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 472 | 0x35a50c | (register, 0x4050, 8) = int_zext((register, 0x108, 1)) | (register, 0x4050, 8) | (register, 0x108, 1) | inferred |
| 473 | 0x35a510 | (unique, 0x83700, 8) = int_mult((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x83700, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 474 | 0x35a510 | (register, 0x4048, 8) = (register, 0x4048, 8) + (unique, 0x83700, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x83700, 8) | exact |
| 475 | 0x35a514 | (unique, 0x100002fb, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x100002fb, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 476 | 0x35a514 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff88, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4) | exact |
| 477 | 0x35a514 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x204, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x204, 4) | inferred |
| 478 | 0x35a514 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x204, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x204, 4) | inferred |
| 479 | 0x35a514 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x204, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x204, 4) | inferred |
| 480 | 0x35a514 | (unique, 0xc000, 8) = cast((unique, 0x100002fb, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fb, 8) | inferred |
| 481 | 0x35a518 | (unique, 0x1000030b, 8) = (unique, 0x10000303, 8) + (register, 0x4040, 8) | (unique, 0x1000030b, 8) | (unique, 0x10000303, 8), (register, 0x4040, 8) | exact |
| 482 | 0x35a518 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 483 | 0x35a518 | (unique, 0x10000303, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000303, 8) | (register, 0x4010, 8) | inferred |
| 484 | 0x35a518 | (unique, 0xe300, 8) = cast((unique, 0x1000030b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000030b, 8) | inferred |
| 485 | 0x35a520 | (unique, 0x10000313, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000313, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 486 | 0x35a520 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 487 | 0x35a520 | (unique, 0xc000, 8) = cast((unique, 0x10000313, 8)) | (unique, 0xc000, 8) | (unique, 0x10000313, 8) | inferred |
| 488 | 0x35a524 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 489 | 0x35a528 | (register, 0x4048, 8) = int_zext((register, 0x108, 1)) | (register, 0x4048, 8) | (register, 0x108, 1) | inferred |
| 490 | 0x35a52c | (unique, 0x83700, 8) = int_mult((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x83700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 491 | 0x35a52c | (register, 0x4040, 8) = (register, 0x4040, 8) + (unique, 0x83700, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x83700, 8) | exact |
| 492 | 0x35a530 | (unique, 0x1000031b, 8) = (register, 0x4040, 8) + (const, 0x14, 8) | (unique, 0x1000031b, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 493 | 0x35a530 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff9c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff9c, 4) | exact |
| 494 | 0x35a530 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x221, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x221, 4) | inferred |
| 495 | 0x35a530 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x221, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x221, 4) | inferred |
| 496 | 0x35a530 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x221, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x221, 4) | inferred |
| 497 | 0x35a530 | (unique, 0xc000, 8) = cast((unique, 0x1000031b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031b, 8) | inferred |
| 498 | 0x35a534 | branch((ram, 0x35a560, 1)) |  | (ram, 0x35a560, 1) | inferred |
| 499 | 0x35a538 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x35a210\n0x35a248"]
    BB1["Block 1\n0x35a24c\n0x35a270"]
    BB2["Block 2\n0x35a580\n0x35a5a4"]
    BB3["Block 3\n0x35a274\n0x35a288"]
    BB4["Block 4\n0x35a28c\n0x35a29c"]
    BB5["Block 5\n0x35a2a0\n0x35a2b8"]
    BB6["Block 6\n0x35a2bc\n0x35a2cc"]
    BB7["Block 7\n0x35a2d0\n0x35a2d8"]
    BB8["Block 8\n0x35a350\n0x35a364"]
    BB9["Block 9\n0x35a580\n0x35a5a4"]
    BB10["Block 10\n0x35a368\n0x35a374"]
    BB11["Block 11\n0x35a580\n0x35a5a4"]
    BB12["Block 12\n0x35a378\n0x35a37c"]
    BB13["Block 13\n0x35a380\n0x35a390"]
    BB14["Block 14\n0x35a41c\n0x35a424"]
    BB15["Block 15\n0x35a428\n0x35a428"]
    BB16["Block 16\n0x35a44c\n0x35a44c"]
    BB17["Block 17\n0x35a394\n0x35a398"]
    BB18["Block 18\n0x35a42c\n0x35a430"]
    BB19["Block 19\n0x35a450\n0x35a460"]
    BB20["Block 20\n0x35a464\n0x35a468"]
    BB21["Block 21\n0x35a46c\n0x35a48c"]
    BB22["Block 22\n0x35a490\n0x35a4c8"]
    BB23["Block 23\n0x35a2dc\n0x35a2e0"]
    BB24["Block 24\n0x35a39c\n0x35a3b0"]
    BB25["Block 25\n0x35a580\n0x35a5a4"]
    BB26["Block 26\n0x35a3b4\n0x35a3c4"]
    BB27["Block 27\n0x35a580\n0x35a5a4"]
    BB28["Block 28\n0x35a3c8\n0x35a3d4"]
    BB29["Block 29\n0x35a580\n0x35a5a4"]
    BB30["Block 30\n0x35a3d8\n0x35a3dc"]
    BB31["Block 31\n0x35a3e0\n0x35a3f0"]
    BB32["Block 32\n0x35a434\n0x35a43c"]
    BB33["Block 33\n0x35a440\n0x35a440"]
    BB34["Block 34\n0x35a4cc\n0x35a4cc"]
    BB35["Block 35\n0x35a3f4\n0x35a3f8"]
    BB36["Block 36\n0x35a444\n0x35a448"]
    BB37["Block 37\n0x35a4d0\n0x35a4e0"]
    BB38["Block 38\n0x35a4e4\n0x35a4e8"]
    BB39["Block 39\n0x35a4ec\n0x35a4f4"]
    BB40["Block 40\n0x35a4f8\n0x35a534"]
    BB41["Block 41\n0x35a2e4\n0x35a2e8"]
    BB42["Block 42\n0x35a2ec\n0x35a300"]
    BB43["Block 43\n0x35a580\n0x35a5a4"]
    BB44["Block 44\n0x35a304\n0x35a310"]
    BB45["Block 45\n0x35a580\n0x35a5a4"]
    BB46["Block 46\n0x35a314\n0x35a324"]
    BB47["Block 47\n0x35a574\n0x35a574"]
    BB48["Block 48\n0x35a578\n0x35a5a4"]
    BB49["Block 49\n0x35a580\n0x35a5a4"]
    BB50["Block 50\n0x35a328\n0x35a328"]
    BB51["Block 51\n0x35a3fc\n0x35a400"]
    BB52["Block 52\n0x35a538\n0x35a538"]
    BB53["Block 53\n0x35a404\n0x35a418"]
    BB54["Block 54\n0x35a32c\n0x35a34c"]
    BB55["Block 55\n0x35a53c\n0x35a55c"]
    BB56["Block 56\n0x35a560\n0x35a56c"]
    BB57["Block 57\n0x35a584\n0x35a5a4"]
    BB58["Block 58\n0x35a580\n0x35a5a4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB58
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB58
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB58
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB58
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB58
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB56
    BB23 -->|"branch false"| BB41
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB58
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB58
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB58
    BB30 -->|"branch false"| BB40
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB35
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB56
    BB41 -->|"branch false"| BB56
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB58
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB58
    BB46 -->|"branch false"| BB50
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB58
    BB50 -->|"branch false"| BB54
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB55
    BB53 -->|"fallthrough"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB6
    BB56 -->|"branch true"| BB57
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35a210 | 0x35a248 | 0 | 2 |
| 1 | 0x35a24c | 0x35a270 | 1 | 2 |
| 2 | 0x35a580 | 0x35a5a4 | 1 | 0 |
| 3 | 0x35a274 | 0x35a288 | 1 | 1 |
| 4 | 0x35a28c | 0x35a29c | 2 | 2 |
| 5 | 0x35a2a0 | 0x35a2b8 | 1 | 1 |
| 6 | 0x35a2bc | 0x35a2cc | 2 | 2 |
| 7 | 0x35a2d0 | 0x35a2d8 | 1 | 2 |
| 8 | 0x35a350 | 0x35a364 | 1 | 2 |
| 9 | 0x35a580 | 0x35a5a4 | 1 | 0 |
| 10 | 0x35a368 | 0x35a374 | 1 | 2 |
| 11 | 0x35a580 | 0x35a5a4 | 1 | 0 |
| 12 | 0x35a378 | 0x35a37c | 1 | 2 |
| 13 | 0x35a380 | 0x35a390 | 1 | 2 |
| 14 | 0x35a41c | 0x35a424 | 1 | 2 |
| 15 | 0x35a428 | 0x35a428 | 1 | 1 |
| 16 | 0x35a44c | 0x35a44c | 1 | 1 |
| 17 | 0x35a394 | 0x35a398 | 1 | 1 |
| 18 | 0x35a42c | 0x35a430 | 2 | 1 |
| 19 | 0x35a450 | 0x35a460 | 2 | 2 |
| 20 | 0x35a464 | 0x35a468 | 1 | 1 |
| 21 | 0x35a46c | 0x35a48c | 2 | 1 |
| 22 | 0x35a490 | 0x35a4c8 | 2 | 1 |
| 23 | 0x35a2dc | 0x35a2e0 | 1 | 2 |
| 24 | 0x35a39c | 0x35a3b0 | 1 | 2 |
| 25 | 0x35a580 | 0x35a5a4 | 1 | 0 |
| 26 | 0x35a3b4 | 0x35a3c4 | 1 | 2 |
| 27 | 0x35a580 | 0x35a5a4 | 1 | 0 |
| 28 | 0x35a3c8 | 0x35a3d4 | 1 | 2 |
| 29 | 0x35a580 | 0x35a5a4 | 1 | 0 |
| 30 | 0x35a3d8 | 0x35a3dc | 1 | 2 |
| 31 | 0x35a3e0 | 0x35a3f0 | 1 | 2 |
| 32 | 0x35a434 | 0x35a43c | 1 | 2 |
| 33 | 0x35a440 | 0x35a440 | 1 | 1 |
| 34 | 0x35a4cc | 0x35a4cc | 1 | 1 |
| 35 | 0x35a3f4 | 0x35a3f8 | 1 | 1 |
| 36 | 0x35a444 | 0x35a448 | 2 | 1 |
| 37 | 0x35a4d0 | 0x35a4e0 | 2 | 2 |
| 38 | 0x35a4e4 | 0x35a4e8 | 1 | 1 |
| 39 | 0x35a4ec | 0x35a4f4 | 2 | 1 |
| 40 | 0x35a4f8 | 0x35a534 | 2 | 1 |
| 41 | 0x35a2e4 | 0x35a2e8 | 1 | 2 |
| 42 | 0x35a2ec | 0x35a300 | 1 | 2 |
| 43 | 0x35a580 | 0x35a5a4 | 1 | 0 |
| 44 | 0x35a304 | 0x35a310 | 1 | 2 |
| 45 | 0x35a580 | 0x35a5a4 | 1 | 0 |
| 46 | 0x35a314 | 0x35a324 | 1 | 2 |
| 47 | 0x35a574 | 0x35a574 | 1 | 2 |
| 48 | 0x35a578 | 0x35a5a4 | 1 | 0 |
| 49 | 0x35a580 | 0x35a5a4 | 1 | 0 |
| 50 | 0x35a328 | 0x35a328 | 1 | 2 |
| 51 | 0x35a3fc | 0x35a400 | 1 | 2 |
| 52 | 0x35a538 | 0x35a538 | 1 | 1 |
| 53 | 0x35a404 | 0x35a418 | 1 | 1 |
| 54 | 0x35a32c | 0x35a34c | 1 | 1 |
| 55 | 0x35a53c | 0x35a55c | 3 | 1 |
| 56 | 0x35a560 | 0x35a56c | 4 | 2 |
| 57 | 0x35a584 | 0x35a5a4 | 1 | 0 |
| 58 | 0x35a580 | 0x35a5a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 51 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x35a210\n0x35a24b"]
    BB1["Block 1\n0x35a24c\n0x35a273"]
    BB2["Block 2\n0x35a274\n0x35a28b"]
    BB3["Block 3\n0x35a28c\n0x35a29f"]
    BB4["Block 4\n0x35a2a0\n0x35a2bb"]
    BB5["Block 5\n0x35a2bc\n0x35a2cf"]
    BB6["Block 6\n0x35a2d0\n0x35a2db"]
    BB7["Block 7\n0x35a2dc\n0x35a2e3"]
    BB8["Block 8\n0x35a2e4\n0x35a2eb"]
    BB9["Block 9\n0x35a2ec\n0x35a303"]
    BB10["Block 10\n0x35a304\n0x35a313"]
    BB11["Block 11\n0x35a314\n0x35a327"]
    BB12["Block 12\n0x35a328\n0x35a32b"]
    BB13["Block 13\n0x35a32c\n0x35a34f"]
    BB14["Block 14\n0x35a350\n0x35a367"]
    BB15["Block 15\n0x35a368\n0x35a377"]
    BB16["Block 16\n0x35a378\n0x35a37f"]
    BB17["Block 17\n0x35a380\n0x35a393"]
    BB18["Block 18\n0x35a394\n0x35a39b"]
    BB19["Block 19\n0x35a39c\n0x35a3b3"]
    BB20["Block 20\n0x35a3b4\n0x35a3c7"]
    BB21["Block 21\n0x35a3c8\n0x35a3d7"]
    BB22["Block 22\n0x35a3d8\n0x35a3df"]
    BB23["Block 23\n0x35a3e0\n0x35a3f3"]
    BB24["Block 24\n0x35a3f4\n0x35a3fb"]
    BB25["Block 25\n0x35a3fc\n0x35a403"]
    BB26["Block 26\n0x35a404\n0x35a41b"]
    BB27["Block 27\n0x35a41c\n0x35a427"]
    BB28["Block 28\n0x35a428\n0x35a42b"]
    BB29["Block 29\n0x35a42c\n0x35a433"]
    BB30["Block 30\n0x35a434\n0x35a43f"]
    BB31["Block 31\n0x35a440\n0x35a443"]
    BB32["Block 32\n0x35a444\n0x35a44b"]
    BB33["Block 33\n0x35a44c\n0x35a44f"]
    BB34["Block 34\n0x35a450\n0x35a463"]
    BB35["Block 35\n0x35a464\n0x35a46b"]
    BB36["Block 36\n0x35a46c\n0x35a48f"]
    BB37["Block 37\n0x35a490\n0x35a4cb"]
    BB38["Block 38\n0x35a4cc\n0x35a4cf"]
    BB39["Block 39\n0x35a4d0\n0x35a4e3"]
    BB40["Block 40\n0x35a4e4\n0x35a4eb"]
    BB41["Block 41\n0x35a4ec\n0x35a4f7"]
    BB42["Block 42\n0x35a4f8\n0x35a537"]
    BB43["Block 43\n0x35a538\n0x35a53b"]
    BB44["Block 44\n0x35a53c\n0x35a55f"]
    BB45["Block 45\n0x35a560\n0x35a56f"]
    BB46["Block 46\n0x35a570\n0x35a573"]
    BB47["Block 47\n0x35a574\n0x35a577"]
    BB48["Block 48\n0x35a578\n0x35a57f"]
    BB49["Block 49\n0x35a580\n0x35a583"]
    BB50["Block 50\n0x35a584\n0x35a5a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB49
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB49
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB49
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB45
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB49
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB49
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB47
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB44
    BB14 -->|"CONDITIONAL JUMP"| BB49
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB49
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB37
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB27
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB29
    BB19 -->|"CONDITIONAL JUMP"| BB49
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB49
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB49
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB42
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB32
    BB25 -->|"CONDITIONAL JUMP"| BB43
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB44
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB34
    BB30 -->|"CONDITIONAL JUMP"| BB38
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB39
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB45
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB5
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB50
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35a210 | 0x35a24b | 15 |
| 1 | 0x35a24c | 0x35a273 | 10 |
| 2 | 0x35a274 | 0x35a28b | 6 |
| 3 | 0x35a28c | 0x35a29f | 5 |
| 4 | 0x35a2a0 | 0x35a2bb | 7 |
| 5 | 0x35a2bc | 0x35a2cf | 5 |
| 6 | 0x35a2d0 | 0x35a2db | 3 |
| 7 | 0x35a2dc | 0x35a2e3 | 2 |
| 8 | 0x35a2e4 | 0x35a2eb | 2 |
| 9 | 0x35a2ec | 0x35a303 | 6 |
| 10 | 0x35a304 | 0x35a313 | 4 |
| 11 | 0x35a314 | 0x35a327 | 5 |
| 12 | 0x35a328 | 0x35a32b | 1 |
| 13 | 0x35a32c | 0x35a34f | 9 |
| 14 | 0x35a350 | 0x35a367 | 6 |
| 15 | 0x35a368 | 0x35a377 | 4 |
| 16 | 0x35a378 | 0x35a37f | 2 |
| 17 | 0x35a380 | 0x35a393 | 5 |
| 18 | 0x35a394 | 0x35a39b | 2 |
| 19 | 0x35a39c | 0x35a3b3 | 6 |
| 20 | 0x35a3b4 | 0x35a3c7 | 5 |
| 21 | 0x35a3c8 | 0x35a3d7 | 4 |
| 22 | 0x35a3d8 | 0x35a3df | 2 |
| 23 | 0x35a3e0 | 0x35a3f3 | 5 |
| 24 | 0x35a3f4 | 0x35a3fb | 2 |
| 25 | 0x35a3fc | 0x35a403 | 2 |
| 26 | 0x35a404 | 0x35a41b | 6 |
| 27 | 0x35a41c | 0x35a427 | 3 |
| 28 | 0x35a428 | 0x35a42b | 1 |
| 29 | 0x35a42c | 0x35a433 | 2 |
| 30 | 0x35a434 | 0x35a43f | 3 |
| 31 | 0x35a440 | 0x35a443 | 1 |
| 32 | 0x35a444 | 0x35a44b | 2 |
| 33 | 0x35a44c | 0x35a44f | 1 |
| 34 | 0x35a450 | 0x35a463 | 5 |
| 35 | 0x35a464 | 0x35a46b | 2 |
| 36 | 0x35a46c | 0x35a48f | 9 |
| 37 | 0x35a490 | 0x35a4cb | 15 |
| 38 | 0x35a4cc | 0x35a4cf | 1 |
| 39 | 0x35a4d0 | 0x35a4e3 | 5 |
| 40 | 0x35a4e4 | 0x35a4eb | 2 |
| 41 | 0x35a4ec | 0x35a4f7 | 3 |
| 42 | 0x35a4f8 | 0x35a537 | 16 |
| 43 | 0x35a538 | 0x35a53b | 1 |
| 44 | 0x35a53c | 0x35a55f | 9 |
| 45 | 0x35a560 | 0x35a56f | 4 |
| 46 | 0x35a570 | 0x35a573 | 1 |
| 47 | 0x35a574 | 0x35a577 | 1 |
| 48 | 0x35a578 | 0x35a57f | 2 |
| 49 | 0x35a580 | 0x35a583 | 1 |
| 50 | 0x35a584 | 0x35a5a7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 10 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 13 | 17 |
| 13 | 18 |
| 13 | 19 |
| 19 | 20 |
| 19 | 21 |
| 12 | 22 |
| 7 | 23 |
| 23 | 24 |
| 24 | 26 |
| 26 | 28 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 31 | 35 |
| 31 | 36 |
| 31 | 37 |
| 37 | 38 |
| 37 | 39 |
| 30 | 40 |
| 23 | 41 |
| 41 | 42 |
| 42 | 44 |
| 44 | 46 |
| 46 | 47 |
| 47 | 48 |
| 46 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 50 | 54 |
| 50 | 55 |
| 7 | 56 |
| 56 | 57 |
| 0 | 58 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | binaryLength | typedef RwInt32 sdword |
| parameter | object | void * |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x35ab9c, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x320480, 8) |
| call_arg | callee: (ram, 0x359800, 8) |
| call_arg | callee: (ram, 0x359800, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x359800, 8) |
| call_arg | callee: (ram, 0x320480, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x359800, 8) |
| call_arg | callee: (ram, 0x35aed0, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0x1000018e, 8) |
| global_write | addr: (unique, 0x10000196, 8) |
| call_arg | callee: (ram, 0x3230b0, 8) |
| call_arg | callee: (ram, 0x3230b0, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x3230b0, 8) |
| call_arg | callee: (ram, 0x3230b0, 8) |

## Call Graph

```mermaid
flowchart LR
    MatFXMaterialStreamRead["MatFXMaterialStreamRead"]
    None_callee[""]
    MatFXMaterialStreamRead --->|"indirect"| None_callee
    memset_callee["memset"]
    MatFXMaterialStreamRead -->|"call"| memset_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    MatFXMaterialStreamRead -->|"call"| RwStreamReadInt32_callee
    RpMatFXMaterialSetEffects_callee["RpMatFXMaterialSetEffects"]
    MatFXMaterialStreamRead -->|"call"| RpMatFXMaterialSetEffects_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    MatFXMaterialStreamRead -->|"call"| RwStreamReadInt32_callee
    RwStreamReadReal_callee["RwStreamReadReal"]
    MatFXMaterialStreamRead -->|"call"| RwStreamReadReal_callee
    _rpMatFXStreamReadTexture_callee["_rpMatFXStreamReadTexture"]
    MatFXMaterialStreamRead -->|"call"| _rpMatFXStreamReadTexture_callee
    _rpMatFXStreamReadTexture_callee["_rpMatFXStreamReadTexture"]
    MatFXMaterialStreamRead -->|"call"| _rpMatFXStreamReadTexture_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    MatFXMaterialStreamRead -->|"call"| RwStreamReadInt32_callee
    _rpMatFXStreamReadTexture_callee["_rpMatFXStreamReadTexture"]
    MatFXMaterialStreamRead -->|"call"| _rpMatFXStreamReadTexture_callee
    RwStreamReadReal_callee["RwStreamReadReal"]
    MatFXMaterialStreamRead -->|"call"| RwStreamReadReal_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    MatFXMaterialStreamRead -->|"call"| RwStreamReadInt32_callee
    _rpMatFXStreamReadTexture_callee["_rpMatFXStreamReadTexture"]
    MatFXMaterialStreamRead -->|"call"| _rpMatFXStreamReadTexture_callee
    RpMatFXMaterialSetBumpMapTexture_callee["RpMatFXMaterialSetBumpMapTexture"]
    MatFXMaterialStreamRead -->|"call"| RpMatFXMaterialSetBumpMapTexture_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    MatFXMaterialStreamRead -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    MatFXMaterialStreamRead -->|"call"| RwTextureDestroy_callee
    _rpMatFXSetupDualRenderState_callee["_rpMatFXSetupDualRenderState"]
    MatFXMaterialStreamRead -->|"call"| _rpMatFXSetupDualRenderState_callee
    _rpMatFXSetupDualRenderState_callee["_rpMatFXSetupDualRenderState"]
    MatFXMaterialStreamRead -->|"call"| _rpMatFXSetupDualRenderState_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    MatFXMaterialStreamRead -->|"call"| RwTextureDestroy_callee
    _rpMatFXSetupDualRenderState_callee["_rpMatFXSetupDualRenderState"]
    MatFXMaterialStreamRead -->|"call"| _rpMatFXSetupDualRenderState_callee
    _rpMatFXSetupDualRenderState_callee["_rpMatFXSetupDualRenderState"]
    MatFXMaterialStreamRead -->|"call"| _rpMatFXSetupDualRenderState_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    MatFXMaterialStreamRead -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    MatFXMaterialStreamRead -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    MatFXMaterialStreamRead -->|"call"| RwTextureDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35a268` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x35a280` | No | Yes | memset |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x35a298` | No | Yes | RwStreamReadInt32 |
| `RpMatFXMaterialSetEffects` | `—` | `0x35ab9c` | `0x35a2a8` | No | No |  |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x35a2c8` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadReal` | `—` | `0x320480` | `0x35a2fc` | No | Yes | RwStreamReadReal |
| `_rpMatFXStreamReadTexture` | `—` | `0x359800` | `0x35a30c` | No | No |  |
| `_rpMatFXStreamReadTexture` | `—` | `0x359800` | `0x35a31c` | No | No |  |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x35a360` | No | Yes | RwStreamReadInt32 |
| `_rpMatFXStreamReadTexture` | `—` | `0x359800` | `0x35a370` | No | No |  |
| `RwStreamReadReal` | `—` | `0x320480` | `0x35a3ac` | No | Yes | RwStreamReadReal |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x35a3c0` | No | Yes | RwStreamReadInt32 |
| `_rpMatFXStreamReadTexture` | `—` | `0x359800` | `0x35a3d0` | No | No |  |
| `RpMatFXMaterialSetBumpMapTexture` | `—` | `0x35aed0` | `0x35a40c` | No | No |  |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x35a414` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x35a464` | No | Yes | RwTextureDestroy |
| `_rpMatFXSetupDualRenderState` | `—` | `0x3230b0` | `0x35a478` | No | Yes | _rpMatFXSetupDualRenderState |
| `_rpMatFXSetupDualRenderState` | `—` | `0x3230b0` | `0x35a484` | No | Yes | _rpMatFXSetupDualRenderState |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x35a48c` | No | Yes | RwTextureDestroy |
| `_rpMatFXSetupDualRenderState` | `—` | `0x3230b0` | `0x35a4b8` | No | Yes | _rpMatFXSetupDualRenderState |
| `_rpMatFXSetupDualRenderState` | `—` | `0x3230b0` | `0x35a4c4` | No | Yes | _rpMatFXSetupDualRenderState |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x35a4e4` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x35a4f4` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x35a57c` | No | Yes | RwTextureDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867d68` | — | — | INDIRECTION | No | Yes |
| `0x88c180` | — | — | DATA | No | Yes |
| `0x359c28` | RpMatFXPluginAttach | — | PARAM | No | Yes |
