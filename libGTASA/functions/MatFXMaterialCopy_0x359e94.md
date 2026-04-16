# Function: `MatFXMaterialCopy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x359e94` |
| **Signature** | `void * MatFXMaterialCopy(void * dstObject, void * srcObject, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 223 |
| **Body Range** | `0x359e94` .. `0x35a20f` |

## Function Metadata

**Comment:**

rpmatfx.cpp:555
DWARF DIE: 80da9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x359e94
 * Signature: void * MatFXMaterialCopy(void * dstObject, void * srcObject, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: RpMatFXMaterialSetEffects @ 0x35ab9c | (global)
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: _rpMatFXSetupDualRenderState @ 0x3230b0 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwBlendFunction | RwBlendFunction
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: long | long
 * TYPE: RwTexture * | RwTexture
 * TYPE: MatFXDualData * | MatFXDualData
 */

/* WARNING: Enum "RpMatFXMaterialFlags": Some values do not have unique names */
/* rpmatfx.cpp:555
   DWARF DIE: 80da9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * MatFXMaterialCopy(void *dstObject,void *srcObject,RwInt32 offset,RwInt32 size)

{
  undefined4 uVar1;
  RwBlendFunction RVar2;
  undefined4 uVar3;
  RwBlendFunction RVar4;
  undefined8 uVar5;
  RwInt32 RVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  void *__s;
  MatFXDualData *pMVar12;
  RwTexture *pRVar13;
  long lVar14;
  long lVar15;
  
                    /* Unresolved local var: RpMaterial * srcMaterial@[???]
                       Unresolved local var: rpMatFXMaterialData * srcMaterialData@[???]
                       Unresolved local var: rpMatFXMaterialData * dstMaterialData@[???]
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: RpMaterial * dstMaterial@[???]
                       Unresolved local var: RpMaterial * ret@[???] */
  lVar14 = *(long *)((long)srcObject + (long)MatFXMaterialDataOffset);
  if (lVar14 == 0) {
LAB_0035a1e8:
    dstObject = (void *)0x0;
  }
  else {
                    /* Begin: inline rpMatFXMaterialData * MatFXMaterialGetData(RpMaterial *
                       material)
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
    __s = *(void **)((long)dstObject + (long)MatFXMaterialDataOffset);
    if (__s == (void *)0x0) {
      __s = (void *)(**(code **)((long)RwEngineInstance + 0x268))
                              (MatFXInfo.MaterialData,srcObject,offset,size);
      if (__s == (void *)0x0) goto LAB_0035a1e8;
      memset(__s,0,0x58);
      *(void **)((long)dstObject + (long)MatFXMaterialDataOffset) = __s;
    }
    RpMatFXMaterialSetEffects(dstObject,*(RpMatFXMaterialFlags *)(lVar14 + 0x50));
    lVar15 = 0;
    do {
      RVar6 = MatFXMaterialDataOffset;
                    /* Begin: lexical_block_1
                       Unresolved local var: RpMatFXMaterialFlags effect@[???] */
      switch(*(undefined4 *)(lVar14 + lVar15 + 0x20)) {
      case 1:
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwFrame * frame@[???]
                       Unresolved local var: MatFXBumpMapData * srcBumpMapData@[???]
                       Unresolved local var: MatFXBumpMapData * dstBumpMapData@[???]
                       Unresolved local var: RwReal coef@[???]
                       Begin: inline RwFrame * RpMatFXMaterialGetBumpMapFrame(RpMaterial * material)
                       Begin: inline MatFXEffectUnion * MatFXGetConstData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
        lVar7 = (long)MatFXMaterialDataOffset;
                    /* Begin: inline RpMaterial * RpMatFXMaterialSetBumpMapFrame(RpMaterial *
                       material, RwFrame * frame)
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
        puVar8 = (undefined8 *)
                 (*(long *)((long)srcObject + lVar7) +
                 (ulong)(*(int *)(*(long *)((long)srcObject + lVar7) + 0x20) != 1) * 0x28);
        uVar1 = *(undefined4 *)(puVar8 + 3);
        *(undefined8 *)
         (*(long *)((long)dstObject + lVar7) +
         (ulong)(*(int *)(*(long *)((long)dstObject + lVar7) + 0x20) != 1) * 0x28) = *puVar8;
                    /* Begin: inline RpMaterial * RpMatFXMaterialSetBumpMapCoefficient(RpMaterial *
                       material, RwReal coef)
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
        *(undefined4 *)
         (*(long *)((long)dstObject + lVar7) +
          (ulong)(*(int *)(*(long *)((long)dstObject + lVar7) + 0x20) != 1) * 0x28 + 0x18) = uVar1;
        lVar9 = *(long *)(lVar14 + lVar15 + 8);
        *(long *)((long)__s + lVar15 + 8) = lVar9;
        lVar7 = *(long *)(lVar14 + lVar15 + 0x10);
        *(long *)((long)__s + lVar15 + 0x10) = lVar7;
        if (lVar9 != 0) {
          *(int *)(lVar9 + 100) = *(int *)(lVar9 + 100) + 1;
          lVar7 = *(long *)((long)__s + lVar15 + 0x10);
        }
        if (lVar7 != 0) {
          *(int *)(lVar7 + 100) = *(int *)(lVar7 + 100) + 1;
        }
        break;
      case 2:
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: RwFrame * frame@[???]
                       Unresolved local var: RwTexture * texture@[???]
                       Unresolved local var: RwBool useFrameBufferAlpha@[???]
                       Unresolved local var: RwReal coef@[???]
                       Begin: inline RwTexture * RpMatFXMaterialGetEnvMapTexture(RpMaterial *
                       material)
                       Begin: inline MatFXEffectUnion * MatFXGetConstData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
        lVar7 = *(long *)((long)srcObject + (long)MatFXMaterialDataOffset);
        puVar8 = (undefined8 *)(lVar7 + (ulong)(*(int *)(lVar7 + 0x20) != 2) * 0x28);
        uVar5 = *puVar8;
        lVar7 = puVar8[1];
        uVar1 = *(undefined4 *)(puVar8 + 2);
        uVar3 = *(undefined4 *)((long)puVar8 + 0x14);
        if (lVar7 != 0) {
                    /* Begin: inline RpMaterial * RpMatFXMaterialSetEnvMapTexture(RpMaterial *
                       material, RwTexture * texture)
                       Unresolved local var: MatFXEnvMapData * envMapData@[???]
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
          lVar9 = *(long *)((long)dstObject + (long)MatFXMaterialDataOffset);
          if (*(int *)(lVar9 + 0x20) == 2) {
            lVar11 = 0;
LAB_0035a0b8:
            lVar9 = lVar9 + lVar11 * 0x28;
          }
          else {
            if (*(int *)(lVar9 + 0x48) == 2) {
              lVar11 = 1;
              goto LAB_0035a0b8;
            }
            lVar9 = 0;
          }
          *(int *)(lVar7 + 100) = *(int *)(lVar7 + 100) + 1;
          if (*(RwTexture **)(lVar9 + 8) != (RwTexture *)0x0) {
            RwTextureDestroy(*(RwTexture **)(lVar9 + 8));
            *(undefined8 *)(lVar9 + 8) = 0;
            RVar6 = MatFXMaterialDataOffset;
          }
          *(long *)(lVar9 + 8) = lVar7;
        }
                    /* Begin: inline RpMaterial * RpMatFXMaterialSetEnvMapFrame(RpMaterial *
                       material, RwFrame * frame)
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
        lVar7 = (long)RVar6;
        *(undefined8 *)
         (*(long *)((long)dstObject + lVar7) +
         (ulong)(*(int *)(*(long *)((long)dstObject + lVar7) + 0x20) != 2) * 0x28) = uVar5;
                    /* Begin: inline RpMaterial *
                       RpMatFXMaterialSetEnvMapFrameBufferAlpha(RpMaterial * material, RwBool
                       useFrameBufferAlpha)
                       Unresolved local var: MatFXEnvMapData * envMapData@[???]
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
        *(undefined4 *)
         (*(long *)((long)dstObject + lVar7) +
          (ulong)(*(int *)(*(long *)((long)dstObject + lVar7) + 0x20) != 2) * 0x28 + 0x14) = uVar3;
                    /* Begin: inline RpMaterial * RpMatFXMaterialSetEnvMapCoefficient(RpMaterial *
                       material, RwReal coef)
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
        *(undefined4 *)
         (*(long *)((long)dstObject + lVar7) +
          (ulong)(*(int *)(*(long *)((long)dstObject + lVar7) + 0x20) != 2) * 0x28 + 0x10) = uVar1;
        break;
      case 4:
                    /* Begin: lexical_block_1_2 - Disjoint
                       Unresolved local var: RwTexture * texture@[???]
                       Unresolved local var: RwBlendFunction srcBlendMode@[???]
                       Unresolved local var: RwBlendFunction dstBlendMode@[???]
                       Begin: inline RwTexture * RpMatFXMaterialGetDualTexture(RpMaterial *
                       material)
                       Unresolved local var: MatFXDualData * dualData@[???]
                       Begin: inline MatFXEffectUnion * MatFXGetConstData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
        lVar7 = *(long *)((long)srcObject + (long)MatFXMaterialDataOffset);
        puVar8 = (undefined8 *)(lVar7 + (ulong)(*(int *)(lVar7 + 0x20) != 4) * 0x28);
        pRVar13 = (RwTexture *)*puVar8;
                    /* Unresolved local var: MatFXDualData * dualData@[???] */
        RVar2 = *(RwBlendFunction *)(puVar8 + 1);
        RVar4 = *(RwBlendFunction *)((long)puVar8 + 0xc);
        if (pRVar13 != (RwTexture *)0x0) {
                    /* Begin: inline RpMaterial * RpMatFXMaterialSetDualTexture(RpMaterial *
                       material, RwTexture * texture)
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
          lVar7 = *(long *)((long)dstObject + (long)MatFXMaterialDataOffset);
          if (*(int *)(lVar7 + 0x20) == 4) {
            lVar9 = 0;
LAB_0035a0d0:
            pMVar12 = (MatFXDualData *)(lVar7 + lVar9 * 0x28);
          }
          else {
            if (*(int *)(lVar7 + 0x48) == 4) {
              lVar9 = 1;
              goto LAB_0035a0d0;
            }
            pMVar12 = (MatFXDualData *)0x0;
          }
          pRVar13->refCount = pRVar13->refCount + 1;
          if (pMVar12->texture != (RwTexture *)0x0) {
            RwTextureDestroy(pMVar12->texture);
            pMVar12->texture = (RwTexture *)0x0;
          }
          pMVar12->texture = pRVar13;
          _rpMatFXSetupDualRenderState(pMVar12,rwRENDERSTATETEXTUREADDRESS);
          _rpMatFXSetupDualRenderState(pMVar12,rwRENDERSTATETEXTURERASTER);
        }
                    /* Begin: inline RpMaterial * RpMatFXMaterialSetDualBlendModes(RpMaterial *
                       material, RwBlendFunction srcBlendMode, RwBlendFunction dstBlendMode)
                       Unresolved local var: MatFXDualData * dualData@[???]
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
        pMVar12 = (MatFXDualData *)
                  (*(long *)((long)dstObject + (long)MatFXMaterialDataOffset) +
                  (ulong)(*(int *)(*(long *)((long)dstObject + (long)MatFXMaterialDataOffset) + 0x20
                                  ) != 4) * 0x28);
        pMVar12->srcBlendMode = RVar2;
        pMVar12->dstBlendMode = RVar4;
        _rpMatFXSetupDualRenderState(pMVar12,rwRENDERSTATESRCBLEND);
        _rpMatFXSetupDualRenderState(pMVar12,rwRENDERSTATEDESTBLEND);
        break;
      case 5:
                    /* Begin: lexical_block_1_3
                       Unresolved local var: RwMatrix * baseTransform@[???]
                       Unresolved local var: RwMatrix * dualTransform@[???]
                       Begin: inline RpMaterial * RpMatFXMaterialGetUVTransformMatrices(RpMaterial *
                       material, RwMatrix * * baseTransform, RwMatrix * * dualTransform)
                       Unresolved local var: MatFXUVAnimData * uvAnimData@[???]
                       Begin: inline MatFXEffectUnion * MatFXGetConstData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
        lVar9 = *(long *)((long)srcObject + (long)MatFXMaterialDataOffset);
                    /* Begin: inline RpMaterial * RpMatFXMaterialSetUVTransformMatrices(RpMaterial *
                       material, RwMatrix * baseTransform, RwMatrix * dualTransform)
                       Unresolved local var: MatFXUVAnimData * uvAnimData@[???]
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
        lVar7 = *(long *)((long)dstObject + (long)MatFXMaterialDataOffset);
        puVar10 = (undefined8 *)(lVar9 + (ulong)(*(int *)(lVar9 + 0x20) != 5) * 0x28);
        uVar5 = puVar10[1];
        puVar8 = (undefined8 *)(lVar7 + (ulong)(*(int *)(lVar7 + 0x20) != 5) * 0x28);
        *puVar8 = *puVar10;
        puVar8[1] = uVar5;
      }
      lVar15 = lVar15 + 0x28;
    } while (lVar15 != 0x50);
  }
  return dstObject;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x359ec0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x359ec4` | **INT_ADD** | `(unique, 0x10000147, 8)` | `(unique, 0x1000013f, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x359ec4` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x359ec4` | **CAST** | `(unique, 0x1000013f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x359ec4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 5 | `0x359ec8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x359ec8` | **CBRANCH** | `` | `(ram, 0x35a1e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x359ed0` | **INT_ADD** | `(unique, 0x10000157, 8)` | `(unique, 0x1000014f, 8), (register, 0x4040, 8)` | Integer addition |
| 8 | `0x359ed0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x359ed0` | **CAST** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x359ed0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000157, 8)` | Type cast without changing bit representation |
| 11 | `0x359ed4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x359ed4` | **CBRANCH** | `` | `(ram, 0x359f18, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x359eec` | **INT_ADD** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0x268, 8)` | Integer addition |
| 14 | `0x359eec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x359eec` | **CAST** | `(unique, 0x1000015f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 16 | `0x359eec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000167, 8)` | Type cast without changing bit representation |
| 17 | `0x359ef4` | **CALLIND** | `(unique, 0x1000016f, 8)` | `(register, 0x4040, 8), (ram, 0x994750, 8), (register, 0x4008, 8), (re...` | Indirect (virtual/computed) function call |
| 18 | `0x359ef4` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x359ef4` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x359ef4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x359ef4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000016f, 8)` | Type cast without changing bit representation |
| 22 | `0x359efc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x359efc` | **CBRANCH** | `` | `(ram, 0x35a1e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x359f0c` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 25 | `0x359f0c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x359f0c` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x359f0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x359f10` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x359f14` | **INT_ADD** | `(unique, 0x1000017f, 8)` | `(unique, 0x10000177, 8), (register, 0x4040, 8)` | Integer addition |
| 30 | `0x359f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 31 | `0x359f14` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x359f14` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x359f14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x359f14` | **CAST** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 35 | `0x359f14` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000017f, 8)` | Type cast without changing bit representation |
| 36 | `0x359f18` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x359f18` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x359f18` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x359f18` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x359f1c` | **INT_ADD** | `(unique, 0x10000187, 8)` | `(register, 0x40c0, 8), (const, 0x50, 8)` | Integer addition |
| 41 | `0x359f1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x359f1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 43 | `0x359f24` | **CALL** | `` | `(ram, 0x35ab9c, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 44 | `0x359f24` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x359f24` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x359f24` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x359f30` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x359f3c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (register, 0x40c8, 8)` | Integer addition |
| 49 | `0x359f3c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x359f3c` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x359f3c` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x359f3c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x359f3c` | **COPY** | `(unique, 0x1000012f, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 54 | `0x359f40` | **INT_ADD** | `(unique, 0x1000018f, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Integer addition |
| 55 | `0x359f40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x359f40` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000018f, 8)` | Type cast without changing bit representation |
| 57 | `0x359f58` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 58 | `0x359f5c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x359f60` | **INT_ADD** | `(unique, 0x10000347, 8)` | `(unique, 0x1000033f, 8), (register, 0x4040, 8)` | Integer addition |
| 60 | `0x359f60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 61 | `0x359f60` | **CAST** | `(unique, 0x1000033f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 62 | `0x359f60` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000347, 8)` | Type cast without changing bit representation |
| 63 | `0x359f64` | **INT_ADD** | `(unique, 0x10000357, 8)` | `(unique, 0x1000034f, 8), (register, 0x4040, 8)` | Integer addition |
| 64 | `0x359f64` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 65 | `0x359f64` | **CAST** | `(unique, 0x1000034f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 66 | `0x359f64` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000357, 8)` | Type cast without changing bit representation |
| 67 | `0x359f68` | **INT_ADD** | `(unique, 0x1000035f, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 68 | `0x359f68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x359f68` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000035f, 8)` | Type cast without changing bit representation |
| 70 | `0x359f6c` | **INT_ADD** | `(unique, 0x10000367, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Integer addition |
| 71 | `0x359f6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x359f6c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000367, 8)` | Type cast without changing bit representation |
| 73 | `0x359f70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 74 | `0x359f74` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 75 | `0x359f78` | **INT_MULT** | `(unique, 0x83700, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Integer multiplication |
| 76 | `0x359f78` | **INT_ADD** | `(unique, 0x1000036f, 8)` | `(register, 0x4048, 8), (unique, 0x83700, 8)` | Integer addition |
| 77 | `0x359f78` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000036f, 8)` | Type cast without changing bit representation |
| 78 | `0x359f7c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 79 | `0x359f80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 80 | `0x359f84` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x359f88` | **INT_MULT** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x28, 8)` | Integer multiplication |
| 82 | `0x359f8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000377, 8)` | Load value from memory address |
| 83 | `0x359f8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x359f8c` | **CAST** | `(unique, 0x10000377, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 85 | `0x359f90` | **INT_ADD** | `(unique, 0x1000037f, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8)` | Integer addition |
| 86 | `0x359f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8)` | Store value to memory address |
| 87 | `0x359f90` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x359f90` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x359f90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x359f90` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000037f, 8)` | Type cast without changing bit representation |
| 91 | `0x359f94` | **INT_ADD** | `(unique, 0x1000038f, 8)` | `(unique, 0x10000387, 8), (register, 0x4040, 8)` | Integer addition |
| 92 | `0x359f94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 93 | `0x359f94` | **CAST** | `(unique, 0x10000387, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 94 | `0x359f94` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000038f, 8)` | Type cast without changing bit representation |
| 95 | `0x359f98` | **INT_ADD** | `(unique, 0x10000397, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 96 | `0x359f98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x359f98` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000397, 8)` | Type cast without changing bit representation |
| 98 | `0x359f9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 99 | `0x359fa0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 100 | `0x359fa4` | **INT_MULT** | `(unique, 0x83700, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Integer multiplication |
| 101 | `0x359fa4` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x83700, 8)` | Integer addition |
| 102 | `0x359fa8` | **INT_ADD** | `(unique, 0x1000039f, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 103 | `0x359fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 104 | `0x359fa8` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x359fa8` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x359fa8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x359fa8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000039f, 8)` | Type cast without changing bit representation |
| 108 | `0x359fac` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (register, 0x40c8, 8)` | Integer addition |
| 109 | `0x359fb4` | **INT_ADD** | `(unique, 0x100003a7, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Integer addition |
| 110 | `0x359fb4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x359fb4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003a7, 8)` | Type cast without changing bit representation |
| 112 | `0x359fbc` | **INT_ADD** | `(unique, 0x100003b7, 8)` | `(unique, 0x100003af, 8), (unique, 0x100000b7, 8)` | Integer addition |
| 113 | `0x359fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 114 | `0x359fbc` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x359fbc` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x359fbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x359fbc` | **INT_ADD** | `(unique, 0x100000b7, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Integer addition |
| 118 | `0x359fbc` | **CAST** | `(unique, 0x100003af, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 119 | `0x359fbc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003b7, 8)` | Type cast without changing bit representation |
| 120 | `0x359fc0` | **INT_ADD** | `(unique, 0x100003bf, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Integer addition |
| 121 | `0x359fc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x359fc0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003bf, 8)` | Type cast without changing bit representation |
| 123 | `0x359fc4` | **INT_ADD** | `(unique, 0x100003cf, 8)` | `(unique, 0x100003c7, 8), (unique, 0x100000bf, 8)` | Integer addition |
| 124 | `0x359fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 125 | `0x359fc4` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x359fc4` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x359fc4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x359fc4` | **INT_ADD** | `(unique, 0x100000bf, 8)` | `(register, 0x40c8, 8), (const, 0x10, 8)` | Integer addition |
| 129 | `0x359fc4` | **CAST** | `(unique, 0x100003c7, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 130 | `0x359fc4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003cf, 8)` | Type cast without changing bit representation |
| 131 | `0x359fc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 132 | `0x359fc8` | **CBRANCH** | `` | `(ram, 0x359fdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 133 | `0x359fcc` | **INT_ADD** | `(unique, 0x100003d7, 8)` | `(register, 0x4048, 8), (const, 0x64, 8)` | Integer addition |
| 134 | `0x359fcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x359fcc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003d7, 8)` | Type cast without changing bit representation |
| 136 | `0x359fd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 137 | `0x359fd4` | **INT_ADD** | `(unique, 0x100003df, 8)` | `(register, 0x4048, 8), (const, 0x64, 8)` | Integer addition |
| 138 | `0x359fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 139 | `0x359fd4` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x359fd4` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x359fd4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x359fd4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003df, 8)` | Type cast without changing bit representation |
| 143 | `0x359fd8` | **INT_ADD** | `(unique, 0x100003ef, 8)` | `(unique, 0x100003e7, 8), (unique, 0x100000c7, 8)` | Integer addition |
| 144 | `0x359fd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x359fd8` | **INT_ADD** | `(unique, 0x100000c7, 8)` | `(register, 0x40c8, 8), (const, 0x10, 8)` | Integer addition |
| 146 | `0x359fd8` | **CAST** | `(unique, 0x100003e7, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 147 | `0x359fd8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003ef, 8)` | Type cast without changing bit representation |
| 148 | `0x359fdc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 149 | `0x359fdc` | **CBRANCH** | `` | `(ram, 0x35a1d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 150 | `0x359fdc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x359fdc` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x359fdc` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x359fdc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x359fe0` | **INT_ADD** | `(unique, 0x100003f7, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Integer addition |
| 155 | `0x359fe0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x359fe0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003f7, 8)` | Type cast without changing bit representation |
| 157 | `0x359fe4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 158 | `0x359fe8` | **INT_ADD** | `(unique, 0x100003ff, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Integer addition |
| 159 | `0x359fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 160 | `0x359fe8` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x359fe8` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x359fe8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x359fe8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003ff, 8)` | Type cast without changing bit representation |
| 164 | `0x359fec` | **BRANCH** | `` | `(ram, 0x35a1d8, 1)` | Unconditional jump to target address |
| 165 | `0x359ff4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 166 | `0x359ff8` | **INT_ADD** | `(unique, 0x10000267, 8)` | `(unique, 0x1000025f, 8), (register, 0x4048, 8)` | Integer addition |
| 167 | `0x359ff8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 168 | `0x359ff8` | **CAST** | `(unique, 0x1000025f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 169 | `0x359ff8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000267, 8)` | Type cast without changing bit representation |
| 170 | `0x359ffc` | **INT_ADD** | `(unique, 0x1000026f, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Integer addition |
| 171 | `0x359ffc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x359ffc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000026f, 8)` | Type cast without changing bit representation |
| 173 | `0x35a000` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 174 | `0x35a004` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 175 | `0x35a008` | **INT_MULT** | `(unique, 0x83700, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Integer multiplication |
| 176 | `0x35a008` | **INT_ADD** | `(unique, 0x10000277, 8)` | `(register, 0x4050, 8), (unique, 0x83700, 8)` | Integer addition |
| 177 | `0x35a008` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000277, 8)` | Type cast without changing bit representation |
| 178 | `0x35a00c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 179 | `0x35a00c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 180 | `0x35a00c` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x35a010` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027f, 8)` | Load value from memory address |
| 182 | `0x35a010` | **INT_ADD** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000287, 8), (const, 0x14, 8)` | Integer addition |
| 183 | `0x35a010` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 184 | `0x35a010` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x35a010` | **CAST** | `(unique, 0x1000027f, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 186 | `0x35a010` | **CAST** | `(unique, 0x10000287, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 187 | `0x35a010` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x1000028f, 8)` | Type cast without changing bit representation |
| 188 | `0x35a014` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 189 | `0x35a014` | **CBRANCH** | `` | `(ram, 0x35a114, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 190 | `0x35a018` | **INT_ADD** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000297, 8), (register, 0x4048, 8)` | Integer addition |
| 191 | `0x35a018` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 192 | `0x35a018` | **CAST** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 193 | `0x35a018` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000029f, 8)` | Type cast without changing bit representation |
| 194 | `0x35a01c` | **INT_ADD** | `(unique, 0x100002a7, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 195 | `0x35a01c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x35a01c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002a7, 8)` | Type cast without changing bit representation |
| 197 | `0x35a020` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 198 | `0x35a024` | **CBRANCH** | `` | `(ram, 0x35a0a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x35a028` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 200 | `0x35a02c` | **BRANCH** | `` | `(ram, 0x35a0b8, 1)` | Unconditional jump to target address |
| 201 | `0x35a034` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 202 | `0x35a038` | **INT_ADD** | `(unique, 0x100001df, 8)` | `(unique, 0x100001d7, 8), (register, 0x4048, 8)` | Integer addition |
| 203 | `0x35a038` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 204 | `0x35a038` | **CAST** | `(unique, 0x100001d7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 205 | `0x35a038` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001df, 8)` | Type cast without changing bit representation |
| 206 | `0x35a03c` | **INT_ADD** | `(unique, 0x100001e7, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Integer addition |
| 207 | `0x35a03c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 208 | `0x35a03c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001e7, 8)` | Type cast without changing bit representation |
| 209 | `0x35a040` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 210 | `0x35a044` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 211 | `0x35a048` | **INT_MULT** | `(unique, 0x83700, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Integer multiplication |
| 212 | `0x35a048` | **INT_ADD** | `(unique, 0x100001ef, 8)` | `(register, 0x4050, 8), (unique, 0x83700, 8)` | Integer addition |
| 213 | `0x35a048` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100001ef, 8)` | Type cast without changing bit representation |
| 214 | `0x35a04c` | **LOAD** | `(unique, 0x100001f7, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 215 | `0x35a04c` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x100001f7, 8)` | Type cast without changing bit representation |
| 216 | `0x35a050` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8)` | Load value from memory address |
| 217 | `0x35a050` | **INT_ADD** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000207, 8), (const, 0xc, 8)` | Integer addition |
| 218 | `0x35a050` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 219 | `0x35a050` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x35a050` | **CAST** | `(unique, 0x100001ff, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 221 | `0x35a050` | **CAST** | `(unique, 0x10000207, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 222 | `0x35a050` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x1000020f, 8)` | Type cast without changing bit representation |
| 223 | `0x35a054` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 224 | `0x35a054` | **CBRANCH** | `` | `(ram, 0x35a1a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 225 | `0x35a058` | **INT_ADD** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000217, 8), (register, 0x4048, 8)` | Integer addition |
| 226 | `0x35a058` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 227 | `0x35a058` | **CAST** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 228 | `0x35a058` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000021f, 8)` | Type cast without changing bit representation |
| 229 | `0x35a05c` | **INT_ADD** | `(unique, 0x10000227, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 230 | `0x35a05c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 231 | `0x35a05c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000227, 8)` | Type cast without changing bit representation |
| 232 | `0x35a060` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 233 | `0x35a064` | **CBRANCH** | `` | `(ram, 0x35a0c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 234 | `0x35a068` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 235 | `0x35a06c` | **BRANCH** | `` | `(ram, 0x35a0d0, 1)` | Unconditional jump to target address |
| 236 | `0x35a070` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 237 | `0x35a074` | **INT_ADD** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000197, 8), (register, 0x4040, 8)` | Integer addition |
| 238 | `0x35a074` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 239 | `0x35a074` | **CAST** | `(unique, 0x10000197, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 240 | `0x35a074` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 241 | `0x35a078` | **INT_ADD** | `(unique, 0x100001af, 8)` | `(unique, 0x100001a7, 8), (register, 0x4040, 8)` | Integer addition |
| 242 | `0x35a078` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 243 | `0x35a078` | **CAST** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 244 | `0x35a078` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 245 | `0x35a07c` | **INT_ADD** | `(unique, 0x100001b7, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 246 | `0x35a07c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 247 | `0x35a07c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001b7, 8)` | Type cast without changing bit representation |
| 248 | `0x35a080` | **INT_ADD** | `(unique, 0x100001bf, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 249 | `0x35a080` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x35a080` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001bf, 8)` | Type cast without changing bit representation |
| 251 | `0x35a084` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 252 | `0x35a088` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 253 | `0x35a08c` | **INT_MULT** | `(unique, 0x83700, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Integer multiplication |
| 254 | `0x35a08c` | **INT_ADD** | `(unique, 0x100001c7, 8)` | `(register, 0x4048, 8), (unique, 0x83700, 8)` | Integer addition |
| 255 | `0x35a08c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100001c7, 8)` | Type cast without changing bit representation |
| 256 | `0x35a090` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 257 | `0x35a090` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 258 | `0x35a090` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x35a094` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 260 | `0x35a098` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 261 | `0x35a09c` | **INT_MULT** | `(unique, 0x83700, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Integer multiplication |
| 262 | `0x35a09c` | **INT_ADD** | `(unique, 0x100001cf, 8)` | `(register, 0x4040, 8), (unique, 0x83700, 8)` | Integer addition |
| 263 | `0x35a09c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100001cf, 8)` | Type cast without changing bit representation |
| 264 | `0x35a0a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 265 | `0x35a0a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 266 | `0x35a0a0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x35a0a0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x35a0a0` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x35a0a0` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x35a0a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x35a0a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x35a0a0` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x35a0a4` | **BRANCH** | `` | `(ram, 0x35a1d8, 1)` | Unconditional jump to target address |
| 274 | `0x35a0a8` | **INT_ADD** | `(unique, 0x100002af, 8)` | `(register, 0x4048, 8), (const, 0x48, 8)` | Integer addition |
| 275 | `0x35a0a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 276 | `0x35a0a8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002af, 8)` | Type cast without changing bit representation |
| 277 | `0x35a0ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 278 | `0x35a0b0` | **CBRANCH** | `` | `(ram, 0x35a0d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 279 | `0x35a0b4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 280 | `0x35a0b8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Integer multiplication |
| 281 | `0x35a0b8` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x4048, 8), (unique, 0x51700, 8)` | Integer addition |
| 282 | `0x35a0b8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x35a0bc` | **BRANCH** | `` | `(ram, 0x35a0dc, 1)` | Unconditional jump to target address |
| 284 | `0x35a0c0` | **INT_ADD** | `(unique, 0x1000022f, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 285 | `0x35a0c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 286 | `0x35a0c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000022f, 8)` | Type cast without changing bit representation |
| 287 | `0x35a0c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 288 | `0x35a0c8` | **CBRANCH** | `` | `(ram, 0x35a164, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 289 | `0x35a0cc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 290 | `0x35a0d0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer multiplication |
| 291 | `0x35a0d0` | **INT_ADD** | `(unique, 0x10000237, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 292 | `0x35a0d0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x35a0d0` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000237, 8)` | Type cast without changing bit representation |
| 294 | `0x35a0d4` | **BRANCH** | `` | `(ram, 0x35a168, 1)` | Unconditional jump to target address |
| 295 | `0x35a0d8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 296 | `0x35a0dc` | **INT_ADD** | `(unique, 0x100002b7, 8)` | `(unique, 0x48700, 8), (const, 0x64, 8)` | Integer addition |
| 297 | `0x35a0dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 298 | `0x35a0dc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x35a0dc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002b7, 8)` | Type cast without changing bit representation |
| 300 | `0x35a0e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 301 | `0x35a0e4` | **INT_ADD** | `(unique, 0x100002bf, 8)` | `(unique, 0x48700, 8), (const, 0x64, 8)` | Integer addition |
| 302 | `0x35a0e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 303 | `0x35a0e4` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x35a0e4` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x35a0e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x35a0e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002bf, 8)` | Type cast without changing bit representation |
| 307 | `0x35a0e8` | **INT_ADD** | `(unique, 0x100002c7, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 308 | `0x35a0e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 309 | `0x35a0e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002c7, 8)` | Type cast without changing bit representation |
| 310 | `0x35a0ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 311 | `0x35a0ec` | **CBRANCH** | `` | `(ram, 0x35a108, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 312 | `0x35a0ec` | **COPY** | `(unique, 0x10000137, 4)` | `(unique, 0x1000012f, 4)` | Direct copy/assignment of a value |
| 313 | `0x35a0f0` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 314 | `0x35a0f0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x35a0f0` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x35a0f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x35a0f8` | **INT_ADD** | `(unique, 0x100002cf, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 318 | `0x35a0f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 319 | `0x35a0f8` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x35a0f8` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x35a0f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x35a0f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002cf, 8)` | Type cast without changing bit representation |
| 323 | `0x35a104` | **COPY** | `(unique, 0x1000013b, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 324 | `0x35a108` | **INT_ADD** | `(unique, 0x100002d7, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 325 | `0x35a108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 326 | `0x35a108` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000137, 4), (unique, 0x1000013b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x35a108` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x35a108` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x35a108` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x35a108` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x35a108` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x35a108` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x35a108` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002d7, 8)` | Type cast without changing bit representation |
| 334 | `0x35a114` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 335 | `0x35a114` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000012f, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x35a114` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x35a114` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x35a114` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x35a118` | **INT_ADD** | `(unique, 0x100002e7, 8)` | `(unique, 0x100002df, 8), (register, 0x4040, 8)` | Integer addition |
| 340 | `0x35a118` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 341 | `0x35a118` | **CAST** | `(unique, 0x100002df, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 342 | `0x35a118` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002e7, 8)` | Type cast without changing bit representation |
| 343 | `0x35a11c` | **INT_ADD** | `(unique, 0x100002ef, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 344 | `0x35a11c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 345 | `0x35a11c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002ef, 8)` | Type cast without changing bit representation |
| 346 | `0x35a120` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 347 | `0x35a124` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 348 | `0x35a128` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Integer multiplication |
| 349 | `0x35a12c` | **INT_ADD** | `(unique, 0x100002f7, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 350 | `0x35a12c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 351 | `0x35a12c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x35a12c` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x35a12c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x35a12c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002f7, 8)` | Type cast without changing bit representation |
| 355 | `0x35a130` | **INT_ADD** | `(unique, 0x10000307, 8)` | `(unique, 0x100002ff, 8), (register, 0x4040, 8)` | Integer addition |
| 356 | `0x35a130` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 357 | `0x35a130` | **CAST** | `(unique, 0x100002ff, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 358 | `0x35a130` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000307, 8)` | Type cast without changing bit representation |
| 359 | `0x35a134` | **INT_ADD** | `(unique, 0x1000030f, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 360 | `0x35a134` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 361 | `0x35a134` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000030f, 8)` | Type cast without changing bit representation |
| 362 | `0x35a138` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 363 | `0x35a13c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 364 | `0x35a140` | **INT_MULT** | `(unique, 0x83700, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Integer multiplication |
| 365 | `0x35a140` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x83700, 8)` | Integer addition |
| 366 | `0x35a144` | **INT_ADD** | `(unique, 0x10000317, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer addition |
| 367 | `0x35a144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 368 | `0x35a144` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x35a144` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x35a144` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x35a144` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000317, 8)` | Type cast without changing bit representation |
| 372 | `0x35a148` | **INT_ADD** | `(unique, 0x10000327, 8)` | `(unique, 0x1000031f, 8), (register, 0x4040, 8)` | Integer addition |
| 373 | `0x35a148` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 374 | `0x35a148` | **CAST** | `(unique, 0x1000031f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 375 | `0x35a148` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000327, 8)` | Type cast without changing bit representation |
| 376 | `0x35a14c` | **INT_ADD** | `(unique, 0x1000032f, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 377 | `0x35a14c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 378 | `0x35a14c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000032f, 8)` | Type cast without changing bit representation |
| 379 | `0x35a150` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 380 | `0x35a154` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 381 | `0x35a158` | **INT_MULT** | `(unique, 0x83700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer multiplication |
| 382 | `0x35a158` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x83700, 8)` | Integer addition |
| 383 | `0x35a15c` | **INT_ADD** | `(unique, 0x10000337, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 384 | `0x35a15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 385 | `0x35a15c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x35a15c` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x35a15c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x35a15c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000337, 8)` | Type cast without changing bit representation |
| 389 | `0x35a160` | **BRANCH** | `` | `(ram, 0x35a1d8, 1)` | Unconditional jump to target address |
| 390 | `0x35a164` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 391 | `0x35a168` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 392 | `0x35a168` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x35a168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x35a16c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 395 | `0x35a170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 396 | `0x35a170` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x35a170` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x35a170` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x35a170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x35a174` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8)` | Load value from memory address |
| 401 | `0x35a174` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x35a178` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 403 | `0x35a178` | **CBRANCH** | `` | `(ram, 0x35a184, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 404 | `0x35a17c` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 405 | `0x35a17c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x35a17c` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x35a17c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x35a180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x0, 8)` | Store value to memory address |
| 409 | `0x35a180` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x35a180` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x35a180` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x35a180` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x35a184` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x35a184` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x35a184` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x35a18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000107, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 417 | `0x35a18c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x35a18c` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x35a18c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x35a18c` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x35a190` | **CALL** | `` | `(ram, 0x3230b0, 8), (register, 0x40b0, 8), (const, 0x2, 4)` | Direct function call |
| 422 | `0x35a190` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x35a190` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x35a190` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x35a19c` | **CALL** | `` | `(ram, 0x3230b0, 8), (register, 0x40b0, 8), (const, 0x1, 4)` | Direct function call |
| 426 | `0x35a19c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x35a19c` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x35a19c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x35a1a4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 430 | `0x35a1a4` | **INT_ADD** | `(unique, 0x10000247, 8)` | `(unique, 0x1000023f, 8), (unique, 0xb700, 8)` | Integer addition |
| 431 | `0x35a1a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 432 | `0x35a1a4` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x35a1a4` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x35a1a4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x35a1a4` | **CAST** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 436 | `0x35a1a4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000247, 8)` | Type cast without changing bit representation |
| 437 | `0x35a1ac` | **INT_ADD** | `(unique, 0x1000024f, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 438 | `0x35a1ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 439 | `0x35a1ac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000024f, 8)` | Type cast without changing bit representation |
| 440 | `0x35a1b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 441 | `0x35a1b4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 442 | `0x35a1b8` | **INT_MULT** | `(unique, 0x83700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer multiplication |
| 443 | `0x35a1b8` | **INT_ADD** | `(unique, 0x10000257, 8)` | `(register, 0x4040, 8), (unique, 0x83700, 8)` | Integer addition |
| 444 | `0x35a1b8` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000257, 8)` | Type cast without changing bit representation |
| 445 | `0x35a1c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 446 | `0x35a1c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 447 | `0x35a1c0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x35a1c0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x35a1c0` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x35a1c0` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x35a1c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x35a1c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x35a1c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x35a1c0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x40b0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x35a1c4` | **CALL** | `` | `(ram, 0x3230b0, 8), (register, 0x40b0, 8), (const, 0xa, 4)` | Direct function call |
| 456 | `0x35a1c4` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x35a1c4` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x35a1c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x35a1d0` | **CALL** | `` | `(ram, 0x3230b0, 8), (register, 0x40b0, 8), (const, 0xb, 4)` | Direct function call |
| 460 | `0x35a1d0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x35a1d0` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x35a1d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x35a1d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Integer addition |
| 464 | `0x35a1d8` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x35a1d8` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8), (ram, 0x994750, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x35a1d8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x35a1dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x50, 8)` | Integer inequality comparison (!=) |
| 468 | `0x35a1e0` | **CBRANCH** | `` | `(ram, 0x359f3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 469 | `0x35a1e8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 470 | `0x35a1e8` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x35a1e8` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x35a1e8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x35a1ec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 474 | `0x35a1ec` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x35a1ec` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x35a1ec` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x35a1ec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x35a20c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 479 | `0x35a20c` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 480 | `0x35a20c` | **COPY** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8)` | Direct copy/assignment of a value |
| 481 | `0x35a20c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dstObject | (register, 0x4000, 8) | ? | — | 107 | 2125 | 2018 |
| dstObject | (register, 0x4098, 8) | ? | — | 180 | 1537 | 1357 |
| dstObject | (register, 0x4098, 8) | ? | — | 226 | 1537 | 1311 |
| srcObject | (register, 0x4008, 8) | ? | — | 81 | 2116 | 2035 |
| offset | (register, 0x4010, 4) | ? | — | 81 | 81 | 0 |
| size | (register, 0x4018, 4) | ? | — | 81 | 81 | 0 |
| RVar2 | (unique, 0x47c00, 4) | ? | — | 322 | 419 | 97 |
| uVar1 | (unique, 0x47c00, 4) | ? | — | 482 | 631 | 149 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 703 | 736 | 33 |
| RVar4 | (unique, 0x48000, 4) | ? | — | 325 | 421 | 96 |
| uVar3 | (unique, 0x48000, 4) | ? | — | 485 | 605 | 120 |
| RVar6 | (unique, 0x1000012f, 4) | ? | — | 1605 | 2050 | 445 |
| RVar6 | (unique, 0x10000137, 4) | ? | — | 1606 | 2050 | 444 |
| RVar6 | (unique, 0x1000013b, 4) | ? | — | 1606 | 2051 | 445 |
| RVar6 | (register, 0x4040, 4) | ? | — | 550 | 1605 | 1055 |
| RVar6 | (register, 0x4040, 4) | ? | — | 1605 | 1606 | 1 |
| uVar5 | (unique, 0x48400, 8) | ? | — | 476 | 579 | 103 |
| uVar5 | (unique, 0x48700, 8) | ? | — | 265 | 289 | 24 |
| puVar8 | (register, 0x4040, 8) | ? | — | 287 | 2070 | 1783 |
| puVar8 | (register, 0x4048, 8) | ? | — | 686 | 2122 | 1436 |
| puVar8 | (register, 0x4050, 8) | ? | — | 320 | 2077 | 1757 |
| puVar8 | (register, 0x4050, 8) | ? | — | 476 | 2093 | 1617 |
| lVar7 | (unique, 0x48700, 8) | ? | — | 478 | 546 | 68 |
| lVar7 | (register, 0x4040, 8) | ? | — | 239 | 283 | 44 |
| lVar7 | (register, 0x4040, 8) | ? | — | 335 | 430 | 95 |
| lVar7 | (register, 0x4040, 8) | ? | — | 550 | 609 | 59 |
| lVar7 | (register, 0x4040, 8) | ? | — | 652 | 714 | 62 |
| lVar7 | (register, 0x4040, 8) | ? | — | 777 | 1373 | 596 |
| lVar7 | (register, 0x4040, 8) | ? | — | 758 | 1373 | 615 |
| lVar7 | (register, 0x4040, 8) | ? | — | 776 | 1373 | 597 |
| lVar7 | (register, 0x4050, 8) | ? | — | 299 | 318 | 19 |
| lVar7 | (register, 0x4050, 8) | ? | — | 455 | 474 | 19 |
| puVar10 | (register, 0x4048, 8) | ? | — | 263 | 2069 | 1806 |
| lVar9 | (register, 0x4048, 8) | ? | — | 234 | 261 | 27 |
| lVar9 | (register, 0x4048, 8) | ? | — | 353 | 1414 | 1061 |
| lVar9 | (register, 0x4048, 8) | ? | — | 351 | 1414 | 1063 |
| lVar9 | (register, 0x4048, 8) | ? | — | 445 | 1414 | 969 |
| lVar9 | (register, 0x4048, 8) | ? | — | 495 | 633 | 138 |
| lVar9 | (register, 0x4048, 8) | ? | — | 747 | 773 | 26 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 528 | 1539 | 1011 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 514 | 1539 | 1025 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 649 | 1539 | 890 |
| __s | (register, 0x4000, 8) | ? | — | 83 | 2058 | 1975 |
| __s | (register, 0x40a8, 8) | ? | — | 1549 | 2137 | 588 |
| __s | (register, 0x40a8, 8) | ? | — | 64 | 1549 | 1485 |
| lVar11 | (register, 0x4050, 8) | ? | — | 513 | 1456 | 943 |
| lVar11 | (register, 0x4050, 8) | ? | — | 511 | 1456 | 945 |
| lVar11 | (register, 0x4050, 8) | ? | — | 648 | 1456 | 808 |
| pRVar13 | (register, 0x40b8, 8) | ? | — | 329 | 2075 | 1746 |
| pMVar12 | (register, 0x40b0, 8) | ? | — | 382 | 2043 | 1661 |
| pMVar12 | (register, 0x40b0, 8) | ? | — | 1551 | 2083 | 532 |
| pMVar12 | (register, 0x40b0, 8) | ? | — | 446 | 1551 | 1105 |
| pMVar12 | (register, 0x40b0, 8) | ? | — | 423 | 2087 | 1664 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 163 | 1559 | 1396 |
| lVar15 | (register, 0x40c8, 8) | ? | — | 123 | 2035 | 1912 |
| lVar15 | (register, 0x40c8, 8) | ? | — | 111 | 1559 | 1448 |
| lVar14 | (register, 0x40c0, 8) | ? | — | 55 | 740 | 685 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dstObject | void * | 3 |
| srcObject | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dstObject | void * | (register, 0x4000, 8) |
| __s | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| dstObject | (register, 0x4098, 8) | 0x35a1ec | COPY@0x35a1ec |
| RVar6 | (register, 0x4040, 4) | 0x35a114 | INT_SEXT@0x35a114 |
| RVar6 | (register, 0x4040, 4) | 0x35a108 | MULTIEQUAL@0x35a114 |
| lVar7 | (register, 0x4040, 8) | 0x359fdc | INT_NOTEQUAL@0x359fdc, INT_ADD@0x359fe0, INT_ADD@0x359fe8 |
| lVar9 | (register, 0x4048, 8) | 0x35a0d0 | INT_MULT@0x35a0d0 |
| lVar9 | (register, 0x40a0, 8) | 0x35a0dc | INT_ADD@0x35a0e8, INT_ADD@0x35a0f8, INT_ADD@0x35a108 |
| __s | (register, 0x40a8, 8) | 0x359f18 | CAST@0x359fbc, CAST@0x359fc4, CAST@0x359fd8 |
| lVar11 | (register, 0x4050, 8) | 0x35a0b8 | INT_MULT@0x35a0b8 |
| pMVar12 | (register, 0x40b0, 8) | 0x35a168 | PTRSUB@0x35a174, PTRSUB@0x35a180, PTRSUB@0x35a18c, CALL@0x35a190, CALL@0x35a19c |
| lVar15 | (register, 0x40c8, 8) | 0x359f3c | INT_ADD@0x359f3c, INT_ADD@0x359fac, INT_ADD@0x359fbc, INT_ADD@0x359fc4, INT_ADD@0x359fd... |

### SSA Def-Use Graph

Nodes: 57 | Edges: 184

## Decompiler AST

Nodes: 1001 | Edges: 1000

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x359e94 | — |
| block_1 | BlockNode | B1 | 0x359ecc | — |
| block_2 | BlockNode | B2 | 0x359ed8 | — |
| block_3 | BlockNode | B3 | 0x35a1e8 | — |
| block_4 | BlockNode | B4 | 0x359f00 | — |
| block_5 | BlockNode | B5 | 0x359f18 | — |
| block_6 | BlockNode | B6 | 0x359f3c | — |
| block_7 | BlockNode | B7 | 0x35a070 | — |
| block_8 | BlockNode | B8 | 0x35a030 | — |
| block_9 | BlockNode | B9 | 0x35a058 | — |
| block_10 | BlockNode | B10 | 0x35a0c0 | — |
| block_11 | BlockNode | B11 | 0x35a0cc | — |
| block_12 | BlockNode | B12 | 0x35a164 | — |
| block_13 | BlockNode | B13 | 0x35a068 | — |
| block_14 | BlockNode | B14 | 0x35a0d0 | — |
| block_15 | BlockNode | B15 | 0x35a168 | — |
| block_16 | BlockNode | B16 | 0x35a17c | — |
| block_17 | BlockNode | B17 | 0x35a184 | — |
| block_18 | BlockNode | B18 | 0x35a1a4 | — |
| block_19 | BlockNode | B19 | 0x359ff0 | — |
| block_20 | BlockNode | B20 | 0x35a018 | — |
| block_21 | BlockNode | B21 | 0x35a0a8 | — |
| block_22 | BlockNode | B22 | 0x35a0b4 | — |
| block_23 | BlockNode | B23 | 0x35a0d8 | — |
| block_24 | BlockNode | B24 | 0x35a028 | — |
| block_25 | BlockNode | B25 | 0x35a0b8 | — |
| block_26 | BlockNode | B26 | 0x35a0dc | — |
| block_27 | BlockNode | B27 | 0x35a0f0 | — |
| block_28 | BlockNode | B28 | 0x35a108 | — |
| block_29 | BlockNode | B29 | 0x35a114 | — |
| block_30 | BlockNode | B30 | 0x359f5c | — |
| block_31 | BlockNode | B31 | 0x359fcc | — |
| block_32 | BlockNode | B32 | 0x359fdc | — |
| block_33 | BlockNode | B33 | 0x359fe0 | — |
| block_34 | BlockNode | B34 | 0x35a1d8 | — |
| block_35 | BlockNode | B35 | 0x35a1ec | — |
| stmt_0 | StmtNode | assignment | 0x359ec0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x359ec4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000013f, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | load | 0x359ec4 | 2 |
| expr_5 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x359ec4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x359ec4 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000147, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x359ec8 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x359ec8 | 6 |
| expr_13 | ExprNode | None (ram, 0x35a1e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x359ed0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000014f, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | load | 0x359ed0 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x359ed0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x359ed0 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000157, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x359ed4 | 11 |
| expr_23 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x359ed4 | 12 |
| expr_25 | ExprNode | None (ram, 0x359f18, 1), (unique, 0x31400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x359eec | 13 |
| expr_27 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000015f, 8), (const, 0x268, 8) | — | — |
| stmt_28 | StmtNode | load | 0x359eec | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x359eec | 15 |
| expr_31 | ExprNode | (unique, 0x1000015f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x359eec | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000167, 8) | — | — |
| stmt_34 | StmtNode | call | 0x359ef4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4040, 8), (ram, 0x994750, 8), (register,... | — | — |
| stmt_36 | StmtNode | assignment | 0x359ef4 | 18 |
| expr_37 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x51, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x359ef4 | 19 |
| expr_39 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x51, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x359ef4 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x51, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x359ef4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x1000016f, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x359efc | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x359efc | 23 |
| expr_47 | ExprNode | None (ram, 0x35a1e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x359f0c | 24 |
| expr_49 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x58... | — | — |
| stmt_50 | StmtNode | assignment | 0x359f0c | 25 |
| expr_51 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x5a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x359f0c | 26 |
| expr_53 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x5a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x359f0c | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x359f10 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x359f14 | 29 |
| expr_59 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x10000177, 8), (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | store | 0x359f14 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x359f14 | 31 |
| expr_63 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x63, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x359f14 | 32 |
| expr_65 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x63, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x359f14 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x63, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x359f14 | 34 |
| expr_69 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x359f14 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000017f, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x359f18 | 36 |
| expr_73 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x359f18 | 37 |
| expr_75 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x359f18 | 38 |
| expr_77 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (ram, 0x994750, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x359f18 | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x359f1c | 40 |
| expr_81 | ExprNode | (unique, 0x10000187, 8) (register, 0x40c0, 8), (const, 0x50, 8) | — | — |
| stmt_82 | StmtNode | load | 0x359f1c | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x359f1c | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000187, 8) | — | — |
| stmt_86 | StmtNode | call | 0x359f24 | 43 |
| expr_87 | ExprNode | None (ram, 0x35ab9c, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x359f24 | 44 |
| expr_89 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x6b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x359f24 | 45 |
| expr_91 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x6b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x359f24 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x359f30 | 47 |
| expr_95 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x359f3c | 48 |
| expr_97 | ExprNode | (unique, 0x24100, 8) (register, 0x40c0, 8), (register, 0x40c8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x359f3c | 49 |
| expr_99 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x359f3c | 50 |
| expr_101 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x359f3c | 51 |
| expr_103 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (ram, 0x994750, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x359f3c | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x359f3c | 53 |
| expr_107 | ExprNode | (unique, 0x1000012f, 4) (ram, 0x994740, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x359f40 | 54 |
| expr_109 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | load | 0x359f40 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x359f40 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x359f58 | 57 |
| expr_115 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x359f5c | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x359f60 | 59 |
| expr_119 | ExprNode | (unique, 0x10000347, 8) (unique, 0x1000033f, 8), (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | load | 0x359f60 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x359f60 | 61 |
| expr_123 | ExprNode | (unique, 0x1000033f, 8) (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x359f60 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000347, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x359f64 | 63 |
| expr_127 | ExprNode | (unique, 0x10000357, 8) (unique, 0x1000034f, 8), (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | load | 0x359f64 | 64 |
| expr_129 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x359f64 | 65 |
| expr_131 | ExprNode | (unique, 0x1000034f, 8) (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x359f64 | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000357, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x359f68 | 67 |
| expr_135 | ExprNode | (unique, 0x1000035f, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | load | 0x359f68 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x359f68 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000035f, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x359f6c | 70 |
| expr_141 | ExprNode | (unique, 0x10000367, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | load | 0x359f6c | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x359f6c | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000367, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x359f70 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x359f74 | 74 |
| expr_149 | ExprNode | (register, 0x4058, 8) (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x359f78 | 75 |
| expr_151 | ExprNode | (unique, 0x83700, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x359f78 | 76 |
| expr_153 | ExprNode | (unique, 0x1000036f, 8) (register, 0x4048, 8), (unique, 0x83700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x359f78 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (unique, 0x1000036f, 8) | — | — |
| stmt_156 | StmtNode | load | 0x359f7c | 78 |
| expr_157 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x359f80 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x359f84 | 80 |
| expr_161 | ExprNode | (register, 0x4060, 8) (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x359f88 | 81 |
| expr_163 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x28, 8) | — | — |
| stmt_164 | StmtNode | load | 0x359f8c | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000377, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x359f8c | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x359f8c | 84 |
| expr_169 | ExprNode | (unique, 0x10000377, 8) (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x359f90 | 85 |
| expr_171 | ExprNode | (unique, 0x1000037f, 8) (register, 0x4050, 8), (register, 0x4060, 8) | — | — |
| stmt_172 | StmtNode | store | 0x359f90 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x359f90 | 87 |
| expr_175 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x2c6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x359f90 | 88 |
| expr_177 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x2c6, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x359f90 | 89 |
| expr_179 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2c6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x359f90 | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000037f, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x359f94 | 91 |
| expr_183 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x10000387, 8), (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | load | 0x359f94 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x359f94 | 93 |
| expr_187 | ExprNode | (unique, 0x10000387, 8) (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x359f94 | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000038f, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x359f98 | 95 |
| expr_191 | ExprNode | (unique, 0x10000397, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | load | 0x359f98 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x359f98 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000397, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x359f9c | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x359fa0 | 99 |
| expr_199 | ExprNode | (register, 0x4050, 8) (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x359fa4 | 100 |
| expr_201 | ExprNode | (unique, 0x83700, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x359fa4 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x83700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x359fa8 | 102 |
| expr_205 | ExprNode | (unique, 0x1000039f, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | store | 0x359fa8 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x359fa8 | 104 |
| expr_209 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x2e0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x359fa8 | 105 |
| expr_211 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x2e0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x359fa8 | 106 |
| expr_213 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2e0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x359fa8 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039f, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x359fac | 108 |
| expr_217 | ExprNode | (unique, 0x24100, 8) (register, 0x40c0, 8), (register, 0x40c8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x359fb4 | 109 |
| expr_219 | ExprNode | (unique, 0x100003a7, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | load | 0x359fb4 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x359fb4 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a7, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x359fbc | 112 |
| expr_225 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x100003af, 8), (unique, 0x100000b7, 8) | — | — |
| stmt_226 | StmtNode | store | 0x359fbc | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x359fbc | 114 |
| expr_229 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x2f4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x359fbc | 115 |
| expr_231 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x2f4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x359fbc | 116 |
| expr_233 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2f4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x359fbc | 117 |
| expr_235 | ExprNode | (unique, 0x100000b7, 8) (register, 0x40c8, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x359fbc | 118 |
| expr_237 | ExprNode | (unique, 0x100003af, 8) (register, 0x40a8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x359fbc | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b7, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x359fc0 | 120 |
| expr_241 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | load | 0x359fc0 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x359fc0 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003bf, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x359fc4 | 123 |
| expr_247 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x100003c7, 8), (unique, 0x100000bf, 8) | — | — |
| stmt_248 | StmtNode | store | 0x359fc4 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x359fc4 | 125 |
| expr_251 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x2f8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x359fc4 | 126 |
| expr_253 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x2f8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x359fc4 | 127 |
| expr_255 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2f8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x359fc4 | 128 |
| expr_257 | ExprNode | (unique, 0x100000bf, 8) (register, 0x40c8, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x359fc4 | 129 |
| expr_259 | ExprNode | (unique, 0x100003c7, 8) (register, 0x40a8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x359fc4 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003cf, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x359fc8 | 131 |
| expr_263 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x359fc8 | 132 |
| expr_265 | ExprNode | None (ram, 0x359fdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x359fcc | 133 |
| expr_267 | ExprNode | (unique, 0x100003d7, 8) (register, 0x4048, 8), (const, 0x64, 8) | — | — |
| stmt_268 | StmtNode | load | 0x359fcc | 134 |
| expr_269 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x359fcc | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d7, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x359fd0 | 136 |
| expr_273 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x359fd4 | 137 |
| expr_275 | ExprNode | (unique, 0x100003df, 8) (register, 0x4048, 8), (const, 0x64, 8) | — | — |
| stmt_276 | StmtNode | store | 0x359fd4 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x359fd4 | 139 |
| expr_279 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x306, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x359fd4 | 140 |
| expr_281 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x306, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x359fd4 | 141 |
| expr_283 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x306, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x359fd4 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003df, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x359fd8 | 143 |
| expr_287 | ExprNode | (unique, 0x100003ef, 8) (unique, 0x100003e7, 8), (unique, 0x100000c7, 8) | — | — |
| stmt_288 | StmtNode | load | 0x359fd8 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x359fd8 | 145 |
| expr_291 | ExprNode | (unique, 0x100000c7, 8) (register, 0x40c8, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x359fd8 | 146 |
| expr_293 | ExprNode | (unique, 0x100003e7, 8) (register, 0x40a8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x359fd8 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ef, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x359fdc | 148 |
| expr_297 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x359fdc | 149 |
| expr_299 | ExprNode | None (ram, 0x35a1d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x359fdc | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x359fdc | 151 |
| expr_303 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x359fdc | 152 |
| expr_305 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (ram, 0x994750, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x359fdc | 153 |
| expr_307 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x359fe0 | 154 |
| expr_309 | ExprNode | (unique, 0x100003f7, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_310 | StmtNode | load | 0x359fe0 | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x359fe0 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f7, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x359fe4 | 157 |
| expr_315 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x359fe8 | 158 |
| expr_317 | ExprNode | (unique, 0x100003ff, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_318 | StmtNode | store | 0x359fe8 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x359fe8 | 160 |
| expr_321 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x316, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x359fe8 | 161 |
| expr_323 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x316, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x359fe8 | 162 |
| expr_325 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x316, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x359fe8 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ff, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x359fec | 164 |
| expr_329 | ExprNode | None (ram, 0x35a1d8, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x359ff4 | 165 |
| expr_331 | ExprNode | (register, 0x4048, 8) (ram, 0x994740, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x359ff8 | 166 |
| expr_333 | ExprNode | (unique, 0x10000267, 8) (unique, 0x1000025f, 8), (register, 0x4048, 8) | — | — |
| stmt_334 | StmtNode | load | 0x359ff8 | 167 |
| expr_335 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x359ff8 | 168 |
| expr_337 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4008, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x359ff8 | 169 |
| expr_339 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000267, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x359ffc | 170 |
| expr_341 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_342 | StmtNode | load | 0x359ffc | 171 |
| expr_343 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x359ffc | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026f, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x35a000 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x35a004 | 174 |
| expr_349 | ExprNode | (register, 0x4058, 8) (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x35a008 | 175 |
| expr_351 | ExprNode | (unique, 0x83700, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x35a008 | 176 |
| expr_353 | ExprNode | (unique, 0x10000277, 8) (register, 0x4050, 8), (unique, 0x83700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x35a008 | 177 |
| expr_355 | ExprNode | (register, 0x4050, 8) (unique, 0x10000277, 8) | — | — |
| stmt_356 | StmtNode | load | 0x35a00c | 178 |
| expr_357 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_358 | StmtNode | load | 0x35a00c | 179 |
| expr_359 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x35a00c | 180 |
| expr_361 | ExprNode | (unique, 0x48500, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | load | 0x35a010 | 181 |
| expr_363 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000027f, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x35a010 | 182 |
| expr_365 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x10000287, 8), (const, 0x14, 8) | — | — |
| stmt_366 | StmtNode | load | 0x35a010 | 183 |
| expr_367 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x35a010 | 184 |
| expr_369 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x35a010 | 185 |
| expr_371 | ExprNode | (unique, 0x1000027f, 8) (unique, 0xef00, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x35a010 | 186 |
| expr_373 | ExprNode | (unique, 0x10000287, 8) (register, 0x4050, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x35a010 | 187 |
| expr_375 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000028f, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x35a014 | 188 |
| expr_377 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x35a014 | 189 |
| expr_379 | ExprNode | None (ram, 0x35a114, 1), (unique, 0x31600, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x35a018 | 190 |
| expr_381 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000297, 8), (register, 0x4048, 8) | — | — |
| stmt_382 | StmtNode | load | 0x35a018 | 191 |
| expr_383 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x35a018 | 192 |
| expr_385 | ExprNode | (unique, 0x10000297, 8) (register, 0x4000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x35a018 | 193 |
| expr_387 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000029f, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x35a01c | 194 |
| expr_389 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_390 | StmtNode | load | 0x35a01c | 195 |
| expr_391 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x35a01c | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a7, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x35a020 | 197 |
| expr_395 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x35a024 | 198 |
| expr_397 | ExprNode | None (ram, 0x35a0a8, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x35a028 | 199 |
| expr_399 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x35a02c | 200 |
| expr_401 | ExprNode | None (ram, 0x35a0b8, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x35a034 | 201 |
| expr_403 | ExprNode | (register, 0x4048, 8) (ram, 0x994740, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x35a038 | 202 |
| expr_405 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100001d7, 8), (register, 0x4048, 8) | — | — |
| stmt_406 | StmtNode | load | 0x35a038 | 203 |
| expr_407 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x35a038 | 204 |
| expr_409 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4008, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x35a038 | 205 |
| expr_411 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001df, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x35a03c | 206 |
| expr_413 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_414 | StmtNode | load | 0x35a03c | 207 |
| expr_415 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x35a03c | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x35a040 | 209 |
| expr_419 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x35a044 | 210 |
| expr_421 | ExprNode | (register, 0x4058, 8) (register, 0x108, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x35a048 | 211 |
| expr_423 | ExprNode | (unique, 0x83700, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x35a048 | 212 |
| expr_425 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4050, 8), (unique, 0x83700, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x35a048 | 213 |
| expr_427 | ExprNode | (register, 0x4050, 8) (unique, 0x100001ef, 8) | — | — |
| stmt_428 | StmtNode | load | 0x35a04c | 214 |
| expr_429 | ExprNode | (unique, 0x100001f7, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x35a04c | 215 |
| expr_431 | ExprNode | (register, 0x40b8, 8) (unique, 0x100001f7, 8) | — | — |
| stmt_432 | StmtNode | load | 0x35a050 | 216 |
| expr_433 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100001ff, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x35a050 | 217 |
| expr_435 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x10000207, 8), (const, 0xc, 8) | — | — |
| stmt_436 | StmtNode | load | 0x35a050 | 218 |
| expr_437 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x35a050 | 219 |
| expr_439 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x35a050 | 220 |
| expr_441 | ExprNode | (unique, 0x100001ff, 8) (unique, 0xef00, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x35a050 | 221 |
| expr_443 | ExprNode | (unique, 0x10000207, 8) (register, 0x4050, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x35a050 | 222 |
| expr_445 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000020f, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x35a054 | 223 |
| expr_447 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | branch | 0x35a054 | 224 |
| expr_449 | ExprNode | None (ram, 0x35a1a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x35a058 | 225 |
| expr_451 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000217, 8), (register, 0x4048, 8) | — | — |
| stmt_452 | StmtNode | load | 0x35a058 | 226 |
| expr_453 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x35a058 | 227 |
| expr_455 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x35a058 | 228 |
| expr_457 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000021f, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x35a05c | 229 |
| expr_459 | ExprNode | (unique, 0x10000227, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_460 | StmtNode | load | 0x35a05c | 230 |
| expr_461 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x35a05c | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x359ec0 | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 1 | 0x359ec4 | (unique, 0x10000147, 8) = (unique, 0x1000013f, 8) + (register, 0x4040, 8) | (unique, 0x10000147, 8) | (unique, 0x1000013f, 8), (register, 0x4040, 8) | exact |
| 2 | 0x359ec4 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x359ec4 | (unique, 0x1000013f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000013f, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x359ec4 | (unique, 0xe300, 8) = cast((unique, 0x10000147, 8)) | (unique, 0xe300, 8) | (unique, 0x10000147, 8) | inferred |
| 5 | 0x359ec8 | (unique, 0x31600, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x359ec8 | if ((unique, 0x31600, 1)) goto (ram, 0x35a1e8, 1) |  | (ram, 0x35a1e8, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x359ed0 | (unique, 0x10000157, 8) = (unique, 0x1000014f, 8) + (register, 0x4040, 8) | (unique, 0x10000157, 8) | (unique, 0x1000014f, 8), (register, 0x4040, 8) | exact |
| 8 | 0x359ed0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x359ed0 | (unique, 0x1000014f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x359ed0 | (unique, 0xe300, 8) = cast((unique, 0x10000157, 8)) | (unique, 0xe300, 8) | (unique, 0x10000157, 8) | inferred |
| 11 | 0x359ed4 | (unique, 0x31400, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 12 | 0x359ed4 | if ((unique, 0x31400, 1)) goto (ram, 0x359f18, 1) |  | (ram, 0x359f18, 1), (unique, 0x31400, 1) | inferred |
| 13 | 0x359eec | (unique, 0x10000167, 8) = (unique, 0x1000015f, 8) + (const, 0x268, 8) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (const, 0x268, 8) | exact |
| 14 | 0x359eec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x359eec | (unique, 0x1000015f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000015f, 8) | (ram, 0x99a358, 8) | inferred |
| 16 | 0x359eec | (unique, 0xc200, 8) = cast((unique, 0x10000167, 8)) | (unique, 0xc200, 8) | (unique, 0x10000167, 8) | inferred |
| 17 | 0x359ef4 | (unique, 0x1000016f, 8) = (register, 0x4040, 8)((ram, 0x994750, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4)) | (unique, 0x1000016f, 8) | (register, 0x4040, 8), (ram, 0x994750, 8), (register, 0x4008, 8), (... | inferred |
| 18 | 0x359ef4 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x51, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x51, 4) | inferred |
| 19 | 0x359ef4 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x51, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x51, 4) | inferred |
| 20 | 0x359ef4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x51, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x51, 4) | inferred |
| 21 | 0x359ef4 | (register, 0x4000, 8) = cast((unique, 0x1000016f, 8)) | (register, 0x4000, 8) | (unique, 0x1000016f, 8) | inferred |
| 22 | 0x359efc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x359efc | if ((unique, 0x31600, 1)) goto (ram, 0x35a1e8, 1) |  | (ram, 0x35a1e8, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x359f0c | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x58, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 25 | 0x359f0c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x5a, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x5a, 4) | inferred |
| 26 | 0x359f0c | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x5a, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x5a, 4) | inferred |
| 27 | 0x359f0c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5a, 4) | inferred |
| 28 | 0x359f10 | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 29 | 0x359f14 | (unique, 0x1000017f, 8) = (unique, 0x10000177, 8) + (register, 0x4040, 8) | (unique, 0x1000017f, 8) | (unique, 0x10000177, 8), (register, 0x4040, 8) | exact |
| 30 | 0x359f14 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 31 | 0x359f14 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x63, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x63, 4) | inferred |
| 32 | 0x359f14 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x63, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x63, 4) | inferred |
| 33 | 0x359f14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x63, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x63, 4) | inferred |
| 34 | 0x359f14 | (unique, 0x10000177, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x359f14 | (unique, 0xe300, 8) = cast((unique, 0x1000017f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000017f, 8) | inferred |
| 36 | 0x359f18 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x359f18 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 38 | 0x359f18 | (ram, 0x994750, 8) = phi((ram, 0x994750, 8), (ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (ram, 0x994750, 8) | inferred |
| 39 | 0x359f18 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 40 | 0x359f1c | (unique, 0x10000187, 8) = (register, 0x40c0, 8) + (const, 0x50, 8) | (unique, 0x10000187, 8) | (register, 0x40c0, 8), (const, 0x50, 8) | exact |
| 41 | 0x359f1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x359f1c | (unique, 0xc000, 8) = cast((unique, 0x10000187, 8)) | (unique, 0xc000, 8) | (unique, 0x10000187, 8) | inferred |
| 43 | 0x359f24 | (ram, 0x35ab9c, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x35ab9c, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 44 | 0x359f24 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x6b, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x6b, 4) | inferred |
| 45 | 0x359f24 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x6b, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x6b, 4) | inferred |
| 46 | 0x359f24 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6b, 4) | inferred |
| 47 | 0x359f30 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x359f3c | (unique, 0x24100, 8) = (register, 0x40c0, 8) + (register, 0x40c8, 8) | (unique, 0x24100, 8) | (register, 0x40c0, 8), (register, 0x40c8, 8) | exact |
| 49 | 0x359f3c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x359f3c | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 51 | 0x359f3c | (ram, 0x994750, 8) = phi((ram, 0x994750, 8), (ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (ram, 0x994750, 8) | inferred |
| 52 | 0x359f3c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 53 | 0x359f3c | (unique, 0x1000012f, 4) = copy((ram, 0x994740, 4)) | (unique, 0x1000012f, 4) | (ram, 0x994740, 4) | inferred |
| 54 | 0x359f40 | (unique, 0x1000018f, 8) = (unique, 0x24100, 8) + (const, 0x20, 8) | (unique, 0x1000018f, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | exact |
| 55 | 0x359f40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x359f40 | (unique, 0xc000, 8) = cast((unique, 0x1000018f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018f, 8) | inferred |
| 57 | 0x359f58 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 58 | 0x359f5c | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 59 | 0x359f60 | (unique, 0x10000347, 8) = (unique, 0x1000033f, 8) + (register, 0x4040, 8) | (unique, 0x10000347, 8) | (unique, 0x1000033f, 8), (register, 0x4040, 8) | exact |
| 60 | 0x359f60 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 61 | 0x359f60 | (unique, 0x1000033f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000033f, 8) | (register, 0x4008, 8) | inferred |
| 62 | 0x359f60 | (unique, 0xe300, 8) = cast((unique, 0x10000347, 8)) | (unique, 0xe300, 8) | (unique, 0x10000347, 8) | inferred |
| 63 | 0x359f64 | (unique, 0x10000357, 8) = (unique, 0x1000034f, 8) + (register, 0x4040, 8) | (unique, 0x10000357, 8) | (unique, 0x1000034f, 8), (register, 0x4040, 8) | exact |
| 64 | 0x359f64 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 65 | 0x359f64 | (unique, 0x1000034f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000034f, 8) | (register, 0x4000, 8) | inferred |
| 66 | 0x359f64 | (unique, 0xe300, 8) = cast((unique, 0x10000357, 8)) | (unique, 0xe300, 8) | (unique, 0x10000357, 8) | inferred |
| 67 | 0x359f68 | (unique, 0x1000035f, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x1000035f, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 68 | 0x359f68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x359f68 | (unique, 0xc000, 8) = cast((unique, 0x1000035f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035f, 8) | inferred |
| 70 | 0x359f6c | (unique, 0x10000367, 8) = (register, 0x4050, 8) + (const, 0x20, 8) | (unique, 0x10000367, 8) | (register, 0x4050, 8), (const, 0x20, 8) | exact |
| 71 | 0x359f6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x359f6c | (unique, 0xc000, 8) = cast((unique, 0x10000367, 8)) | (unique, 0xc000, 8) | (unique, 0x10000367, 8) | inferred |
| 73 | 0x359f70 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 74 | 0x359f74 | (register, 0x4058, 8) = int_zext((register, 0x108, 1)) | (register, 0x4058, 8) | (register, 0x108, 1) | inferred |
| 75 | 0x359f78 | (unique, 0x83700, 8) = int_mult((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x83700, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 76 | 0x359f78 | (unique, 0x1000036f, 8) = (register, 0x4048, 8) + (unique, 0x83700, 8) | (unique, 0x1000036f, 8) | (register, 0x4048, 8), (unique, 0x83700, 8) | exact |
| 77 | 0x359f78 | (register, 0x4048, 8) = cast((unique, 0x1000036f, 8)) | (register, 0x4048, 8) | (unique, 0x1000036f, 8) | inferred |
| 78 | 0x359f7c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 79 | 0x359f80 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 80 | 0x359f84 | (register, 0x4060, 8) = int_zext((register, 0x108, 1)) | (register, 0x4060, 8) | (register, 0x108, 1) | inferred |
| 81 | 0x359f88 | (register, 0x4060, 8) = int_mult((register, 0x4060, 8), (const, 0x28, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 82 | 0x359f8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000377, 8) | exact |
| 83 | 0x359f8c | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 84 | 0x359f8c | (unique, 0x10000377, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000377, 8) | (unique, 0xc000, 8) | inferred |
| 85 | 0x359f90 | (unique, 0x1000037f, 8) = (register, 0x4050, 8) + (register, 0x4060, 8) | (unique, 0x1000037f, 8) | (register, 0x4050, 8), (register, 0x4060, 8) | exact |
| 86 | 0x359f90 | *((unique, 0xe300, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | exact |
| 87 | 0x359f90 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x2c6, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x2c6, 4) | inferred |
| 88 | 0x359f90 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x2c6, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x2c6, 4) | inferred |
| 89 | 0x359f90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c6, 4) | inferred |
| 90 | 0x359f90 | (unique, 0xe300, 8) = cast((unique, 0x1000037f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000037f, 8) | inferred |
| 91 | 0x359f94 | (unique, 0x1000038f, 8) = (unique, 0x10000387, 8) + (register, 0x4040, 8) | (unique, 0x1000038f, 8) | (unique, 0x10000387, 8), (register, 0x4040, 8) | exact |
| 92 | 0x359f94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 93 | 0x359f94 | (unique, 0x10000387, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000387, 8) | (register, 0x4000, 8) | inferred |
| 94 | 0x359f94 | (unique, 0xe300, 8) = cast((unique, 0x1000038f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000038f, 8) | inferred |
| 95 | 0x359f98 | (unique, 0x10000397, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000397, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 96 | 0x359f98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x359f98 | (unique, 0xc000, 8) = cast((unique, 0x10000397, 8)) | (unique, 0xc000, 8) | (unique, 0x10000397, 8) | inferred |
| 98 | 0x359f9c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 99 | 0x359fa0 | (register, 0x4050, 8) = int_zext((register, 0x108, 1)) | (register, 0x4050, 8) | (register, 0x108, 1) | inferred |
| 100 | 0x359fa4 | (unique, 0x83700, 8) = int_mult((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x83700, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 101 | 0x359fa4 | (register, 0x4040, 8) = (register, 0x4040, 8) + (unique, 0x83700, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x83700, 8) | exact |
| 102 | 0x359fa8 | (unique, 0x1000039f, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x1000039f, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 103 | 0x359fa8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 104 | 0x359fa8 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x2e0, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x2e0, 4) | inferred |
| 105 | 0x359fa8 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x2e0, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x2e0, 4) | inferred |
| 106 | 0x359fa8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e0, 4) | inferred |
| 107 | 0x359fa8 | (unique, 0xc000, 8) = cast((unique, 0x1000039f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039f, 8) | inferred |
| 108 | 0x359fac | (unique, 0x24100, 8) = (register, 0x40c0, 8) + (register, 0x40c8, 8) | (unique, 0x24100, 8) | (register, 0x40c0, 8), (register, 0x40c8, 8) | exact |
| 109 | 0x359fb4 | (unique, 0x100003a7, 8) = (unique, 0x24100, 8) + (const, 0x8, 8) | (unique, 0x100003a7, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | exact |
| 110 | 0x359fb4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x359fb4 | (unique, 0xc200, 8) = cast((unique, 0x100003a7, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a7, 8) | inferred |
| 112 | 0x359fbc | (unique, 0x100003b7, 8) = (unique, 0x100003af, 8) + (unique, 0x100000b7, 8) | (unique, 0x100003b7, 8) | (unique, 0x100003af, 8), (unique, 0x100000b7, 8) | exact |
| 113 | 0x359fbc | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 114 | 0x359fbc | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x2f4, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x2f4, 4) | inferred |
| 115 | 0x359fbc | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x2f4, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x2f4, 4) | inferred |
| 116 | 0x359fbc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2f4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2f4, 4) | inferred |
| 117 | 0x359fbc | (unique, 0x100000b7, 8) = (register, 0x40c8, 8) + (const, 0x8, 8) | (unique, 0x100000b7, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | exact |
| 118 | 0x359fbc | (unique, 0x100003af, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003af, 8) | (register, 0x40a8, 8) | inferred |
| 119 | 0x359fbc | (unique, 0xc200, 8) = cast((unique, 0x100003b7, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b7, 8) | inferred |
| 120 | 0x359fc0 | (unique, 0x100003bf, 8) = (unique, 0x24100, 8) + (const, 0x10, 8) | (unique, 0x100003bf, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | exact |
| 121 | 0x359fc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x359fc0 | (unique, 0xc200, 8) = cast((unique, 0x100003bf, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bf, 8) | inferred |
| 123 | 0x359fc4 | (unique, 0x100003cf, 8) = (unique, 0x100003c7, 8) + (unique, 0x100000bf, 8) | (unique, 0x100003cf, 8) | (unique, 0x100003c7, 8), (unique, 0x100000bf, 8) | exact |
| 124 | 0x359fc4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 125 | 0x359fc4 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x2f8, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x2f8, 4) | inferred |
| 126 | 0x359fc4 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x2f8, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x2f8, 4) | inferred |
| 127 | 0x359fc4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2f8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2f8, 4) | inferred |
| 128 | 0x359fc4 | (unique, 0x100000bf, 8) = (register, 0x40c8, 8) + (const, 0x10, 8) | (unique, 0x100000bf, 8) | (register, 0x40c8, 8), (const, 0x10, 8) | exact |
| 129 | 0x359fc4 | (unique, 0x100003c7, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003c7, 8) | (register, 0x40a8, 8) | inferred |
| 130 | 0x359fc4 | (unique, 0xc200, 8) = cast((unique, 0x100003cf, 8)) | (unique, 0xc200, 8) | (unique, 0x100003cf, 8) | inferred |
| 131 | 0x359fc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 132 | 0x359fc8 | if ((unique, 0x31600, 1)) goto (ram, 0x359fdc, 1) |  | (ram, 0x359fdc, 1), (unique, 0x31600, 1) | inferred |
| 133 | 0x359fcc | (unique, 0x100003d7, 8) = (register, 0x4048, 8) + (const, 0x64, 8) | (unique, 0x100003d7, 8) | (register, 0x4048, 8), (const, 0x64, 8) | exact |
| 134 | 0x359fcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x359fcc | (unique, 0xc000, 8) = cast((unique, 0x100003d7, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d7, 8) | inferred |
| 136 | 0x359fd0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 137 | 0x359fd4 | (unique, 0x100003df, 8) = (register, 0x4048, 8) + (const, 0x64, 8) | (unique, 0x100003df, 8) | (register, 0x4048, 8), (const, 0x64, 8) | exact |
| 138 | 0x359fd4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 139 | 0x359fd4 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x306, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x306, 4) | inferred |
| 140 | 0x359fd4 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x306, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x306, 4) | inferred |
| 141 | 0x359fd4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x306, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x306, 4) | inferred |
| 142 | 0x359fd4 | (unique, 0xc000, 8) = cast((unique, 0x100003df, 8)) | (unique, 0xc000, 8) | (unique, 0x100003df, 8) | inferred |
| 143 | 0x359fd8 | (unique, 0x100003ef, 8) = (unique, 0x100003e7, 8) + (unique, 0x100000c7, 8) | (unique, 0x100003ef, 8) | (unique, 0x100003e7, 8), (unique, 0x100000c7, 8) | exact |
| 144 | 0x359fd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x359fd8 | (unique, 0x100000c7, 8) = (register, 0x40c8, 8) + (const, 0x10, 8) | (unique, 0x100000c7, 8) | (register, 0x40c8, 8), (const, 0x10, 8) | exact |
| 146 | 0x359fd8 | (unique, 0x100003e7, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003e7, 8) | (register, 0x40a8, 8) | inferred |
| 147 | 0x359fd8 | (unique, 0xc200, 8) = cast((unique, 0x100003ef, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ef, 8) | inferred |
| 148 | 0x359fdc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 149 | 0x359fdc | if ((unique, 0x31600, 1)) goto (ram, 0x35a1d8, 1) |  | (ram, 0x35a1d8, 1), (unique, 0x31600, 1) | inferred |
| 150 | 0x359fdc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 151 | 0x359fdc | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 152 | 0x359fdc | (ram, 0x994750, 8) = phi((ram, 0x994750, 8), (ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (ram, 0x994750, 8) | inferred |
| 153 | 0x359fdc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 154 | 0x359fe0 | (unique, 0x100003f7, 8) = (register, 0x4040, 8) + (const, 0x64, 8) | (unique, 0x100003f7, 8) | (register, 0x4040, 8), (const, 0x64, 8) | exact |
| 155 | 0x359fe0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x359fe0 | (unique, 0xc000, 8) = cast((unique, 0x100003f7, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f7, 8) | inferred |
| 157 | 0x359fe4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 158 | 0x359fe8 | (unique, 0x100003ff, 8) = (register, 0x4040, 8) + (const, 0x64, 8) | (unique, 0x100003ff, 8) | (register, 0x4040, 8), (const, 0x64, 8) | exact |
| 159 | 0x359fe8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 160 | 0x359fe8 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x316, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x316, 4) | inferred |
| 161 | 0x359fe8 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x316, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x316, 4) | inferred |
| 162 | 0x359fe8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x316, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x316, 4) | inferred |
| 163 | 0x359fe8 | (unique, 0xc000, 8) = cast((unique, 0x100003ff, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ff, 8) | inferred |
| 164 | 0x359fec | branch((ram, 0x35a1d8, 1)) |  | (ram, 0x35a1d8, 1) | inferred |
| 165 | 0x359ff4 | (register, 0x4048, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4048, 8) | (ram, 0x994740, 4) | inferred |
| 166 | 0x359ff8 | (unique, 0x10000267, 8) = (unique, 0x1000025f, 8) + (register, 0x4048, 8) | (unique, 0x10000267, 8) | (unique, 0x1000025f, 8), (register, 0x4048, 8) | exact |
| 167 | 0x359ff8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 168 | 0x359ff8 | (unique, 0x1000025f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000025f, 8) | (register, 0x4008, 8) | inferred |
| 169 | 0x359ff8 | (unique, 0xe300, 8) = cast((unique, 0x10000267, 8)) | (unique, 0xe300, 8) | (unique, 0x10000267, 8) | inferred |
| 170 | 0x359ffc | (unique, 0x1000026f, 8) = (register, 0x4050, 8) + (const, 0x20, 8) | (unique, 0x1000026f, 8) | (register, 0x4050, 8), (const, 0x20, 8) | exact |
| 171 | 0x359ffc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x359ffc | (unique, 0xc000, 8) = cast((unique, 0x1000026f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026f, 8) | inferred |
| 173 | 0x35a000 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 174 | 0x35a004 | (register, 0x4058, 8) = int_zext((register, 0x108, 1)) | (register, 0x4058, 8) | (register, 0x108, 1) | inferred |
| 175 | 0x35a008 | (unique, 0x83700, 8) = int_mult((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x83700, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 176 | 0x35a008 | (unique, 0x10000277, 8) = (register, 0x4050, 8) + (unique, 0x83700, 8) | (unique, 0x10000277, 8) | (register, 0x4050, 8), (unique, 0x83700, 8) | exact |
| 177 | 0x35a008 | (register, 0x4050, 8) = cast((unique, 0x10000277, 8)) | (register, 0x4050, 8) | (unique, 0x10000277, 8) | inferred |
| 178 | 0x35a00c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 179 | 0x35a00c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 180 | 0x35a00c | (unique, 0x48500, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 181 | 0x35a010 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000027f, 8) | exact |
| 182 | 0x35a010 | (unique, 0x1000028f, 8) = (unique, 0x10000287, 8) + (const, 0x14, 8) | (unique, 0x1000028f, 8) | (unique, 0x10000287, 8), (const, 0x14, 8) | exact |
| 183 | 0x35a010 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 184 | 0x35a010 | (unique, 0xef00, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 185 | 0x35a010 | (unique, 0x1000027f, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000027f, 8) | (unique, 0xef00, 8) | inferred |
| 186 | 0x35a010 | (unique, 0x10000287, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000287, 8) | (register, 0x4050, 8) | inferred |
| 187 | 0x35a010 | (unique, 0x47f00, 8) = cast((unique, 0x1000028f, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000028f, 8) | inferred |
| 188 | 0x35a014 | (unique, 0x31600, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 189 | 0x35a014 | if ((unique, 0x31600, 1)) goto (ram, 0x35a114, 1) |  | (ram, 0x35a114, 1), (unique, 0x31600, 1) | inferred |
| 190 | 0x35a018 | (unique, 0x1000029f, 8) = (unique, 0x10000297, 8) + (register, 0x4048, 8) | (unique, 0x1000029f, 8) | (unique, 0x10000297, 8), (register, 0x4048, 8) | exact |
| 191 | 0x35a018 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 192 | 0x35a018 | (unique, 0x10000297, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000297, 8) | (register, 0x4000, 8) | inferred |
| 193 | 0x35a018 | (unique, 0xe300, 8) = cast((unique, 0x1000029f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000029f, 8) | inferred |
| 194 | 0x35a01c | (unique, 0x100002a7, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x100002a7, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 195 | 0x35a01c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x35a01c | (unique, 0xc000, 8) = cast((unique, 0x100002a7, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a7, 8) | inferred |
| 197 | 0x35a020 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 198 | 0x35a024 | if ((register, 0x108, 1)) goto (ram, 0x35a0a8, 1) |  | (ram, 0x35a0a8, 1), (register, 0x108, 1) | inferred |
| 199 | 0x35a028 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 200 | 0x35a02c | branch((ram, 0x35a0b8, 1)) |  | (ram, 0x35a0b8, 1) | inferred |
| 201 | 0x35a034 | (register, 0x4048, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4048, 8) | (ram, 0x994740, 4) | inferred |
| 202 | 0x35a038 | (unique, 0x100001df, 8) = (unique, 0x100001d7, 8) + (register, 0x4048, 8) | (unique, 0x100001df, 8) | (unique, 0x100001d7, 8), (register, 0x4048, 8) | exact |
| 203 | 0x35a038 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 204 | 0x35a038 | (unique, 0x100001d7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001d7, 8) | (register, 0x4008, 8) | inferred |
| 205 | 0x35a038 | (unique, 0xe300, 8) = cast((unique, 0x100001df, 8)) | (unique, 0xe300, 8) | (unique, 0x100001df, 8) | inferred |
| 206 | 0x35a03c | (unique, 0x100001e7, 8) = (register, 0x4050, 8) + (const, 0x20, 8) | (unique, 0x100001e7, 8) | (register, 0x4050, 8), (const, 0x20, 8) | exact |
| 207 | 0x35a03c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 208 | 0x35a03c | (unique, 0xc000, 8) = cast((unique, 0x100001e7, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e7, 8) | inferred |
| 209 | 0x35a040 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 210 | 0x35a044 | (register, 0x4058, 8) = int_zext((register, 0x108, 1)) | (register, 0x4058, 8) | (register, 0x108, 1) | inferred |
| 211 | 0x35a048 | (unique, 0x83700, 8) = int_mult((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x83700, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 212 | 0x35a048 | (unique, 0x100001ef, 8) = (register, 0x4050, 8) + (unique, 0x83700, 8) | (unique, 0x100001ef, 8) | (register, 0x4050, 8), (unique, 0x83700, 8) | exact |
| 213 | 0x35a048 | (register, 0x4050, 8) = cast((unique, 0x100001ef, 8)) | (register, 0x4050, 8) | (unique, 0x100001ef, 8) | inferred |
| 214 | 0x35a04c | (unique, 0x100001f7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001f7, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 215 | 0x35a04c | (register, 0x40b8, 8) = cast((unique, 0x100001f7, 8)) | (register, 0x40b8, 8) | (unique, 0x100001f7, 8) | inferred |
| 216 | 0x35a050 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100001ff, 8) | exact |
| 217 | 0x35a050 | (unique, 0x1000020f, 8) = (unique, 0x10000207, 8) + (const, 0xc, 8) | (unique, 0x1000020f, 8) | (unique, 0x10000207, 8), (const, 0xc, 8) | exact |
| 218 | 0x35a050 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 219 | 0x35a050 | (unique, 0xef00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 220 | 0x35a050 | (unique, 0x100001ff, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001ff, 8) | (unique, 0xef00, 8) | inferred |
| 221 | 0x35a050 | (unique, 0x10000207, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000207, 8) | (register, 0x4050, 8) | inferred |
| 222 | 0x35a050 | (unique, 0x47f00, 8) = cast((unique, 0x1000020f, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000020f, 8) | inferred |
| 223 | 0x35a054 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 224 | 0x35a054 | if ((unique, 0x31600, 1)) goto (ram, 0x35a1a4, 1) |  | (ram, 0x35a1a4, 1), (unique, 0x31600, 1) | inferred |
| 225 | 0x35a058 | (unique, 0x1000021f, 8) = (unique, 0x10000217, 8) + (register, 0x4048, 8) | (unique, 0x1000021f, 8) | (unique, 0x10000217, 8), (register, 0x4048, 8) | exact |
| 226 | 0x35a058 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 227 | 0x35a058 | (unique, 0x10000217, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8) | inferred |
| 228 | 0x35a058 | (unique, 0xe300, 8) = cast((unique, 0x1000021f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000021f, 8) | inferred |
| 229 | 0x35a05c | (unique, 0x10000227, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000227, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 230 | 0x35a05c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 231 | 0x35a05c | (unique, 0xc000, 8) = cast((unique, 0x10000227, 8)) | (unique, 0xc000, 8) | (unique, 0x10000227, 8) | inferred |
| 232 | 0x35a060 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 233 | 0x35a064 | if ((register, 0x108, 1)) goto (ram, 0x35a0c0, 1) |  | (ram, 0x35a0c0, 1), (register, 0x108, 1) | inferred |
| 234 | 0x35a068 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 235 | 0x35a06c | branch((ram, 0x35a0d0, 1)) |  | (ram, 0x35a0d0, 1) | inferred |
| 236 | 0x35a070 | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 237 | 0x35a074 | (unique, 0x1000019f, 8) = (unique, 0x10000197, 8) + (register, 0x4040, 8) | (unique, 0x1000019f, 8) | (unique, 0x10000197, 8), (register, 0x4040, 8) | exact |
| 238 | 0x35a074 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 239 | 0x35a074 | (unique, 0x10000197, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000197, 8) | (register, 0x4008, 8) | inferred |
| 240 | 0x35a074 | (unique, 0xe300, 8) = cast((unique, 0x1000019f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000019f, 8) | inferred |
| 241 | 0x35a078 | (unique, 0x100001af, 8) = (unique, 0x100001a7, 8) + (register, 0x4040, 8) | (unique, 0x100001af, 8) | (unique, 0x100001a7, 8), (register, 0x4040, 8) | exact |
| 242 | 0x35a078 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 243 | 0x35a078 | (unique, 0x100001a7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8) | inferred |
| 244 | 0x35a078 | (unique, 0xe300, 8) = cast((unique, 0x100001af, 8)) | (unique, 0xe300, 8) | (unique, 0x100001af, 8) | inferred |
| 245 | 0x35a07c | (unique, 0x100001b7, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x100001b7, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 246 | 0x35a07c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 247 | 0x35a07c | (unique, 0xc000, 8) = cast((unique, 0x100001b7, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b7, 8) | inferred |
| 248 | 0x35a080 | (unique, 0x100001bf, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x100001bf, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 249 | 0x35a080 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x35a080 | (unique, 0xc000, 8) = cast((unique, 0x100001bf, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bf, 8) | inferred |
| 251 | 0x35a084 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 252 | 0x35a088 | (register, 0x4050, 8) = int_zext((register, 0x108, 1)) | (register, 0x4050, 8) | (register, 0x108, 1) | inferred |
| 253 | 0x35a08c | (unique, 0x83700, 8) = int_mult((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x83700, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 254 | 0x35a08c | (unique, 0x100001c7, 8) = (register, 0x4048, 8) + (unique, 0x83700, 8) | (unique, 0x100001c7, 8) | (register, 0x4048, 8), (unique, 0x83700, 8) | exact |
| 255 | 0x35a08c | (register, 0x4048, 8) = cast((unique, 0x100001c7, 8)) | (register, 0x4048, 8) | (unique, 0x100001c7, 8) | inferred |
| 256 | 0x35a090 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 257 | 0x35a090 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 258 | 0x35a090 | (unique, 0x48500, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 259 | 0x35a094 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 260 | 0x35a098 | (register, 0x4058, 8) = int_zext((register, 0x108, 1)) | (register, 0x4058, 8) | (register, 0x108, 1) | inferred |
| 261 | 0x35a09c | (unique, 0x83700, 8) = int_mult((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x83700, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 262 | 0x35a09c | (unique, 0x100001cf, 8) = (register, 0x4040, 8) + (unique, 0x83700, 8) | (unique, 0x100001cf, 8) | (register, 0x4040, 8), (unique, 0x83700, 8) | exact |
| 263 | 0x35a09c | (register, 0x4040, 8) = cast((unique, 0x100001cf, 8)) | (register, 0x4040, 8) | (unique, 0x100001cf, 8) | inferred |
| 264 | 0x35a0a0 | *((register, 0x4040, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x48400, 8) | exact |
| 265 | 0x35a0a0 | *((unique, 0x74100, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x48700, 8) | exact |
| 266 | 0x35a0a0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x11f, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x11f, 4) | inferred |
| 267 | 0x35a0a0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x121, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x121, 4) | inferred |
| 268 | 0x35a0a0 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x11f, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x11f, 4) | inferred |
| 269 | 0x35a0a0 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x121, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x121, 4) | inferred |
| 270 | 0x35a0a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11f, 4) | inferred |
| 271 | 0x35a0a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x121, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x121, 4) | inferred |
| 272 | 0x35a0a0 | (unique, 0x74100, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 273 | 0x35a0a4 | branch((ram, 0x35a1d8, 1)) |  | (ram, 0x35a1d8, 1) | inferred |
| 274 | 0x35a0a8 | (unique, 0x100002af, 8) = (register, 0x4048, 8) + (const, 0x48, 8) | (unique, 0x100002af, 8) | (register, 0x4048, 8), (const, 0x48, 8) | exact |
| 275 | 0x35a0a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 276 | 0x35a0a8 | (unique, 0xc000, 8) = cast((unique, 0x100002af, 8)) | (unique, 0xc000, 8) | (unique, 0x100002af, 8) | inferred |
| 277 | 0x35a0ac | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 278 | 0x35a0b0 | if ((register, 0x108, 1)) goto (ram, 0x35a0d8, 1) |  | (ram, 0x35a0d8, 1), (register, 0x108, 1) | inferred |
| 279 | 0x35a0b4 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 280 | 0x35a0b8 | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 281 | 0x35a0b8 | (register, 0x40a0, 8) = (register, 0x4048, 8) + (unique, 0x51700, 8) | (register, 0x40a0, 8) | (register, 0x4048, 8), (unique, 0x51700, 8) | exact |
| 282 | 0x35a0b8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 283 | 0x35a0bc | branch((ram, 0x35a0dc, 1)) |  | (ram, 0x35a0dc, 1) | inferred |
| 284 | 0x35a0c0 | (unique, 0x1000022f, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x1000022f, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 285 | 0x35a0c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 286 | 0x35a0c0 | (unique, 0xc000, 8) = cast((unique, 0x1000022f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022f, 8) | inferred |
| 287 | 0x35a0c4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 288 | 0x35a0c8 | if ((register, 0x108, 1)) goto (ram, 0x35a164, 1) |  | (ram, 0x35a164, 1), (register, 0x108, 1) | inferred |
| 289 | 0x35a0cc | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 290 | 0x35a0d0 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 291 | 0x35a0d0 | (unique, 0x10000237, 8) = (register, 0x4040, 8) + (unique, 0x51700, 8) | (unique, 0x10000237, 8) | (register, 0x4040, 8), (unique, 0x51700, 8) | exact |
| 292 | 0x35a0d0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 293 | 0x35a0d0 | (register, 0x40b0, 8) = cast((unique, 0x10000237, 8)) | (register, 0x40b0, 8) | (unique, 0x10000237, 8) | inferred |
| 294 | 0x35a0d4 | branch((ram, 0x35a168, 1)) |  | (ram, 0x35a168, 1) | inferred |
| 295 | 0x35a0d8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 296 | 0x35a0dc | (unique, 0x100002b7, 8) = (unique, 0x48700, 8) + (const, 0x64, 8) | (unique, 0x100002b7, 8) | (unique, 0x48700, 8), (const, 0x64, 8) | exact |
| 297 | 0x35a0dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 298 | 0x35a0dc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 299 | 0x35a0dc | (unique, 0xc000, 8) = cast((unique, 0x100002b7, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b7, 8) | inferred |
| 300 | 0x35a0e0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 301 | 0x35a0e4 | (unique, 0x100002bf, 8) = (unique, 0x48700, 8) + (const, 0x64, 8) | (unique, 0x100002bf, 8) | (unique, 0x48700, 8), (const, 0x64, 8) | exact |
| 302 | 0x35a0e4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 303 | 0x35a0e4 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x20f, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x20f, 4) | inferred |
| 304 | 0x35a0e4 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x20f, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x20f, 4) | inferred |
| 305 | 0x35a0e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20f, 4) | inferred |
| 306 | 0x35a0e4 | (unique, 0xc000, 8) = cast((unique, 0x100002bf, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bf, 8) | inferred |
| 307 | 0x35a0e8 | (unique, 0x100002c7, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x100002c7, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 308 | 0x35a0e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 309 | 0x35a0e8 | (unique, 0xc200, 8) = cast((unique, 0x100002c7, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c7, 8) | inferred |
| 310 | 0x35a0ec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 311 | 0x35a0ec | if ((unique, 0x31600, 1)) goto (ram, 0x35a108, 1) |  | (ram, 0x35a108, 1), (unique, 0x31600, 1) | inferred |
| 312 | 0x35a0ec | (unique, 0x10000137, 4) = copy((unique, 0x1000012f, 4)) | (unique, 0x10000137, 4) | (unique, 0x1000012f, 4) | inferred |
| 313 | 0x35a0f0 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 314 | 0x35a0f0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x215, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x215, 4) | inferred |
| 315 | 0x35a0f0 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x215, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x215, 4) | inferred |
| 316 | 0x35a0f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x215, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x215, 4) | inferred |
| 317 | 0x35a0f8 | (unique, 0x100002cf, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x100002cf, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 318 | 0x35a0f8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 319 | 0x35a0f8 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x21a, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x21a, 4) | inferred |
| 320 | 0x35a0f8 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x21a, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x21a, 4) | inferred |
| 321 | 0x35a0f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21a, 4) | inferred |
| 322 | 0x35a0f8 | (unique, 0xc200, 8) = cast((unique, 0x100002cf, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cf, 8) | inferred |
| 323 | 0x35a104 | (unique, 0x1000013b, 4) = copy((ram, 0x994740, 4)) | (unique, 0x1000013b, 4) | (ram, 0x994740, 4) | inferred |
| 324 | 0x35a108 | (unique, 0x100002d7, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x100002d7, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 325 | 0x35a108 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 326 | 0x35a108 | (register, 0x4040, 4) = phi((unique, 0x10000137, 4), (unique, 0x1000013b, 4)) | (register, 0x4040, 4) | (unique, 0x10000137, 4), (unique, 0x1000013b, 4) | inferred |
| 327 | 0x35a108 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x222, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x222, 4) | inferred |
| 328 | 0x35a108 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 329 | 0x35a108 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x222, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x222, 4) | inferred |
| 330 | 0x35a108 | (ram, 0x994750, 8) = phi((ram, 0x994750, 8), (ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (ram, 0x994750, 8) | inferred |
| 331 | 0x35a108 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x222, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x222, 4) | inferred |
| 332 | 0x35a108 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 333 | 0x35a108 | (unique, 0xc200, 8) = cast((unique, 0x100002d7, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d7, 8) | inferred |
| 334 | 0x35a114 | (register, 0x4040, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 335 | 0x35a114 | (register, 0x4040, 4) = phi((unique, 0x1000012f, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x1000012f, 4), (register, 0x4040, 4) | inferred |
| 336 | 0x35a114 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 337 | 0x35a114 | (ram, 0x994750, 8) = phi((ram, 0x994750, 8), (ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (ram, 0x994750, 8) | inferred |
| 338 | 0x35a114 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 339 | 0x35a118 | (unique, 0x100002e7, 8) = (unique, 0x100002df, 8) + (register, 0x4040, 8) | (unique, 0x100002e7, 8) | (unique, 0x100002df, 8), (register, 0x4040, 8) | exact |
| 340 | 0x35a118 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 341 | 0x35a118 | (unique, 0x100002df, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002df, 8) | (register, 0x4000, 8) | inferred |
| 342 | 0x35a118 | (unique, 0xe300, 8) = cast((unique, 0x100002e7, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e7, 8) | inferred |
| 343 | 0x35a11c | (unique, 0x100002ef, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x100002ef, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 344 | 0x35a11c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 345 | 0x35a11c | (unique, 0xc000, 8) = cast((unique, 0x100002ef, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ef, 8) | inferred |
| 346 | 0x35a120 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 347 | 0x35a124 | (register, 0x4050, 8) = int_zext((register, 0x108, 1)) | (register, 0x4050, 8) | (register, 0x108, 1) | inferred |
| 348 | 0x35a128 | (register, 0x4050, 8) = int_mult((register, 0x4050, 8), (const, 0x28, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 349 | 0x35a12c | (unique, 0x100002f7, 8) = (register, 0x4048, 8) + (register, 0x4050, 8) | (unique, 0x100002f7, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | exact |
| 350 | 0x35a12c | *((unique, 0xe300, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | exact |
| 351 | 0x35a12c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x243, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x243, 4) | inferred |
| 352 | 0x35a12c | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x243, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x243, 4) | inferred |
| 353 | 0x35a12c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x243, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x243, 4) | inferred |
| 354 | 0x35a12c | (unique, 0xe300, 8) = cast((unique, 0x100002f7, 8)) | (unique, 0xe300, 8) | (unique, 0x100002f7, 8) | inferred |
| 355 | 0x35a130 | (unique, 0x10000307, 8) = (unique, 0x100002ff, 8) + (register, 0x4040, 8) | (unique, 0x10000307, 8) | (unique, 0x100002ff, 8), (register, 0x4040, 8) | exact |
| 356 | 0x35a130 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 357 | 0x35a130 | (unique, 0x100002ff, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ff, 8) | (register, 0x4000, 8) | inferred |
| 358 | 0x35a130 | (unique, 0xe300, 8) = cast((unique, 0x10000307, 8)) | (unique, 0xe300, 8) | (unique, 0x10000307, 8) | inferred |
| 359 | 0x35a134 | (unique, 0x1000030f, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x1000030f, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 360 | 0x35a134 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 361 | 0x35a134 | (unique, 0xc000, 8) = cast((unique, 0x1000030f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030f, 8) | inferred |
| 362 | 0x35a138 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 363 | 0x35a13c | (register, 0x4050, 8) = int_zext((register, 0x108, 1)) | (register, 0x4050, 8) | (register, 0x108, 1) | inferred |
| 364 | 0x35a140 | (unique, 0x83700, 8) = int_mult((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x83700, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 365 | 0x35a140 | (register, 0x4048, 8) = (register, 0x4048, 8) + (unique, 0x83700, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x83700, 8) | exact |
| 366 | 0x35a144 | (unique, 0x10000317, 8) = (register, 0x4048, 8) + (const, 0x14, 8) | (unique, 0x10000317, 8) | (register, 0x4048, 8), (const, 0x14, 8) | exact |
| 367 | 0x35a144 | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 368 | 0x35a144 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x25d, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x25d, 4) | inferred |
| 369 | 0x35a144 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x25d, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x25d, 4) | inferred |
| 370 | 0x35a144 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x25d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x25d, 4) | inferred |
| 371 | 0x35a144 | (unique, 0xc000, 8) = cast((unique, 0x10000317, 8)) | (unique, 0xc000, 8) | (unique, 0x10000317, 8) | inferred |
| 372 | 0x35a148 | (unique, 0x10000327, 8) = (unique, 0x1000031f, 8) + (register, 0x4040, 8) | (unique, 0x10000327, 8) | (unique, 0x1000031f, 8), (register, 0x4040, 8) | exact |
| 373 | 0x35a148 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 374 | 0x35a148 | (unique, 0x1000031f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000031f, 8) | (register, 0x4000, 8) | inferred |
| 375 | 0x35a148 | (unique, 0xe300, 8) = cast((unique, 0x10000327, 8)) | (unique, 0xe300, 8) | (unique, 0x10000327, 8) | inferred |
| 376 | 0x35a14c | (unique, 0x1000032f, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x1000032f, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 377 | 0x35a14c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 378 | 0x35a14c | (unique, 0xc000, 8) = cast((unique, 0x1000032f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032f, 8) | inferred |
| 379 | 0x35a150 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 380 | 0x35a154 | (register, 0x4048, 8) = int_zext((register, 0x108, 1)) | (register, 0x4048, 8) | (register, 0x108, 1) | inferred |
| 381 | 0x35a158 | (unique, 0x83700, 8) = int_mult((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x83700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 382 | 0x35a158 | (register, 0x4040, 8) = (register, 0x4040, 8) + (unique, 0x83700, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x83700, 8) | exact |
| 383 | 0x35a15c | (unique, 0x10000337, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x10000337, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 384 | 0x35a15c | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 385 | 0x35a15c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x277, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x277, 4) | inferred |
| 386 | 0x35a15c | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x277, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x277, 4) | inferred |
| 387 | 0x35a15c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x277, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x277, 4) | inferred |
| 388 | 0x35a15c | (unique, 0xc000, 8) = cast((unique, 0x10000337, 8)) | (unique, 0xc000, 8) | (unique, 0x10000337, 8) | inferred |
| 389 | 0x35a160 | branch((ram, 0x35a1d8, 1)) |  | (ram, 0x35a1d8, 1) | inferred |
| 390 | 0x35a164 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 391 | 0x35a168 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 392 | 0x35a168 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 393 | 0x35a168 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x64, 8) | inferred |
| 394 | 0x35a16c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 395 | 0x35a170 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 396 | 0x35a170 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x16f, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x16f, 4) | inferred |
| 397 | 0x35a170 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x16f, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x16f, 4) | inferred |
| 398 | 0x35a170 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16f, 4) | inferred |
| 399 | 0x35a170 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x64, 8) | inferred |
| 400 | 0x35a174 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000f7, 8) | exact |
| 401 | 0x35a174 | (unique, 0x100000f7, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 402 | 0x35a178 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 403 | 0x35a178 | if ((unique, 0x31600, 1)) goto (ram, 0x35a184, 1) |  | (ram, 0x35a184, 1), (unique, 0x31600, 1) | inferred |
| 404 | 0x35a17c | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 405 | 0x35a17c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x175, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x175, 4) | inferred |
| 406 | 0x35a17c | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x175, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x175, 4) | inferred |
| 407 | 0x35a17c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x175, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x175, 4) | inferred |
| 408 | 0x35a180 | *((unique, 0x100000ff, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x0, 8) | exact |
| 409 | 0x35a180 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x178, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x178, 4) | inferred |
| 410 | 0x35a180 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x178, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x178, 4) | inferred |
| 411 | 0x35a180 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x178, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x178, 4) | inferred |
| 412 | 0x35a180 | (unique, 0x100000ff, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 413 | 0x35a184 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 414 | 0x35a184 | (ram, 0x994750, 8) = phi((ram, 0x994750, 8), (ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (ram, 0x994750, 8) | inferred |
| 415 | 0x35a184 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 416 | 0x35a18c | *((unique, 0x10000107, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000107, 8), (register, 0x40b8, 8) | exact |
| 417 | 0x35a18c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x17c, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x17c, 4) | inferred |
| 418 | 0x35a18c | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x17c, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x17c, 4) | inferred |
| 419 | 0x35a18c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17c, 4) | inferred |
| 420 | 0x35a18c | (unique, 0x10000107, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 421 | 0x35a190 | (ram, 0x3230b0, 8)((register, 0x40b0, 8), (const, 0x2, 4)) |  | (ram, 0x3230b0, 8), (register, 0x40b0, 8), (const, 0x2, 4) | inferred |
| 422 | 0x35a190 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x17e, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x17e, 4) | inferred |
| 423 | 0x35a190 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x17e, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x17e, 4) | inferred |
| 424 | 0x35a190 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17e, 4) | inferred |
| 425 | 0x35a19c | (ram, 0x3230b0, 8)((register, 0x40b0, 8), (const, 0x1, 4)) |  | (ram, 0x3230b0, 8), (register, 0x40b0, 8), (const, 0x1, 4) | inferred |
| 426 | 0x35a19c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x182, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x182, 4) | inferred |
| 427 | 0x35a19c | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x182, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x182, 4) | inferred |
| 428 | 0x35a19c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x182, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x182, 4) | inferred |
| 429 | 0x35a1a4 | (unique, 0xb700, 8) = int_sext((ram, 0x994740, 4)) | (unique, 0xb700, 8) | (ram, 0x994740, 4) | inferred |
| 430 | 0x35a1a4 | (unique, 0x10000247, 8) = (unique, 0x1000023f, 8) + (unique, 0xb700, 8) | (unique, 0x10000247, 8) | (unique, 0x1000023f, 8), (unique, 0xb700, 8) | exact |
| 431 | 0x35a1a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 432 | 0x35a1a4 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 433 | 0x35a1a4 | (ram, 0x994750, 8) = phi((ram, 0x994750, 8), (ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (ram, 0x994750, 8) | inferred |
| 434 | 0x35a1a4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 435 | 0x35a1a4 | (unique, 0x1000023f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8) | inferred |
| 436 | 0x35a1a4 | (unique, 0xe300, 8) = cast((unique, 0x10000247, 8)) | (unique, 0xe300, 8) | (unique, 0x10000247, 8) | inferred |
| 437 | 0x35a1ac | (unique, 0x1000024f, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x1000024f, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 438 | 0x35a1ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 439 | 0x35a1ac | (unique, 0xc000, 8) = cast((unique, 0x1000024f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024f, 8) | inferred |
| 440 | 0x35a1b0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 441 | 0x35a1b4 | (register, 0x4048, 8) = int_zext((register, 0x108, 1)) | (register, 0x4048, 8) | (register, 0x108, 1) | inferred |
| 442 | 0x35a1b8 | (unique, 0x83700, 8) = int_mult((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x83700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 443 | 0x35a1b8 | (unique, 0x10000257, 8) = (register, 0x4040, 8) + (unique, 0x83700, 8) | (unique, 0x10000257, 8) | (register, 0x4040, 8), (unique, 0x83700, 8) | exact |
| 444 | 0x35a1b8 | (register, 0x40b0, 8) = cast((unique, 0x10000257, 8)) | (register, 0x40b0, 8) | (unique, 0x10000257, 8) | inferred |
| 445 | 0x35a1c0 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 446 | 0x35a1c0 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 447 | 0x35a1c0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x1a3, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x1a3, 4) | inferred |
| 448 | 0x35a1c0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x1a5, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x1a5, 4) | inferred |
| 449 | 0x35a1c0 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x1a3, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x1a3, 4) | inferred |
| 450 | 0x35a1c0 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x1a5, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x1a5, 4) | inferred |
| 451 | 0x35a1c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a3, 4) | inferred |
| 452 | 0x35a1c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a5, 4) | inferred |
| 453 | 0x35a1c0 | (unique, 0xef00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 454 | 0x35a1c0 | (unique, 0x73e00, 8) = ptrsub((register, 0x40b0, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x40b0, 8), (const, 0xc, 8) | inferred |
| 455 | 0x35a1c4 | (ram, 0x3230b0, 8)((register, 0x40b0, 8), (const, 0xa, 4)) |  | (ram, 0x3230b0, 8), (register, 0x40b0, 8), (const, 0xa, 4) | inferred |
| 456 | 0x35a1c4 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x1a7, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x1a7, 4) | inferred |
| 457 | 0x35a1c4 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x1a7, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x1a7, 4) | inferred |
| 458 | 0x35a1c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a7, 4) | inferred |
| 459 | 0x35a1d0 | (ram, 0x3230b0, 8)((register, 0x40b0, 8), (const, 0xb, 4)) |  | (ram, 0x3230b0, 8), (register, 0x40b0, 8), (const, 0xb, 4) | inferred |
| 460 | 0x35a1d0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x1ab, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x1ab, 4) | inferred |
| 461 | 0x35a1d0 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x1ab, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x1ab, 4) | inferred |
| 462 | 0x35a1d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1ab, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1ab, 4) | inferred |
| 463 | 0x35a1d8 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x28, 8) | exact |
| 464 | 0x35a1d8 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0... | inferred |
| 465 | 0x35a1d8 | (ram, 0x994750, 8) = phi((ram, 0x994750, 8), (ram, 0x994750, 8), (ram, 0x994750, 8), (ram, 0x994750, 8), (ram, 0x994750, 8), (ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (ram, 0x994750, 8), (ram, 0x994750, 8), (ram, 0... | inferred |
| 466 | 0x35a1d8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 467 | 0x35a1dc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x50, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x50, 8) | inferred |
| 468 | 0x35a1e0 | if ((register, 0x108, 1)) goto (ram, 0x359f3c, 1) |  | (ram, 0x359f3c, 1), (register, 0x108, 1) | inferred |
| 469 | 0x35a1e8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 470 | 0x35a1e8 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 471 | 0x35a1e8 | (ram, 0x994750, 8) = phi((ram, 0x994750, 8), (ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (ram, 0x994750, 8) | inferred |
| 472 | 0x35a1e8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 473 | 0x35a1ec | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 474 | 0x35a1ec | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 475 | 0x35a1ec | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 476 | 0x35a1ec | (ram, 0x994750, 8) = phi((ram, 0x994750, 8), (ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (ram, 0x994750, 8) | inferred |
| 477 | 0x35a1ec | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 478 | 0x35a20c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 479 | 0x35a20c | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 480 | 0x35a20c | (ram, 0x994750, 8) = copy((ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8) | inferred |
| 481 | 0x35a20c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x359e94\n0x359ec8"]
    BB1["Block 1\n0x359ecc\n0x359ed4"]
    BB2["Block 2\n0x359ed8\n0x359efc"]
    BB3["Block 3\n0x35a1e8\n0x35a1e8"]
    BB4["Block 4\n0x359f00\n0x359f14"]
    BB5["Block 5\n0x359f18\n0x359f38"]
    BB6["Block 6\n0x359f3c\n0x359f58"]
    BB7["Block 7\n0x35a070\n0x35a0a4"]
    BB8["Block 8\n0x35a030\n0x35a054"]
    BB9["Block 9\n0x35a058\n0x35a064"]
    BB10["Block 10\n0x35a0c0\n0x35a0c8"]
    BB11["Block 11\n0x35a0cc\n0x35a0cc"]
    BB12["Block 12\n0x35a164\n0x35a164"]
    BB13["Block 13\n0x35a068\n0x35a06c"]
    BB14["Block 14\n0x35a0d0\n0x35a0d4"]
    BB15["Block 15\n0x35a168\n0x35a178"]
    BB16["Block 16\n0x35a17c\n0x35a180"]
    BB17["Block 17\n0x35a184\n0x35a1a0"]
    BB18["Block 18\n0x35a1a4\n0x35a1d4"]
    BB19["Block 19\n0x359ff0\n0x35a014"]
    BB20["Block 20\n0x35a018\n0x35a024"]
    BB21["Block 21\n0x35a0a8\n0x35a0b0"]
    BB22["Block 22\n0x35a0b4\n0x35a0b4"]
    BB23["Block 23\n0x35a0d8\n0x35a0d8"]
    BB24["Block 24\n0x35a028\n0x35a02c"]
    BB25["Block 25\n0x35a0b8\n0x35a0bc"]
    BB26["Block 26\n0x35a0dc\n0x35a0ec"]
    BB27["Block 27\n0x35a0f0\n0x35a104"]
    BB28["Block 28\n0x35a108\n0x35a110"]
    BB29["Block 29\n0x35a114\n0x35a160"]
    BB30["Block 30\n0x359f5c\n0x359fc8"]
    BB31["Block 31\n0x359fcc\n0x359fd8"]
    BB32["Block 32\n0x359fdc\n0x359fdc"]
    BB33["Block 33\n0x359fe0\n0x359fec"]
    BB34["Block 34\n0x35a1d8\n0x35a1e0"]
    BB35["Block 35\n0x35a1ec\n0x35a20c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB35
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"switch case"| BB30
    BB6 -->|"switch case"| BB19
    BB6 -->|"switch case"| BB34
    BB6 -->|"switch case"| BB8
    BB6 -->|"switch case"| BB7
    BB7 -->|"fallthrough"| BB34
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB34
    BB19 -->|"branch false"| BB29
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB34
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x359e94 | 0x359ec8 | 0 | 2 |
| 1 | 0x359ecc | 0x359ed4 | 1 | 2 |
| 2 | 0x359ed8 | 0x359efc | 1 | 2 |
| 3 | 0x35a1e8 | 0x35a1e8 | 2 | 1 |
| 4 | 0x359f00 | 0x359f14 | 1 | 1 |
| 5 | 0x359f18 | 0x359f38 | 2 | 1 |
| 6 | 0x359f3c | 0x359f58 | 2 | 5 |
| 7 | 0x35a070 | 0x35a0a4 | 1 | 1 |
| 8 | 0x35a030 | 0x35a054 | 1 | 2 |
| 9 | 0x35a058 | 0x35a064 | 1 | 2 |
| 10 | 0x35a0c0 | 0x35a0c8 | 1 | 2 |
| 11 | 0x35a0cc | 0x35a0cc | 1 | 1 |
| 12 | 0x35a164 | 0x35a164 | 1 | 1 |
| 13 | 0x35a068 | 0x35a06c | 1 | 1 |
| 14 | 0x35a0d0 | 0x35a0d4 | 2 | 1 |
| 15 | 0x35a168 | 0x35a178 | 2 | 2 |
| 16 | 0x35a17c | 0x35a180 | 1 | 1 |
| 17 | 0x35a184 | 0x35a1a0 | 2 | 1 |
| 18 | 0x35a1a4 | 0x35a1d4 | 2 | 1 |
| 19 | 0x359ff0 | 0x35a014 | 1 | 2 |
| 20 | 0x35a018 | 0x35a024 | 1 | 2 |
| 21 | 0x35a0a8 | 0x35a0b0 | 1 | 2 |
| 22 | 0x35a0b4 | 0x35a0b4 | 1 | 1 |
| 23 | 0x35a0d8 | 0x35a0d8 | 1 | 1 |
| 24 | 0x35a028 | 0x35a02c | 1 | 1 |
| 25 | 0x35a0b8 | 0x35a0bc | 2 | 1 |
| 26 | 0x35a0dc | 0x35a0ec | 2 | 2 |
| 27 | 0x35a0f0 | 0x35a104 | 1 | 1 |
| 28 | 0x35a108 | 0x35a110 | 2 | 1 |
| 29 | 0x35a114 | 0x35a160 | 2 | 1 |
| 30 | 0x359f5c | 0x359fc8 | 1 | 2 |
| 31 | 0x359fcc | 0x359fd8 | 1 | 1 |
| 32 | 0x359fdc | 0x359fdc | 2 | 2 |
| 33 | 0x359fe0 | 0x359fec | 1 | 1 |
| 34 | 0x35a1d8 | 0x35a1e0 | 6 | 2 |
| 35 | 0x35a1ec | 0x35a20c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x359e94\n0x359ecb"]
    BB1["Block 1\n0x359ecc\n0x359ed7"]
    BB2["Block 2\n0x359ed8\n0x359eff"]
    BB3["Block 3\n0x359f00\n0x359f17"]
    BB4["Block 4\n0x359f18\n0x359f3b"]
    BB5["Block 5\n0x359f3c\n0x359f4f"]
    BB6["Block 6\n0x359f50\n0x359f57"]
    BB7["Block 7\n0x359f58\n0x359f5b"]
    BB8["Block 8\n0x359f5c\n0x359fcb"]
    BB9["Block 9\n0x359fcc\n0x359fdb"]
    BB10["Block 10\n0x359fdc\n0x359fdf"]
    BB11["Block 11\n0x359fe0\n0x359fef"]
    BB12["Block 12\n0x359ff0\n0x35a017"]
    BB13["Block 13\n0x35a018\n0x35a027"]
    BB14["Block 14\n0x35a028\n0x35a02f"]
    BB15["Block 15\n0x35a030\n0x35a057"]
    BB16["Block 16\n0x35a058\n0x35a067"]
    BB17["Block 17\n0x35a068\n0x35a06f"]
    BB18["Block 18\n0x35a070\n0x35a0a7"]
    BB19["Block 19\n0x35a0a8\n0x35a0b3"]
    BB20["Block 20\n0x35a0b4\n0x35a0b7"]
    BB21["Block 21\n0x35a0b8\n0x35a0bf"]
    BB22["Block 22\n0x35a0c0\n0x35a0cb"]
    BB23["Block 23\n0x35a0cc\n0x35a0cf"]
    BB24["Block 24\n0x35a0d0\n0x35a0d7"]
    BB25["Block 25\n0x35a0d8\n0x35a0db"]
    BB26["Block 26\n0x35a0dc\n0x35a0ef"]
    BB27["Block 27\n0x35a0f0\n0x35a107"]
    BB28["Block 28\n0x35a108\n0x35a113"]
    BB29["Block 29\n0x35a114\n0x35a163"]
    BB30["Block 30\n0x35a164\n0x35a167"]
    BB31["Block 31\n0x35a168\n0x35a17b"]
    BB32["Block 32\n0x35a17c\n0x35a183"]
    BB33["Block 33\n0x35a184\n0x35a1a3"]
    BB34["Block 34\n0x35a1a4\n0x35a1d7"]
    BB35["Block 35\n0x35a1d8\n0x35a1e3"]
    BB36["Block 36\n0x35a1e4\n0x35a1e7"]
    BB37["Block 37\n0x35a1e8\n0x35a1eb"]
    BB38["Block 38\n0x35a1ec\n0x35a20f"]
    BB0 -->|"CONDITIONAL JUMP"| BB37
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB37
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB35
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB12
    BB7 -->|"COMPUTED JUMP"| BB35
    BB7 -->|"COMPUTED JUMP"| BB15
    BB7 -->|"COMPUTED JUMP"| BB18
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB35
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB35
    BB12 -->|"CONDITIONAL JUMP"| BB29
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB21
    BB15 -->|"CONDITIONAL JUMP"| BB34
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB24
    BB18 -->|"UNCONDITIONAL JUMP"| BB35
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB26
    BB22 -->|"CONDITIONAL JUMP"| BB30
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB5
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x359e94 | 0x359ecb | 14 |
| 1 | 0x359ecc | 0x359ed7 | 3 |
| 2 | 0x359ed8 | 0x359eff | 10 |
| 3 | 0x359f00 | 0x359f17 | 6 |
| 4 | 0x359f18 | 0x359f3b | 9 |
| 5 | 0x359f3c | 0x359f4f | 5 |
| 6 | 0x359f50 | 0x359f57 | 2 |
| 7 | 0x359f58 | 0x359f5b | 1 |
| 8 | 0x359f5c | 0x359fcb | 28 |
| 9 | 0x359fcc | 0x359fdb | 4 |
| 10 | 0x359fdc | 0x359fdf | 1 |
| 11 | 0x359fe0 | 0x359fef | 4 |
| 12 | 0x359ff0 | 0x35a017 | 10 |
| 13 | 0x35a018 | 0x35a027 | 4 |
| 14 | 0x35a028 | 0x35a02f | 2 |
| 15 | 0x35a030 | 0x35a057 | 10 |
| 16 | 0x35a058 | 0x35a067 | 4 |
| 17 | 0x35a068 | 0x35a06f | 2 |
| 18 | 0x35a070 | 0x35a0a7 | 14 |
| 19 | 0x35a0a8 | 0x35a0b3 | 3 |
| 20 | 0x35a0b4 | 0x35a0b7 | 1 |
| 21 | 0x35a0b8 | 0x35a0bf | 2 |
| 22 | 0x35a0c0 | 0x35a0cb | 3 |
| 23 | 0x35a0cc | 0x35a0cf | 1 |
| 24 | 0x35a0d0 | 0x35a0d7 | 2 |
| 25 | 0x35a0d8 | 0x35a0db | 1 |
| 26 | 0x35a0dc | 0x35a0ef | 5 |
| 27 | 0x35a0f0 | 0x35a107 | 6 |
| 28 | 0x35a108 | 0x35a113 | 3 |
| 29 | 0x35a114 | 0x35a163 | 20 |
| 30 | 0x35a164 | 0x35a167 | 1 |
| 31 | 0x35a168 | 0x35a17b | 5 |
| 32 | 0x35a17c | 0x35a183 | 2 |
| 33 | 0x35a184 | 0x35a1a3 | 8 |
| 34 | 0x35a1a4 | 0x35a1d7 | 13 |
| 35 | 0x35a1d8 | 0x35a1e3 | 3 |
| 36 | 0x35a1e4 | 0x35a1e7 | 1 |
| 37 | 0x35a1e8 | 0x35a1eb | 1 |
| 38 | 0x35a1ec | 0x35a20f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 9 | 14 |
| 9 | 15 |
| 15 | 16 |
| 15 | 17 |
| 8 | 18 |
| 6 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 20 | 24 |
| 20 | 25 |
| 20 | 26 |
| 26 | 27 |
| 26 | 28 |
| 19 | 29 |
| 6 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 6 | 34 |
| 0 | 35 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 6 | — | 5 | 0..4 | 30, 19, 34, 8, 7 | out_edges=5 |
| jump_table_candidate | 6 | 0x359f58 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dstObject | void * |
| parameter | srcObject | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x35ab9c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0x100000ff, 8) |
| global_write | addr: (unique, 0x10000107, 8) |
| call_arg | callee: (ram, 0x3230b0, 8) |
| call_arg | callee: (ram, 0x3230b0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x3230b0, 8) |
| call_arg | callee: (ram, 0x3230b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MatFXMaterialCopy["MatFXMaterialCopy"]
    None_callee[""]
    MatFXMaterialCopy --->|"indirect"| None_callee
    memset_callee["memset"]
    MatFXMaterialCopy -->|"call"| memset_callee
    RpMatFXMaterialSetEffects_callee["RpMatFXMaterialSetEffects"]
    MatFXMaterialCopy -->|"call"| RpMatFXMaterialSetEffects_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    MatFXMaterialCopy -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    MatFXMaterialCopy -->|"call"| RwTextureDestroy_callee
    _rpMatFXSetupDualRenderState_callee["_rpMatFXSetupDualRenderState"]
    MatFXMaterialCopy -->|"call"| _rpMatFXSetupDualRenderState_callee
    _rpMatFXSetupDualRenderState_callee["_rpMatFXSetupDualRenderState"]
    MatFXMaterialCopy -->|"call"| _rpMatFXSetupDualRenderState_callee
    _rpMatFXSetupDualRenderState_callee["_rpMatFXSetupDualRenderState"]
    MatFXMaterialCopy -->|"call"| _rpMatFXSetupDualRenderState_callee
    _rpMatFXSetupDualRenderState_callee["_rpMatFXSetupDualRenderState"]
    MatFXMaterialCopy -->|"call"| _rpMatFXSetupDualRenderState_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x359ef4` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x359f0c` | No | Yes | memset |
| `RpMatFXMaterialSetEffects` | `—` | `0x35ab9c` | `0x359f24` | No | No |  |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x35a0f0` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x35a17c` | No | Yes | RwTextureDestroy |
| `_rpMatFXSetupDualRenderState` | `—` | `0x3230b0` | `0x35a190` | No | Yes | _rpMatFXSetupDualRenderState |
| `_rpMatFXSetupDualRenderState` | `—` | `0x3230b0` | `0x35a19c` | No | Yes | _rpMatFXSetupDualRenderState |
| `_rpMatFXSetupDualRenderState` | `—` | `0x3230b0` | `0x35a1c4` | No | Yes | _rpMatFXSetupDualRenderState |
| `_rpMatFXSetupDualRenderState` | `—` | `0x3230b0` | `0x35a1d0` | No | Yes | _rpMatFXSetupDualRenderState |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867d60` | — | — | INDIRECTION | No | Yes |
| `0x88c150` | — | — | DATA | No | Yes |
| `0x359bfc` | RpMatFXPluginAttach | — | PARAM | No | Yes |
