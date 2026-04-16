# Function: `RpMatFXMaterialSetBumpMapTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35aed0` |
| **Signature** | `RpMaterial * RpMatFXMaterialSetBumpMapTexture(RpMaterial * material, RwTexture * bumpTexture)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 135 |
| **Body Range** | `0x35aed0` .. `0x35b0eb` |

## Function Metadata

**Comment:**

rpmatfx.cpp:2527
DWARF DIE: 822ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35aed0
 * Signature: RpMaterial * RpMatFXMaterialSetBumpMapTexture(RpMaterial * material, RwTexture * bumpTexture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: RwTexDictionaryGetCurrent @ 0x31ce00 | (global)
 * CALLEE: RwTexDictionaryFindNamedTexture @ 0x31ba90 | (global)
 * CALLEE: _rpMatFXSetupBumpMapTexture @ 0x31de30 | (global)
 * CALLEE: RwTexDictionaryAddTexture @ 0x32bee0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: undefined8 * | undefined8
 * TYPE: RwChar * | RwChar
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwChar[32] | RwChar[32
 * TYPE: RwChar *[2] | RwChar *[2
 * TYPE: uint | uint
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: int | int
 * TYPE: typedef RwChar uchar | typedef RwChar uchar
 * TYPE: RpMaterial * | RpMaterial
 */

/* rpmatfx.cpp:2527
   DWARF DIE: 822ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial * RpMatFXMaterialSetBumpMapTexture(RpMaterial *material,RwTexture *bumpTexture)

{
  RwChar RVar1;
  long lVar2;
  uint uVar3;
  RwTexDictionary *dict;
  RwTexture *texture;
  int iVar4;
  RwChar *pRVar5;
  RwChar *pRVar6;
  undefined8 *puVar7;
  RwTexture *pRVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  RwChar *local_88 [2];
  RwChar local_78 [32];
  long local_58;
  
                    /* Unresolved local var: MatFXBumpMapData * bumpMapData@[???] */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
                    /* Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
  lVar9 = *(long *)((long)&material->texture + (long)MatFXMaterialDataOffset);
  uVar10 = (ulong)(*(int *)(lVar9 + 0x20) != 1);
  puVar7 = (undefined8 *)(lVar9 + uVar10 * 0x28 + 0x10);
  if ((RwTexture *)*puVar7 != (RwTexture *)0x0) {
    RwTextureDestroy((RwTexture *)*puVar7);
    *puVar7 = 0;
  }
  puVar11 = (undefined8 *)(lVar9 + uVar10 * 0x28 + 8);
  texture = (RwTexture *)0x0;
  if ((RwTexture *)*puVar11 != (RwTexture *)0x0) {
    uVar3 = RwTextureDestroy((RwTexture *)*puVar11);
    texture = (RwTexture *)(ulong)uVar3;
    *puVar11 = 0;
    *(undefined4 *)(lVar9 + uVar10 * 0x28 + 0x1c) = 0;
  }
  if (bumpTexture == (RwTexture *)0x0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwTexture * baseTexture@[???]
                       Unresolved local var: RwRaster * raster@[???] */
    pRVar8 = material->texture;
  }
  else {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwRaster * bumpRaster@[???]
                       Unresolved local var: RwTexture * baseTexture@[???]
                       Unresolved local var: RwBool dummyTextures@[???] */
    *puVar7 = bumpTexture;
    bumpTexture->refCount = bumpTexture->refCount + 1;
    pRVar8 = material->texture;
    iVar4 = bumpTexture->raster->width;
    if ((pRVar8 != (RwTexture *)0x0) && (iVar4 != 0)) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwRaster * baseRaster@[???] */
      iVar4 = pRVar8->raster->width;
    }
    if (iVar4 == 0) goto LAB_0035b0b0;
    local_78[0x18] = '\0';
    local_78[0x19] = '\0';
    local_78[0x1a] = '\0';
    local_78[0x1b] = '\0';
    local_78[0x1c] = '\0';
    local_78[0x1d] = '\0';
    local_78[0x1e] = '\0';
    local_78[0x1f] = '\0';
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: RwChar[32] bumpedName@[DW_OP_breg31(sp): +24]
                       Unresolved local var: RwTexDictionary * dict@[???]
                       Unresolved local var: RwRaster * bumpedRaster@[???] */
    local_78[0x10] = '\0';
    local_78[0x11] = '\0';
    local_78[0x12] = '\0';
    local_78[0x13] = '\0';
    local_78[0x14] = '\0';
    local_78[0x15] = '\0';
    local_78[0x16] = '\0';
    local_78[0x17] = '\0';
    local_78[8] = '\0';
    local_78[9] = '\0';
    local_78[10] = '\0';
    local_78[0xb] = '\0';
    local_78[0xc] = '\0';
    local_78[0xd] = '\0';
    local_78[0xe] = '\0';
    local_78[0xf] = '\0';
    local_78[0] = '\0';
    local_78[1] = '\0';
    local_78[2] = '\0';
    local_78[3] = '\0';
    local_78[4] = '\0';
    local_78[5] = '\0';
    local_78[6] = '\0';
    local_78[7] = '\0';
                    /* Begin: inline void GenBumpedTextureName(RwChar * bumpedTexName, RwTexture *
                       baseTexture, RwTexture * maskTexture)
                       Unresolved local var: RwChar *[2] oldName@[DW_OP_breg31(sp): +8]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwChar * newPtr@[???] */
    if (pRVar8 == (RwTexture *)0x0) {
      local_88[1] = bumpTexture->name;
    }
    else {
      local_88[0] = pRVar8->name;
    }
    iVar4 = 0;
    local_88[pRVar8 != (RwTexture *)0x0] = bumpTexture->name;
    pRVar6 = local_78;
    do {
      while (RVar1 = *local_88[0], RVar1 == '\0') {
        RVar1 = *local_88[1];
        pRVar5 = pRVar6;
        if (RVar1 == '\0') goto LAB_0035b02c;
LAB_0035b014:
        local_88[1] = local_88[1] + 1;
        pRVar6 = pRVar5 + 1;
        *pRVar5 = RVar1;
        iVar4 = iVar4 + 1;
        pRVar5 = pRVar6;
        if (0x1d < iVar4) goto LAB_0035b02c;
      }
      local_88[0] = local_88[0] + 1;
      pRVar5 = pRVar6 + 1;
      *pRVar6 = RVar1;
      iVar4 = iVar4 + 1;
      RVar1 = *local_88[1];
      if (RVar1 != '\0') goto LAB_0035b014;
      pRVar6 = pRVar5;
    } while (iVar4 < 0x1e);
LAB_0035b02c:
    *pRVar5 = '\0';
    dict = RwTexDictionaryGetCurrent();
    *puVar11 = 0;
    if (dict == (RwTexDictionary *)0x0) {
LAB_0035b064:
      texture = _rpMatFXSetupBumpMapTexture(pRVar8,bumpTexture);
      *puVar11 = texture;
      if (texture == (RwTexture *)0x0) {
        material = (RpMaterial *)0x0;
        goto LAB_0035b0b0;
      }
      if (dict != (RwTexDictionary *)0x0) {
        texture = RwTexDictionaryAddTexture(dict,texture);
      }
    }
    else {
      texture = RwTexDictionaryFindNamedTexture(dict,local_78);
      *puVar11 = texture;
      if (texture == (RwTexture *)0x0) goto LAB_0035b064;
      texture->refCount = texture->refCount + 1;
    }
    pRVar8 = (RwTexture *)*puVar11;
  }
  *(float *)(lVar9 + uVar10 * 0x28 + 0x1c) = 1.0 / (float)pRVar8->raster->width;
LAB_0035b0b0:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(texture);
  }
  return material;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35aeec` | **CALLOTHER** | `(unique, 0x1000003f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x35aef0` | **INT_ADD** | `(unique, 0x10000178, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x35aef0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x35aef0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 4 | `0x35af08` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x35af0c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x35af0c` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x35af0c` | **INT_ADD** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (register, 0x4040, 8)` | Integer addition |
| 8 | `0x35af0c` | **CAST** | `(unique, 0x10000180, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 9 | `0x35af0c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 10 | `0x35af10` | **INT_ADD** | `(unique, 0x10000190, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Integer addition |
| 11 | `0x35af10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x35af10` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000190, 8)` | Type cast without changing bit representation |
| 13 | `0x35af14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 14 | `0x35af18` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x35af20` | **INT_MULT** | `(unique, 0x83700, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Integer multiplication |
| 16 | `0x35af20` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40c0, 8), (unique, 0x83700, 8)` | Integer addition |
| 17 | `0x35af24` | **INT_ADD** | `(unique, 0x10000198, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Integer addition |
| 18 | `0x35af24` | **LOAD** | `(unique, 0x100001a0, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 19 | `0x35af24` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000198, 8)` | Type cast without changing bit representation |
| 20 | `0x35af24` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001a0, 8)` | Type cast without changing bit representation |
| 21 | `0x35af28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x35af28` | **CBRANCH** | `` | `(ram, 0x35af34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x35af2c` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x35af2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x35af2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x35af2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x35af2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x35af2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x35af2c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x35af2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x35af2c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x35af30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x35af30` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x35af34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x35af34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x35af34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x35af34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x35af34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x35af34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x35af34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x35af34` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x35af38` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Integer multiplication |
| 43 | `0x35af38` | **INT_ADD** | `(register, 0x40d0, 8)` | `(register, 0x40c0, 8), (unique, 0x51700, 8)` | Integer addition |
| 44 | `0x35af3c` | **INT_ADD** | `(unique, 0x100001a8, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Integer addition |
| 45 | `0x35af3c` | **LOAD** | `(unique, 0x100001b0, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 46 | `0x35af3c` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x100001a8, 8)` | Type cast without changing bit representation |
| 47 | `0x35af3c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001b0, 8)` | Type cast without changing bit representation |
| 48 | `0x35af40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x35af40` | **CBRANCH** | `` | `(ram, 0x35af58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x35af40` | **COPY** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x35af44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x35af44` | **INT_ZEXT** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x35af44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x35af44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x35af44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x35af44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x35af44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x35af44` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x35af44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x35af44` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x35af44` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001b8, 8)` | Type cast without changing bit representation |
| 62 | `0x35af4c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Integer multiplication |
| 63 | `0x35af4c` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x40c0, 8), (unique, 0x51700, 8)` | Integer addition |
| 64 | `0x35af50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d0, 8), (const, 0x0, 8)` | Store value to memory address |
| 65 | `0x35af50` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x35af54` | **INT_ADD** | `(unique, 0x100001c0, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Integer addition |
| 67 | `0x35af54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x35af54` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x35af54` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001c0, 8)` | Type cast without changing bit representation |
| 70 | `0x35af58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 71 | `0x35af58` | **CBRANCH** | `` | `(ram, 0x35afb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x35af58` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000007c, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x35af58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x35af58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x35af58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x35af58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x35af58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x35af58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x35af58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x35af58` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x35af5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4008, 8)` | Store value to memory address |
| 82 | `0x35af5c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x35af60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x35af60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x35af64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8)` | Load value from memory address |
| 86 | `0x35af64` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x35af68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 88 | `0x35af6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 89 | `0x35af6c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x35af6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x35af70` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8)` | Load value from memory address |
| 92 | `0x35af70` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x35af74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x35af74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x35af78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x35af78` | **CBRANCH** | `` | `(ram, 0x35af88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x35af7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 98 | `0x35af7c` | **CBRANCH** | `` | `(ram, 0x35af88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x35af80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 100 | `0x35af80` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x35af84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x35af84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x35af88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 104 | `0x35af88` | **CBRANCH** | `` | `(ram, 0x35b0b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 105 | `0x35af88` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x35af90` | **PIECE** | `(stack, 0xffffffffffffffa6, 2)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa6, 1)` | Concatenate two values into a larger one |
| 107 | `0x35af90` | **PIECE** | `(stack, 0xffffffffffffffa5, 3)` | `(stack, 0xffffffffffffffa6, 2), (stack, 0xffffffffffffffa5, 1)` | Concatenate two values into a larger one |
| 108 | `0x35af90` | **PIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa5, 3), (stack, 0xffffffffffffffa4, 1)` | Concatenate two values into a larger one |
| 109 | `0x35af90` | **PIECE** | `(stack, 0xffffffffffffffa3, 5)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa3, 1)` | Concatenate two values into a larger one |
| 110 | `0x35af90` | **PIECE** | `(stack, 0xffffffffffffffa2, 6)` | `(stack, 0xffffffffffffffa3, 5), (stack, 0xffffffffffffffa2, 1)` | Concatenate two values into a larger one |
| 111 | `0x35af90` | **PIECE** | `(stack, 0xffffffffffffffa1, 7)` | `(stack, 0xffffffffffffffa2, 6), (stack, 0xffffffffffffffa1, 1)` | Concatenate two values into a larger one |
| 112 | `0x35af90` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa1, 7), (stack, 0xffffffffffffffa0, 1)` | Concatenate two values into a larger one |
| 113 | `0x35af90` | **COPY** | `(stack, 0xffffffffffffffa0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 114 | `0x35af90` | **COPY** | `(stack, 0xffffffffffffffa1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 115 | `0x35af90` | **COPY** | `(stack, 0xffffffffffffffa2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 116 | `0x35af90` | **COPY** | `(stack, 0xffffffffffffffa3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 117 | `0x35af90` | **COPY** | `(stack, 0xffffffffffffffa4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 118 | `0x35af90` | **COPY** | `(stack, 0xffffffffffffffa5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 119 | `0x35af90` | **COPY** | `(stack, 0xffffffffffffffa6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 120 | `0x35af90` | **COPY** | `(stack, 0xffffffffffffffa7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 121 | `0x35af90` | **PIECE** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9e, 1)` | Concatenate two values into a larger one |
| 122 | `0x35af90` | **PIECE** | `(stack, 0xffffffffffffff9d, 3)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9d, 1)` | Concatenate two values into a larger one |
| 123 | `0x35af90` | **PIECE** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9d, 3), (stack, 0xffffffffffffff9c, 1)` | Concatenate two values into a larger one |
| 124 | `0x35af90` | **PIECE** | `(stack, 0xffffffffffffff9b, 5)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9b, 1)` | Concatenate two values into a larger one |
| 125 | `0x35af90` | **PIECE** | `(stack, 0xffffffffffffff9a, 6)` | `(stack, 0xffffffffffffff9b, 5), (stack, 0xffffffffffffff9a, 1)` | Concatenate two values into a larger one |
| 126 | `0x35af90` | **PIECE** | `(stack, 0xffffffffffffff99, 7)` | `(stack, 0xffffffffffffff9a, 6), (stack, 0xffffffffffffff99, 1)` | Concatenate two values into a larger one |
| 127 | `0x35af90` | **PIECE** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff99, 7), (stack, 0xffffffffffffff98, 1)` | Concatenate two values into a larger one |
| 128 | `0x35af90` | **COPY** | `(stack, 0xffffffffffffff98, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 129 | `0x35af90` | **COPY** | `(stack, 0xffffffffffffff99, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 130 | `0x35af90` | **COPY** | `(stack, 0xffffffffffffff9a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 131 | `0x35af90` | **COPY** | `(stack, 0xffffffffffffff9b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 132 | `0x35af90` | **COPY** | `(stack, 0xffffffffffffff9c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 133 | `0x35af90` | **COPY** | `(stack, 0xffffffffffffff9d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 134 | `0x35af90` | **COPY** | `(stack, 0xffffffffffffff9e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 135 | `0x35af90` | **COPY** | `(stack, 0xffffffffffffff9f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 136 | `0x35af94` | **PIECE** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff96, 1)` | Concatenate two values into a larger one |
| 137 | `0x35af94` | **PIECE** | `(stack, 0xffffffffffffff95, 3)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff95, 1)` | Concatenate two values into a larger one |
| 138 | `0x35af94` | **PIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff95, 3), (stack, 0xffffffffffffff94, 1)` | Concatenate two values into a larger one |
| 139 | `0x35af94` | **PIECE** | `(stack, 0xffffffffffffff93, 5)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff93, 1)` | Concatenate two values into a larger one |
| 140 | `0x35af94` | **PIECE** | `(stack, 0xffffffffffffff92, 6)` | `(stack, 0xffffffffffffff93, 5), (stack, 0xffffffffffffff92, 1)` | Concatenate two values into a larger one |
| 141 | `0x35af94` | **PIECE** | `(stack, 0xffffffffffffff91, 7)` | `(stack, 0xffffffffffffff92, 6), (stack, 0xffffffffffffff91, 1)` | Concatenate two values into a larger one |
| 142 | `0x35af94` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff91, 7), (stack, 0xffffffffffffff90, 1)` | Concatenate two values into a larger one |
| 143 | `0x35af94` | **COPY** | `(stack, 0xffffffffffffff90, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 144 | `0x35af94` | **COPY** | `(stack, 0xffffffffffffff91, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 145 | `0x35af94` | **COPY** | `(stack, 0xffffffffffffff92, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 146 | `0x35af94` | **COPY** | `(stack, 0xffffffffffffff93, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 147 | `0x35af94` | **COPY** | `(stack, 0xffffffffffffff94, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 148 | `0x35af94` | **COPY** | `(stack, 0xffffffffffffff95, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 149 | `0x35af94` | **COPY** | `(stack, 0xffffffffffffff96, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 150 | `0x35af94` | **COPY** | `(stack, 0xffffffffffffff97, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 151 | `0x35af94` | **PIECE** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8e, 1)` | Concatenate two values into a larger one |
| 152 | `0x35af94` | **PIECE** | `(stack, 0xffffffffffffff8d, 3)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8d, 1)` | Concatenate two values into a larger one |
| 153 | `0x35af94` | **PIECE** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8d, 3), (stack, 0xffffffffffffff8c, 1)` | Concatenate two values into a larger one |
| 154 | `0x35af94` | **PIECE** | `(stack, 0xffffffffffffff8b, 5)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8b, 1)` | Concatenate two values into a larger one |
| 155 | `0x35af94` | **PIECE** | `(stack, 0xffffffffffffff8a, 6)` | `(stack, 0xffffffffffffff8b, 5), (stack, 0xffffffffffffff8a, 1)` | Concatenate two values into a larger one |
| 156 | `0x35af94` | **PIECE** | `(stack, 0xffffffffffffff89, 7)` | `(stack, 0xffffffffffffff8a, 6), (stack, 0xffffffffffffff89, 1)` | Concatenate two values into a larger one |
| 157 | `0x35af94` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff89, 7), (stack, 0xffffffffffffff88, 1)` | Concatenate two values into a larger one |
| 158 | `0x35af94` | **COPY** | `(stack, 0xffffffffffffff88, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 159 | `0x35af94` | **COPY** | `(stack, 0xffffffffffffff89, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 160 | `0x35af94` | **COPY** | `(stack, 0xffffffffffffff8a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 161 | `0x35af94` | **COPY** | `(stack, 0xffffffffffffff8b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 162 | `0x35af94` | **COPY** | `(stack, 0xffffffffffffff8c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 163 | `0x35af94` | **COPY** | `(stack, 0xffffffffffffff8d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 164 | `0x35af94` | **COPY** | `(stack, 0xffffffffffffff8e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 165 | `0x35af94` | **COPY** | `(stack, 0xffffffffffffff8f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 166 | `0x35af98` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 167 | `0x35af98` | **CBRANCH** | `` | `(ram, 0x35afb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 168 | `0x35af9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x35afac` | **BRANCH** | `` | `(ram, 0x35afc4, 1)` | Unconditional jump to target address |
| 170 | `0x35afb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8)` | Load value from memory address |
| 171 | `0x35afb0` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x35afb4` | **BRANCH** | `` | `(ram, 0x35b090, 1)` | Unconditional jump to target address |
| 173 | `0x35afbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x35afc4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000063, 1)` | Zero-extend integer to a larger bit-width |
| 175 | `0x35afc4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 176 | `0x35afc4` | **BOOL_NEGATE** | `(unique, 0x10000063, 1)` | `(unique, 0x31600, 1)` | Boolean NOT (logical negation) |
| 177 | `0x35afc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x23700, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x35afc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x35afc4` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x35afc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x35afd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8)` | Store value to memory address |
| 182 | `0x35afd0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x35afd0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x35afd0` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x35afd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f4, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x35afd0` | **COPY** | `(unique, 0x10000148, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 187 | `0x35afd4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000148, 8), (unique, 0x10000150, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x35afd4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x35afd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (unique, 0x23700, 8), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x35afd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x35afd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x35afd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x35afd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x35afd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x35afd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x35afd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff78, 8)` | Load value from memory address |
| 197 | `0x35afdc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 198 | `0x35afdc` | **CBRANCH** | `` | `(ram, 0x35b008, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 199 | `0x35afe0` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x35afec` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x35afec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 202 | `0x35afec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x35afec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x35afec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x35afec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x35afec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x35aff0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 208 | `0x35aff4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff80, 8)` | Load value from memory address |
| 209 | `0x35aff8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 210 | `0x35aff8` | **CBRANCH** | `` | `(ram, 0x35b014, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 211 | `0x35aff8` | **COPY** | `(unique, 0x10000168, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 212 | `0x35b000` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (const, 0x1e, 4)` | Signed integer less-than (<) |
| 213 | `0x35b000` | **CBRANCH** | `` | `(ram, 0x35afd4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 214 | `0x35b000` | **COPY** | `(unique, 0x10000150, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 215 | `0x35b00c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff80, 8)` | Load value from memory address |
| 216 | `0x35b010` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 217 | `0x35b010` | **CBRANCH** | `` | `(ram, 0x35b02c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 218 | `0x35b010` | **COPY** | `(unique, 0x10000160, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 219 | `0x35b010` | **COPY** | `(unique, 0x10000170, 8)` | `(unique, 0x10000160, 8)` | Direct copy/assignment of a value |
| 220 | `0x35b014` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x35b014` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000168, 8), (unique, 0x10000170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x35b014` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x35b014` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x35b014` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x23700, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x35b014` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x35b014` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x35b014` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x35b014` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x35b014` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x35b018` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x35b018` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 232 | `0x35b018` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x35b018` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x35b018` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x35b018` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x35b018` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x35b01c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 238 | `0x35b028` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1d, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 239 | `0x35b028` | **CBRANCH** | `` | `(ram, 0x35afd4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 240 | `0x35b028` | **COPY** | `(unique, 0x10000158, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 241 | `0x35b02c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 242 | `0x35b02c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000158, 8), (unique, 0x10000160, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x35b02c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x35b02c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x23700, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x35b02c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x35b02c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x35b02c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x35b02c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x35b02c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x35b02c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x35b02c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x35b02c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x35b02c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x35b030` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ce00, 8)` | Direct function call |
| 255 | `0x35b030` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x35b030` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x35b030` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x35b030` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x35b030` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x35b030` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x35b030` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x35b030` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x35b038` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d0, 8), (const, 0x0, 8)` | Store value to memory address |
| 264 | `0x35b038` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x35b03c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 266 | `0x35b03c` | **CBRANCH** | `` | `(ram, 0x35b064, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 267 | `0x35b040` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x35b048` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ba90, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 269 | `0x35b048` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x35b048` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x35b048` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x35b048` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x35b048` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x35b048` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x35b048` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x35b048` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x35b04c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 278 | `0x35b04c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x35b050` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 280 | `0x35b050` | **CBRANCH** | `` | `(ram, 0x35b064, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 281 | `0x35b054` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 282 | `0x35b054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x35b058` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 284 | `0x35b05c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 285 | `0x35b05c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x35b05c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x35b060` | **BRANCH** | `` | `(ram, 0x35b08c, 1)` | Unconditional jump to target address |
| 288 | `0x35b064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x35b064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x35b064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x35b064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x35b064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x35b064` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x35b064` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x35b064` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x35b06c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31de30, 8), (register, 0x40a8, 8), (register, 0x4008, 8)` | Direct function call |
| 297 | `0x35b06c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x35b06c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x35b06c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x35b06c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x35b06c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x35b06c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x35b06c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x35b06c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x35b074` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 306 | `0x35b074` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x35b078` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 308 | `0x35b078` | **CBRANCH** | `` | `(ram, 0x35b0e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 309 | `0x35b07c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 310 | `0x35b07c` | **CBRANCH** | `` | `(ram, 0x35b08c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 311 | `0x35b088` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bee0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 312 | `0x35b088` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x35b088` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x35b088` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x35b088` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x35b088` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x35b088` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x35b088` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x35b088` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x35b08c` | **LOAD** | `(unique, 0x100001c8, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 321 | `0x35b08c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x35b08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x35b08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x35b08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x35b08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x35b08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x35b08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x35b08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x35b08c` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x35b08c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100001c8, 8)` | Type cast without changing bit representation |
| 331 | `0x35b090` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000138, 8)` | Load value from memory address |
| 332 | `0x35b090` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x35b090` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x35b090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x35b090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x35b090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x35b090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x35b090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x35b090` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x35b090` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x35b090` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x35b090` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x35b098` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 344 | `0x35b098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x35b0a0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Integer multiplication |
| 346 | `0x35b0a0` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x40c0, 8), (unique, 0x51700, 8)` | Integer addition |
| 347 | `0x35b0a4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 348 | `0x35b0a8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 349 | `0x35b0ac` | **INT_ADD** | `(unique, 0x100001d0, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Integer addition |
| 350 | `0x35b0ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 351 | `0x35b0ac` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x35b0ac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001d0, 8)` | Type cast without changing bit representation |
| 353 | `0x35b0b0` | **INT_ADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 354 | `0x35b0b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 355 | `0x35b0b0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x35b0b0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x35b0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x35b0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x35b0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x35b0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x35b0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x35b0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x35b0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x35b0b0` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x35b0b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 366 | `0x35b0b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer inequality comparison (!=) |
| 367 | `0x35b0bc` | **CBRANCH** | `` | `(ram, 0x35b0e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 368 | `0x35b0c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 369 | `0x35b0dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 370 | `0x35b0dc` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 371 | `0x35b0e0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 372 | `0x35b0e4` | **BRANCH** | `` | `(ram, 0x35b0b0, 1)` | Unconditional jump to target address |
| 373 | `0x35b0e8` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 8)` | Direct function call |
| 374 | `0x35b0e8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 375 | `0x35b0e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x35b0e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x35b0e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x35b0e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x35b0e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x35b0e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x35b0e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x35b0e8` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x35b0e8` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar9 | (register, 0x40c0, 8) | ? | — | 55 | 291 | 236 |
| uVar10 | (register, 0x40c8, 8) | ? | — | 70 | 290 | 220 |
| puVar11 | (register, 0x40d0, 8) | ? | — | 89 | 1514 | 1425 |
| pRVar5 | (unique, 0x10000158, 8) | ? | — | 775 | 1504 | 729 |
| pRVar5 | (unique, 0x10000160, 8) | ? | — | 775 | 1507 | 732 |
| pRVar5 | (unique, 0x10000168, 8) | ? | — | 776 | 1506 | 730 |
| pRVar5 | (unique, 0x10000170, 8) | ? | — | 776 | 1507 | 731 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 389 | 776 | 387 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 238 | 775 | 537 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 208 | 1506 | 1298 |
| pRVar6 | (unique, 0x10000148, 8) | ? | — | 774 | 1502 | 728 |
| pRVar6 | (unique, 0x10000150, 8) | ? | — | 774 | 1503 | 729 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 208 | 1505 | 1297 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 389 | 1504 | 1115 |
| puVar7 | (register, 0x40a8, 8) | ? | — | 77 | 1512 | 1435 |
| pRVar8 | (register, 0x4040, 8) | ? | — | 772 | 1440 | 668 |
| pRVar8 | (register, 0x4040, 8) | ? | — | 772 | 1518 | 746 |
| pRVar8 | (register, 0x4040, 8) | ? | — | 430 | 772 | 342 |
| pRVar8 | (register, 0x40a8, 8) | ? | — | 122 | 1421 | 1299 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1073 | 1092 | 19 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1073 | 1092 | 19 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1074 | 1092 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1074 | 1091 | 17 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1085 | 1091 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1088 | 1493 | 405 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1081 | 1090 | 9 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1081 | 1090 | 9 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1083 | 1090 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1083 | 1089 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1075 | 1089 | 14 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1075 | 1087 | 12 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1076 | 1087 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1077 | 1087 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1077 | 1086 | 9 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1078 | 1084 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1084 | 1085 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1085 | 1086 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1079 | 1086 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1079 | 1079 | 0 |
| local_88 | (unique, 0x23700, 8) | ? | — | 198 | 1048 | 850 |
| local_88 | (unique, 0x23700, 8) | ? | — | 1049 | 1421 | 372 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1031 | 1051 | 20 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1031 | 1051 | 20 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1032 | 1051 | 19 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1032 | 1050 | 18 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1043 | 1050 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1038 | 1049 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1038 | 1046 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 191 | 1048 | 857 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1046 | 1048 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1033 | 1047 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1033 | 1045 | 12 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1034 | 1045 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1035 | 1045 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1035 | 1044 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1036 | 1042 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1042 | 1043 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1043 | 1044 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1037 | 1044 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1037 | 1037 | 0 |
| local_58 | (register, 0x4040, 8) | ? | — | 40 | 1172 | 1132 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1153 | 1172 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1154 | 1172 | 18 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1154 | 1171 | 17 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1165 | 1171 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1161 | 1170 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1161 | 1170 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1163 | 1170 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1163 | 1169 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1155 | 1162 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1162 | 1169 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1155 | 1167 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1156 | 1167 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1157 | 1167 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1157 | 1166 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1158 | 1164 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1164 | 1165 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1165 | 1166 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 312 | 1166 | 854 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1159 | 1159 | 0 |
| uVar3 | (register, 0x4000, 4) | ? | — | 93 | 726 | 633 |
| dict | (register, 0x4000, 8) | ? | — | 240 | 377 | 137 |
| texture | (unique, 0x1000007c, 8) | ? | — | 734 | 1381 | 647 |
| texture | (register, 0x4000, 8) | ? | — | 360 | 732 | 372 |
| texture | (register, 0x4000, 8) | ? | — | 731 | 732 | 1 |
| texture | (register, 0x4000, 8) | ? | — | 730 | 731 | 1 |
| texture | (register, 0x4000, 8) | ? | — | 256 | 1432 | 1176 |
| texture | (register, 0x4000, 8) | ? | — | 366 | 732 | 366 |
| texture | (register, 0x4000, 8) | ? | — | 377 | 730 | 353 |
| texture | (register, 0x4000, 8) | ? | — | 731 | 734 | 3 |
| texture | (register, 0x4000, 8) | ? | — | 734 | 1516 | 782 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 213 | 1015 | 802 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 394 | 1014 | 620 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 124 | 1011 | 887 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 133 | 1011 | 878 |
| iVar4 | (register, 0x4040, 4) | ? | — | 135 | 1011 | 876 |
| iVar4 | (register, 0x4048, 4) | ? | — | 394 | 1015 | 621 |
| iVar4 | (register, 0x4048, 4) | ? | — | 213 | 1015 | 802 |
| iVar4 | (register, 0x4048, 4) | ? | — | 1013 | 1014 | 1 |
| RVar1 | (unique, 0x4a100, 1) | ? | — | 191 | 209 | 18 |
| RVar1 | (unique, 0x4a100, 1) | ? | — | 390 | 1020 | 630 |
| RVar1 | (unique, 0x4a100, 1) | ? | — | 218 | 1020 | 802 |
| RVar1 | (unique, 0x4a100, 1) | ? | — | 415 | 1020 | 605 |
| material | (register, 0x4000, 8) | ? | — | 861 | 1422 | 561 |
| material | (register, 0x4098, 8) | ? | — | 319 | 861 | 542 |
| material | (register, 0x4098, 8) | ? | — | 378 | 861 | 483 |
| bumpTexture | (register, 0x4008, 8) | ? | — | 103 | 1424 | 1321 |
| lVar2 | (unique, 0x1000003f, 8) | ? | — | 39 | 448 | 409 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 3 |
| bumpTexture | RwTexture * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dict | RwTexDictionary * | (register, 0x4000, 8) |
| texture | RwTexture * | (register, 0x4000, 8) |
| texture | RwTexture * | (register, 0x4000, 8) |
| texture | RwTexture * | (register, 0x4000, 8) |
| texture | RwTexture * | (register, 0x4000, 8) |
| texture | RwTexture * | (register, 0x4000, 8) |
| texture | RwTexture * | (register, 0x4000, 8) |
| texture | RwTexture * | (register, 0x4000, 8) |
| texture | RwTexture * | (register, 0x4000, 8) |
| material | RpMaterial * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar5 | (register, 0x4040, 8) | 0x35b014 | PTRADD@0x35b018, STORE@0x35b018 |
| pRVar5 | (register, 0x4040, 8) | 0x35b02c | STORE@0x35b02c |
| pRVar6 | (register, 0x4040, 8) | 0x35afd4 | COPY@0x35b010, PTRADD@0x35afec, STORE@0x35afec |
| pRVar8 | (register, 0x4040, 8) | 0x35b090 | PTRSUB@0x35b090 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x35af34 | INDIRECT@0x35af44, MULTIEQUAL@0x35af58 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x35af58 | MULTIEQUAL@0x35b090, MULTIEQUAL@0x35b0b0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x35afd4 | INDIRECT@0x35afec, MULTIEQUAL@0x35b014, MULTIEQUAL@0x35b02c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x35b014 | INDIRECT@0x35b018 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x35b02c | INDIRECT@0x35b030 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x35b064 | INDIRECT@0x35b06c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x35b08c | MULTIEQUAL@0x35b090 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x35b090 | MULTIEQUAL@0x35b0b0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x35b0b0 | INDIRECT@0x35b0e8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x35af34 | INDIRECT@0x35af44, MULTIEQUAL@0x35af58 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x35af58 | MULTIEQUAL@0x35afc4, MULTIEQUAL@0x35b090, MULTIEQUAL@0x35b0b0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x35afc4 | INDIRECT@0x35afd0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x35afd4 | LOAD@0x35afd8, PTRADD@0x35afe0, MULTIEQUAL@0x35b014, MULTIEQUAL@0x35b02c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x35b014 | MULTIEQUAL@0x35afd4, MULTIEQUAL@0x35b02c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x35b02c | INDIRECT@0x35b030 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x35b064 | INDIRECT@0x35b06c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x35b08c | MULTIEQUAL@0x35b090 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x35b090 | MULTIEQUAL@0x35b0b0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x35b0b0 | INDIRECT@0x35b0e8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x35af34 | INDIRECT@0x35af44, MULTIEQUAL@0x35af58 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x35af58 | MULTIEQUAL@0x35afd4, MULTIEQUAL@0x35b090, MULTIEQUAL@0x35b0b0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x35afd4 | INDIRECT@0x35afec, MULTIEQUAL@0x35b014, MULTIEQUAL@0x35b02c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x35b014 | INDIRECT@0x35b018 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x35b02c | INDIRECT@0x35b02c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x35b064 | INDIRECT@0x35b06c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x35b08c | MULTIEQUAL@0x35b090 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x35b090 | MULTIEQUAL@0x35b0b0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x35b0b0 | INT_NOTEQUAL@0x35b0b8, INDIRECT@0x35b0e8 |
| texture | (register, 0x4000, 8) | 0x35b0b0 | CALL@0x35b0e8 |
| texture | (register, 0x4000, 8) | 0x35b090 | MULTIEQUAL@0x35b0b0 |
| texture | (register, 0x4000, 8) | 0x35b08c | MULTIEQUAL@0x35b090 |
| texture | (register, 0x4000, 8) | 0x35af58 | MULTIEQUAL@0x35b090, MULTIEQUAL@0x35b0b0 |
| iVar4 | (register, 0x4040, 4) | 0x35af88 | INT_EQUAL@0x35af88 |
| iVar4 | (register, 0x4048, 4) | 0x35b014 | INT_ADD@0x35b01c |
| iVar4 | (register, 0x4048, 4) | 0x35afd4 | INT_ADD@0x35aff0, MULTIEQUAL@0x35b014 |
| RVar1 | (unique, 0x4a100, 1) | 0x35b014 | STORE@0x35b018 |
| material | (register, 0x4098, 8) | 0x35b0b0 | COPY@0x35b0c0 |

### SSA Def-Use Graph

Nodes: 108 | Edges: 307

## Decompiler AST

Nodes: 800 | Edges: 799

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35aed0 | — |
| block_1 | BlockNode | B1 | 0x35af2c | — |
| block_2 | BlockNode | B2 | 0x35af34 | — |
| block_3 | BlockNode | B3 | 0x35af44 | — |
| block_4 | BlockNode | B4 | 0x35af58 | — |
| block_5 | BlockNode | B5 | 0x35afb0 | — |
| block_6 | BlockNode | B6 | 0x35af5c | — |
| block_7 | BlockNode | B7 | 0x35af7c | — |
| block_8 | BlockNode | B8 | 0x35af80 | — |
| block_9 | BlockNode | B9 | 0x35af88 | — |
| block_10 | BlockNode | B10 | 0x35af8c | — |
| block_11 | BlockNode | B11 | 0x35afb8 | — |
| block_12 | BlockNode | B12 | 0x35af9c | — |
| block_13 | BlockNode | B13 | 0x35afc4 | — |
| block_14 | BlockNode | B14 | 0x35afd4 | — |
| block_15 | BlockNode | B15 | 0x35b008 | — |
| block_16 | BlockNode | B16 | 0x35afe0 | — |
| block_17 | BlockNode | B17 | 0x35affc | — |
| block_18 | BlockNode | B18 | 0x35b014 | — |
| block_19 | BlockNode | B19 | 0x35b02c | — |
| block_20 | BlockNode | B20 | 0x35b040 | — |
| block_21 | BlockNode | B21 | 0x35b064 | — |
| block_22 | BlockNode | B22 | 0x35b0e0 | — |
| block_23 | BlockNode | B23 | 0x35b07c | — |
| block_24 | BlockNode | B24 | 0x35b080 | — |
| block_25 | BlockNode | B25 | 0x35b054 | — |
| block_26 | BlockNode | B26 | 0x35b08c | — |
| block_27 | BlockNode | B27 | 0x35b090 | — |
| block_28 | BlockNode | B28 | 0x35b0b0 | — |
| block_29 | BlockNode | B29 | 0x35b0c0 | — |
| block_30 | BlockNode | B30 | 0x35b0e8 | — |
| stmt_0 | StmtNode | call | 0x35aeec | 0 |
| expr_1 | ExprNode | (unique, 0x1000003f, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x35aef0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000178, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x35aef0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35aef0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000178, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35af08 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_10 | StmtNode | load | 0x35af0c | 5 |
| expr_11 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35af0c | 6 |
| expr_13 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35af0c | 7 |
| expr_15 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35af0c | 8 |
| expr_17 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000084, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35af0c | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000188, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35af10 | 10 |
| expr_21 | ExprNode | (unique, 0x10000190, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | load | 0x35af10 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35af10 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000190, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35af14 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x35af18 | 14 |
| expr_29 | ExprNode | (register, 0x40c8, 8) (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x35af20 | 15 |
| expr_31 | ExprNode | (unique, 0x83700, 8) (register, 0x40c8, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35af20 | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 8) (register, 0x40c0, 8), (unique, 0x83700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x35af24 | 17 |
| expr_35 | ExprNode | (unique, 0x10000198, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | load | 0x35af24 | 18 |
| expr_37 | ExprNode | (unique, 0x100001a0, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35af24 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000198, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35af24 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x100001a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35af28 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x35af28 | 22 |
| expr_45 | ExprNode | None (ram, 0x35af34, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x35af2c | 23 |
| expr_47 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35af2c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x51, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x35af2c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x51, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x35af2c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x51, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x35af2c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x51, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35af2c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x51, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x35af2c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x51, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x35af2c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x51, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x35af2c | 31 |
| expr_63 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x51, 4) | — | — |
| stmt_64 | StmtNode | store | 0x35af30 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35af30 | 33 |
| expr_67 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x54, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x35af34 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x35af34 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x35af34 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x35af34 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x35af34 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x35af34 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x35af34 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x35af34 | 41 |
| expr_83 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x35af38 | 42 |
| expr_85 | ExprNode | (unique, 0x51700, 8) (register, 0x40c8, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35af38 | 43 |
| expr_87 | ExprNode | (register, 0x40d0, 8) (register, 0x40c0, 8), (unique, 0x51700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35af3c | 44 |
| expr_89 | ExprNode | (unique, 0x100001a8, 8) (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | load | 0x35af3c | 45 |
| expr_91 | ExprNode | (unique, 0x100001b0, 8) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35af3c | 46 |
| expr_93 | ExprNode | (register, 0x40d0, 8) (unique, 0x100001a8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x35af3c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (unique, 0x100001b0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x35af40 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x35af40 | 49 |
| expr_99 | ExprNode | None (ram, 0x35af58, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x35af40 | 50 |
| expr_101 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | call | 0x35af44 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x35af44 | 52 |
| expr_105 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x35af44 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x5d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x35af44 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x5d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x35af44 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x5d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x35af44 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x5d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x35af44 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x5d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x35af44 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x5d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x35af44 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x5d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x35af44 | 60 |
| expr_121 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x5d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x35af44 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (unique, 0x100001b8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x35af4c | 62 |
| expr_125 | ExprNode | (unique, 0x51700, 8) (register, 0x40c8, 8), (const, 0x28, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x35af4c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (register, 0x40c0, 8), (unique, 0x51700, 8) | — | — |
| stmt_128 | StmtNode | store | 0x35af50 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x35af50 | 65 |
| expr_131 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x63, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x35af54 | 66 |
| expr_133 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_134 | StmtNode | store | 0x35af54 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x35af54 | 68 |
| expr_137 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x66, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x35af54 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x35af58 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x35af58 | 71 |
| expr_143 | ExprNode | None (ram, 0x35afb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x35af58 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (unique, 0x1000007c, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35af58 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x35af58 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x35af58 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x35af58 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x35af58 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x35af58 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x35af58 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x35af58 | 80 |
| expr_161 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_162 | StmtNode | store | 0x35af5c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x35af5c | 82 |
| expr_165 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x6a, 4) | — | — |
| stmt_166 | StmtNode | load | 0x35af60 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x35af60 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_170 | StmtNode | load | 0x35af64 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000009c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x35af64 | 86 |
| expr_173 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x35af68 | 87 |
| expr_175 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_176 | StmtNode | store | 0x35af6c | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x35af6c | 89 |
| expr_179 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x78, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x35af6c | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_182 | StmtNode | load | 0x35af70 | 91 |
| expr_183 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100000ac, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x35af70 | 92 |
| expr_185 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | load | 0x35af74 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x35af74 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x35af78 | 95 |
| expr_191 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x35af78 | 96 |
| expr_193 | ExprNode | None (ram, 0x35af88, 1), (unique, 0x31600, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x35af7c | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x35af7c | 98 |
| expr_197 | ExprNode | None (ram, 0x35af88, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | load | 0x35af80 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x35af80 | 100 |
| expr_201 | ExprNode | (unique, 0x100000b4, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x35af84 | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x35af84 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x35af88 | 103 |
| expr_207 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x35af88 | 104 |
| expr_209 | ExprNode | None (ram, 0x35b0b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x35af88 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_212 | StmtNode | assignment | 0x35af90 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffa6, 2) (stack, 0xffffffffffffffa7, 1), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x35af90 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffa5, 3) (stack, 0xffffffffffffffa6, 2), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x35af90 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa5, 3), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x35af90 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa3, 5) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x35af90 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa2, 6) (stack, 0xffffffffffffffa3, 5), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x35af90 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffa1, 7) (stack, 0xffffffffffffffa2, 6), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x35af90 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa1, 7), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x35af90 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffa0, 1) (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x35af90 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffa1, 1) (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x35af90 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffa2, 1) (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x35af90 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffa3, 1) (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x35af90 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffa4, 1) (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x35af90 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa5, 1) (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x35af90 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffa6, 1) (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x35af90 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa7, 1) (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x35af90 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9f, 1), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x35af90 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff9d, 3) (stack, 0xffffffffffffff9e, 2), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x35af90 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9d, 3), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x35af90 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff9b, 5) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x35af90 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff9a, 6) (stack, 0xffffffffffffff9b, 5), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x35af90 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff99, 7) (stack, 0xffffffffffffff9a, 6), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x35af90 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff99, 7), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x35af90 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff98, 1) (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x35af90 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff99, 1) (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x35af90 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff9a, 1) (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x35af90 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff9b, 1) (const, 0x0, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x35af90 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff9c, 1) (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x35af90 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff9d, 1) (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x35af90 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff9e, 1) (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x35af90 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff9f, 1) (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x35af94 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff96, 2) (stack, 0xffffffffffffff97, 1), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x35af94 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff95, 3) (stack, 0xffffffffffffff96, 2), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x35af94 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff95, 3), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x35af94 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff93, 5) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x35af94 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff92, 6) (stack, 0xffffffffffffff93, 5), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x35af94 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff91, 7) (stack, 0xffffffffffffff92, 6), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x35af94 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff91, 7), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x35af94 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff90, 1) (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x35af94 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff91, 1) (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x35af94 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff92, 1) (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x35af94 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff93, 1) (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x35af94 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff94, 1) (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x35af94 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff95, 1) (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x35af94 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff96, 1) (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x35af94 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff97, 1) (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x35af94 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8f, 1), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x35af94 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff8d, 3) (stack, 0xffffffffffffff8e, 2), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x35af94 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8d, 3), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x35af94 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff8b, 5) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x35af94 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff8a, 6) (stack, 0xffffffffffffff8b, 5), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x35af94 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff89, 7) (stack, 0xffffffffffffff8a, 6), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x35af94 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff89, 7), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x35af94 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff88, 1) (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x35af94 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff89, 1) (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x35af94 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff8a, 1) (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x35af94 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff8b, 1) (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x35af94 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff8c, 1) (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x35af94 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff8d, 1) (const, 0x0, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x35af94 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff8e, 1) (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x35af94 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff8f, 1) (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x35af98 | 166 |
| expr_333 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x35af98 | 167 |
| expr_335 | ExprNode | None (ram, 0x35afb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x35af9c | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x35afac | 169 |
| expr_339 | ExprNode | None (ram, 0x35afc4, 1) | — | — |
| stmt_340 | StmtNode | load | 0x35afb0 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x35afb0 | 171 |
| expr_343 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x35afb4 | 172 |
| expr_345 | ExprNode | None (ram, 0x35b090, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x35afbc | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x35afc4 | 174 |
| expr_349 | ExprNode | (register, 0x4058, 8) (unique, 0x10000063, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x35afc4 | 175 |
| expr_351 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x35afc4 | 176 |
| expr_353 | ExprNode | (unique, 0x10000063, 1) (unique, 0x31600, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x35afc4 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff78, 8) (unique, 0x23700, 8), (stack, 0xffffffffffffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x35afc4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (unique, 0x237... | — | — |
| stmt_358 | StmtNode | assignment | 0x35afc4 | 179 |
| expr_359 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x35afc8 | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_362 | StmtNode | store | 0x35afd0 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x35afd0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xbb, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x35afd0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xbb, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x35afd0 | 184 |
| expr_369 | ExprNode | (unique, 0x100000f4, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x35afd0 | 185 |
| expr_371 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f4, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_372 | StmtNode | assignment | 0x35afd0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000148, 8) (unique, 0x23700, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x35afd4 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (unique, 0x10000148, 8), (unique, 0x10000150, 8), (regi... | — | — |
| stmt_376 | StmtNode | assignment | 0x35afd4 | 188 |
| expr_377 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4), (unique, 0... | — | — |
| stmt_378 | StmtNode | assignment | 0x35afd4 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (unique, 0x237... | — | — |
| stmt_380 | StmtNode | assignment | 0x35afd4 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x35afd4 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x35afd4 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x35afd4 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x35afd4 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x35afd4 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | load | 0x35afd8 | 196 |
| expr_393 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (stack, 0xffffffffffffff78, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x35afdc | 197 |
| expr_395 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | branch | 0x35afdc | 198 |
| expr_397 | ExprNode | None (ram, 0x35b008, 1), (unique, 0x31500, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x35afe0 | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1, 8), (const,... | — | — |
| stmt_400 | StmtNode | assignment | 0x35afec | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_402 | StmtNode | store | 0x35afec | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4a100, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x35afec | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xd1, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x35afec | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xd1, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x35afec | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x35afec | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xd1, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x35afec | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xd1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x35aff0 | 207 |
| expr_415 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_416 | StmtNode | load | 0x35aff4 | 208 |
| expr_417 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (stack, 0xffffffffffffff80, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x35aff8 | 209 |
| expr_419 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_420 | StmtNode | branch | 0x35aff8 | 210 |
| expr_421 | ExprNode | None (ram, 0x35b014, 1), (unique, 0x31300, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x35aff8 | 211 |
| expr_423 | ExprNode | (unique, 0x10000168, 8) (register, 0x4040, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x35b000 | 212 |
| expr_425 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (const, 0x1e, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x35b000 | 213 |
| expr_427 | ExprNode | None (ram, 0x35afd4, 1), (unique, 0x2400, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x35b000 | 214 |
| expr_429 | ExprNode | (unique, 0x10000150, 8) (register, 0x4040, 8) | — | — |
| stmt_430 | StmtNode | load | 0x35b00c | 215 |
| expr_431 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (stack, 0xffffffffffffff80, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x35b010 | 216 |
| expr_433 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_434 | StmtNode | branch | 0x35b010 | 217 |
| expr_435 | ExprNode | None (ram, 0x35b02c, 1), (unique, 0x31500, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x35b010 | 218 |
| expr_437 | ExprNode | (unique, 0x10000160, 8) (register, 0x4040, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x35b010 | 219 |
| expr_439 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000160, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x35b014 | 220 |
| expr_441 | ExprNode | (unique, 0x23700, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1, 8), (const,... | — | — |
| stmt_442 | StmtNode | assignment | 0x35b014 | 221 |
| expr_443 | ExprNode | (register, 0x4040, 8) (unique, 0x10000168, 8), (unique, 0x10000170, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x35b014 | 222 |
| expr_445 | ExprNode | (register, 0x4048, 4) (unique, 0x22f00, 4), (register, 0x4048, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x35b014 | 223 |
| expr_447 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x35b014 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff78, 8) (unique, 0x23700, 8), (stack, 0xffffffffffffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x35b014 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x35b014 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x35b014 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x35b014 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x35b014 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x35b018 | 230 |
| expr_461 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_462 | StmtNode | store | 0x35b018 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4a100, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x35b018 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x186, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x35b018 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x186, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35aeec | (unique, 0x1000003f, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000003f, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x35aef0 | (unique, 0x10000178, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x10000178, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 2 | 0x35aef0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x35aef0 | (unique, 0xc200, 8) = cast((unique, 0x10000178, 8)) | (unique, 0xc200, 8) | (unique, 0x10000178, 8) | inferred |
| 4 | 0x35af08 | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 5 | 0x35af0c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x35af0c | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x35af0c | (unique, 0x10000188, 8) = (unique, 0x10000180, 8) + (register, 0x4040, 8) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (register, 0x4040, 8) | exact |
| 8 | 0x35af0c | (unique, 0x10000180, 8) = cast((unique, 0x10000084, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000084, 8) | inferred |
| 9 | 0x35af0c | (unique, 0xe300, 8) = cast((unique, 0x10000188, 8)) | (unique, 0xe300, 8) | (unique, 0x10000188, 8) | inferred |
| 10 | 0x35af10 | (unique, 0x10000190, 8) = (register, 0x40c0, 8) + (const, 0x20, 8) | (unique, 0x10000190, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | exact |
| 11 | 0x35af10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x35af10 | (unique, 0xc000, 8) = cast((unique, 0x10000190, 8)) | (unique, 0xc000, 8) | (unique, 0x10000190, 8) | inferred |
| 13 | 0x35af14 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 14 | 0x35af18 | (register, 0x40c8, 8) = int_zext((register, 0x108, 1)) | (register, 0x40c8, 8) | (register, 0x108, 1) | inferred |
| 15 | 0x35af20 | (unique, 0x83700, 8) = int_mult((register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0x83700, 8) | (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 16 | 0x35af20 | (register, 0x40a8, 8) = (register, 0x40c0, 8) + (unique, 0x83700, 8) | (register, 0x40a8, 8) | (register, 0x40c0, 8), (unique, 0x83700, 8) | exact |
| 17 | 0x35af24 | (unique, 0x10000198, 8) = (register, 0x40a8, 8) + (const, 0x10, 8) | (unique, 0x10000198, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | exact |
| 18 | 0x35af24 | (unique, 0x100001a0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001a0, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 19 | 0x35af24 | (register, 0x40a8, 8) = cast((unique, 0x10000198, 8)) | (register, 0x40a8, 8) | (unique, 0x10000198, 8) | inferred |
| 20 | 0x35af24 | (register, 0x4000, 8) = cast((unique, 0x100001a0, 8)) | (register, 0x4000, 8) | (unique, 0x100001a0, 8) | inferred |
| 21 | 0x35af28 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x35af28 | if ((unique, 0x31600, 1)) goto (ram, 0x35af34, 1) |  | (ram, 0x35af34, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x35af2c | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x35af2c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x51, 4) | inferred |
| 25 | 0x35af2c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x51, 4) | inferred |
| 26 | 0x35af2c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x51, 4) | inferred |
| 27 | 0x35af2c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x51, 4) | inferred |
| 28 | 0x35af2c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x51, 4) | inferred |
| 29 | 0x35af2c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x51, 4) | inferred |
| 30 | 0x35af2c | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x51, 4) | inferred |
| 31 | 0x35af2c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x51, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x51, 4) | inferred |
| 32 | 0x35af30 | *((register, 0x40a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | exact |
| 33 | 0x35af30 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x54, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x54, 4) | inferred |
| 34 | 0x35af34 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 35 | 0x35af34 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 36 | 0x35af34 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 37 | 0x35af34 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 38 | 0x35af34 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 39 | 0x35af34 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 40 | 0x35af34 | (stack, 0xffffffffffffffa8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 41 | 0x35af34 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 42 | 0x35af38 | (unique, 0x51700, 8) = int_mult((register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0x51700, 8) | (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 43 | 0x35af38 | (register, 0x40d0, 8) = (register, 0x40c0, 8) + (unique, 0x51700, 8) | (register, 0x40d0, 8) | (register, 0x40c0, 8), (unique, 0x51700, 8) | exact |
| 44 | 0x35af3c | (unique, 0x100001a8, 8) = (register, 0x40d0, 8) + (const, 0x8, 8) | (unique, 0x100001a8, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | exact |
| 45 | 0x35af3c | (unique, 0x100001b0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001b0, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 46 | 0x35af3c | (register, 0x40d0, 8) = cast((unique, 0x100001a8, 8)) | (register, 0x40d0, 8) | (unique, 0x100001a8, 8) | inferred |
| 47 | 0x35af3c | (register, 0x4000, 8) = cast((unique, 0x100001b0, 8)) | (register, 0x4000, 8) | (unique, 0x100001b0, 8) | inferred |
| 48 | 0x35af40 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x35af40 | if ((unique, 0x31600, 1)) goto (ram, 0x35af58, 1) |  | (ram, 0x35af58, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x35af40 | (unique, 0x1000007c, 8) = copy((const, 0x0, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x35af44 | (register, 0x4000, 4) = (ram, 0x328c80, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x35af44 | (unique, 0x100001b8, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100001b8, 8) | (register, 0x4000, 4) | inferred |
| 53 | 0x35af44 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x5d, 4) | inferred |
| 54 | 0x35af44 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x5d, 4) | inferred |
| 55 | 0x35af44 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x5d, 4) | inferred |
| 56 | 0x35af44 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x5d, 4) | inferred |
| 57 | 0x35af44 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5d, 4) | inferred |
| 58 | 0x35af44 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x5d, 4) | inferred |
| 59 | 0x35af44 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x5d, 4) | inferred |
| 60 | 0x35af44 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x5d, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x5d, 4) | inferred |
| 61 | 0x35af44 | (register, 0x4000, 8) = cast((unique, 0x100001b8, 8)) | (register, 0x4000, 8) | (unique, 0x100001b8, 8) | inferred |
| 62 | 0x35af4c | (unique, 0x51700, 8) = int_mult((register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0x51700, 8) | (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 63 | 0x35af4c | (register, 0x4040, 8) = (register, 0x40c0, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (register, 0x40c0, 8), (unique, 0x51700, 8) | exact |
| 64 | 0x35af50 | *((register, 0x40d0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40d0, 8), (const, 0x0, 8) | exact |
| 65 | 0x35af50 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x63, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x63, 4) | inferred |
| 66 | 0x35af54 | (unique, 0x100001c0, 8) = (register, 0x4040, 8) + (const, 0x1c, 8) | (unique, 0x100001c0, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | exact |
| 67 | 0x35af54 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 68 | 0x35af54 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x66, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x66, 4) | inferred |
| 69 | 0x35af54 | (unique, 0xc000, 8) = cast((unique, 0x100001c0, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c0, 8) | inferred |
| 70 | 0x35af58 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 71 | 0x35af58 | if ((unique, 0x31600, 1)) goto (ram, 0x35afb0, 1) |  | (ram, 0x35afb0, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x35af58 | (register, 0x4000, 8) = phi((unique, 0x1000007c, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000007c, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x35af58 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 74 | 0x35af58 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 75 | 0x35af58 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 76 | 0x35af58 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 77 | 0x35af58 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 78 | 0x35af58 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 79 | 0x35af58 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 80 | 0x35af58 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 81 | 0x35af5c | *((register, 0x40a8, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4008, 8) | exact |
| 82 | 0x35af5c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x6a, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x6a, 4) | inferred |
| 83 | 0x35af60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x35af60 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 85 | 0x35af64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000009c, 8) | exact |
| 86 | 0x35af64 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 87 | 0x35af68 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 88 | 0x35af6c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 89 | 0x35af6c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x78, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x78, 4) | inferred |
| 90 | 0x35af6c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 91 | 0x35af70 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100000ac, 8) | exact |
| 92 | 0x35af70 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x35af74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x35af74 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 95 | 0x35af78 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 96 | 0x35af78 | if ((unique, 0x31600, 1)) goto (ram, 0x35af88, 1) |  | (ram, 0x35af88, 1), (unique, 0x31600, 1) | inferred |
| 97 | 0x35af7c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 98 | 0x35af7c | if ((unique, 0x31500, 1)) goto (ram, 0x35af88, 1) |  | (ram, 0x35af88, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x35af80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 100 | 0x35af80 | (unique, 0x100000b4, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 101 | 0x35af84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x35af84 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 103 | 0x35af88 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 104 | 0x35af88 | if ((unique, 0x31500, 1)) goto (ram, 0x35b0b0, 1) |  | (ram, 0x35b0b0, 1), (unique, 0x31500, 1) | inferred |
| 105 | 0x35af88 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 106 | 0x35af90 | (stack, 0xffffffffffffffa6, 2) = piece((stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa6, 1)) | (stack, 0xffffffffffffffa6, 2) | (stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa6, 1) | inferred |
| 107 | 0x35af90 | (stack, 0xffffffffffffffa5, 3) = piece((stack, 0xffffffffffffffa6, 2), (stack, 0xffffffffffffffa5, 1)) | (stack, 0xffffffffffffffa5, 3) | (stack, 0xffffffffffffffa6, 2), (stack, 0xffffffffffffffa5, 1) | inferred |
| 108 | 0x35af90 | (stack, 0xffffffffffffffa4, 4) = piece((stack, 0xffffffffffffffa5, 3), (stack, 0xffffffffffffffa4, 1)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa5, 3), (stack, 0xffffffffffffffa4, 1) | inferred |
| 109 | 0x35af90 | (stack, 0xffffffffffffffa3, 5) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa3, 1)) | (stack, 0xffffffffffffffa3, 5) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa3, 1) | inferred |
| 110 | 0x35af90 | (stack, 0xffffffffffffffa2, 6) = piece((stack, 0xffffffffffffffa3, 5), (stack, 0xffffffffffffffa2, 1)) | (stack, 0xffffffffffffffa2, 6) | (stack, 0xffffffffffffffa3, 5), (stack, 0xffffffffffffffa2, 1) | inferred |
| 111 | 0x35af90 | (stack, 0xffffffffffffffa1, 7) = piece((stack, 0xffffffffffffffa2, 6), (stack, 0xffffffffffffffa1, 1)) | (stack, 0xffffffffffffffa1, 7) | (stack, 0xffffffffffffffa2, 6), (stack, 0xffffffffffffffa1, 1) | inferred |
| 112 | 0x35af90 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa1, 7), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa1, 7), (stack, 0xffffffffffffffa0, 1) | inferred |
| 113 | 0x35af90 | (stack, 0xffffffffffffffa0, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa0, 1) | (const, 0x0, 1) | inferred |
| 114 | 0x35af90 | (stack, 0xffffffffffffffa1, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa1, 1) | (const, 0x0, 1) | inferred |
| 115 | 0x35af90 | (stack, 0xffffffffffffffa2, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa2, 1) | (const, 0x0, 1) | inferred |
| 116 | 0x35af90 | (stack, 0xffffffffffffffa3, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa3, 1) | (const, 0x0, 1) | inferred |
| 117 | 0x35af90 | (stack, 0xffffffffffffffa4, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa4, 1) | (const, 0x0, 1) | inferred |
| 118 | 0x35af90 | (stack, 0xffffffffffffffa5, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa5, 1) | (const, 0x0, 1) | inferred |
| 119 | 0x35af90 | (stack, 0xffffffffffffffa6, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa6, 1) | (const, 0x0, 1) | inferred |
| 120 | 0x35af90 | (stack, 0xffffffffffffffa7, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa7, 1) | (const, 0x0, 1) | inferred |
| 121 | 0x35af90 | (stack, 0xffffffffffffff9e, 2) = piece((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9e, 1)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9e, 1) | inferred |
| 122 | 0x35af90 | (stack, 0xffffffffffffff9d, 3) = piece((stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9d, 1)) | (stack, 0xffffffffffffff9d, 3) | (stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9d, 1) | inferred |
| 123 | 0x35af90 | (stack, 0xffffffffffffff9c, 4) = piece((stack, 0xffffffffffffff9d, 3), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9d, 3), (stack, 0xffffffffffffff9c, 1) | inferred |
| 124 | 0x35af90 | (stack, 0xffffffffffffff9b, 5) = piece((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9b, 1)) | (stack, 0xffffffffffffff9b, 5) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9b, 1) | inferred |
| 125 | 0x35af90 | (stack, 0xffffffffffffff9a, 6) = piece((stack, 0xffffffffffffff9b, 5), (stack, 0xffffffffffffff9a, 1)) | (stack, 0xffffffffffffff9a, 6) | (stack, 0xffffffffffffff9b, 5), (stack, 0xffffffffffffff9a, 1) | inferred |
| 126 | 0x35af90 | (stack, 0xffffffffffffff99, 7) = piece((stack, 0xffffffffffffff9a, 6), (stack, 0xffffffffffffff99, 1)) | (stack, 0xffffffffffffff99, 7) | (stack, 0xffffffffffffff9a, 6), (stack, 0xffffffffffffff99, 1) | inferred |
| 127 | 0x35af90 | (stack, 0xffffffffffffff98, 8) = piece((stack, 0xffffffffffffff99, 7), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff99, 7), (stack, 0xffffffffffffff98, 1) | inferred |
| 128 | 0x35af90 | (stack, 0xffffffffffffff98, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff98, 1) | (const, 0x0, 1) | inferred |
| 129 | 0x35af90 | (stack, 0xffffffffffffff99, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff99, 1) | (const, 0x0, 1) | inferred |
| 130 | 0x35af90 | (stack, 0xffffffffffffff9a, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff9a, 1) | (const, 0x0, 1) | inferred |
| 131 | 0x35af90 | (stack, 0xffffffffffffff9b, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff9b, 1) | (const, 0x0, 1) | inferred |
| 132 | 0x35af90 | (stack, 0xffffffffffffff9c, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff9c, 1) | (const, 0x0, 1) | inferred |
| 133 | 0x35af90 | (stack, 0xffffffffffffff9d, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff9d, 1) | (const, 0x0, 1) | inferred |
| 134 | 0x35af90 | (stack, 0xffffffffffffff9e, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff9e, 1) | (const, 0x0, 1) | inferred |
| 135 | 0x35af90 | (stack, 0xffffffffffffff9f, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff9f, 1) | (const, 0x0, 1) | inferred |
| 136 | 0x35af94 | (stack, 0xffffffffffffff96, 2) = piece((stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff96, 1)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff96, 1) | inferred |
| 137 | 0x35af94 | (stack, 0xffffffffffffff95, 3) = piece((stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 3) | (stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff95, 1) | inferred |
| 138 | 0x35af94 | (stack, 0xffffffffffffff94, 4) = piece((stack, 0xffffffffffffff95, 3), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff95, 3), (stack, 0xffffffffffffff94, 1) | inferred |
| 139 | 0x35af94 | (stack, 0xffffffffffffff93, 5) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 5) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff93, 1) | inferred |
| 140 | 0x35af94 | (stack, 0xffffffffffffff92, 6) = piece((stack, 0xffffffffffffff93, 5), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 6) | (stack, 0xffffffffffffff93, 5), (stack, 0xffffffffffffff92, 1) | inferred |
| 141 | 0x35af94 | (stack, 0xffffffffffffff91, 7) = piece((stack, 0xffffffffffffff92, 6), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 7) | (stack, 0xffffffffffffff92, 6), (stack, 0xffffffffffffff91, 1) | inferred |
| 142 | 0x35af94 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff91, 7), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff91, 7), (stack, 0xffffffffffffff90, 1) | inferred |
| 143 | 0x35af94 | (stack, 0xffffffffffffff90, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff90, 1) | (const, 0x0, 1) | inferred |
| 144 | 0x35af94 | (stack, 0xffffffffffffff91, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff91, 1) | (const, 0x0, 1) | inferred |
| 145 | 0x35af94 | (stack, 0xffffffffffffff92, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff92, 1) | (const, 0x0, 1) | inferred |
| 146 | 0x35af94 | (stack, 0xffffffffffffff93, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff93, 1) | (const, 0x0, 1) | inferred |
| 147 | 0x35af94 | (stack, 0xffffffffffffff94, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff94, 1) | (const, 0x0, 1) | inferred |
| 148 | 0x35af94 | (stack, 0xffffffffffffff95, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff95, 1) | (const, 0x0, 1) | inferred |
| 149 | 0x35af94 | (stack, 0xffffffffffffff96, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff96, 1) | (const, 0x0, 1) | inferred |
| 150 | 0x35af94 | (stack, 0xffffffffffffff97, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff97, 1) | (const, 0x0, 1) | inferred |
| 151 | 0x35af94 | (stack, 0xffffffffffffff8e, 2) = piece((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 152 | 0x35af94 | (stack, 0xffffffffffffff8d, 3) = piece((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 3) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8d, 1) | inferred |
| 153 | 0x35af94 | (stack, 0xffffffffffffff8c, 4) = piece((stack, 0xffffffffffffff8d, 3), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8d, 3), (stack, 0xffffffffffffff8c, 1) | inferred |
| 154 | 0x35af94 | (stack, 0xffffffffffffff8b, 5) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 5) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8b, 1) | inferred |
| 155 | 0x35af94 | (stack, 0xffffffffffffff8a, 6) = piece((stack, 0xffffffffffffff8b, 5), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 6) | (stack, 0xffffffffffffff8b, 5), (stack, 0xffffffffffffff8a, 1) | inferred |
| 156 | 0x35af94 | (stack, 0xffffffffffffff89, 7) = piece((stack, 0xffffffffffffff8a, 6), (stack, 0xffffffffffffff89, 1)) | (stack, 0xffffffffffffff89, 7) | (stack, 0xffffffffffffff8a, 6), (stack, 0xffffffffffffff89, 1) | inferred |
| 157 | 0x35af94 | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff89, 7), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff89, 7), (stack, 0xffffffffffffff88, 1) | inferred |
| 158 | 0x35af94 | (stack, 0xffffffffffffff88, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff88, 1) | (const, 0x0, 1) | inferred |
| 159 | 0x35af94 | (stack, 0xffffffffffffff89, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff89, 1) | (const, 0x0, 1) | inferred |
| 160 | 0x35af94 | (stack, 0xffffffffffffff8a, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8a, 1) | (const, 0x0, 1) | inferred |
| 161 | 0x35af94 | (stack, 0xffffffffffffff8b, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8b, 1) | (const, 0x0, 1) | inferred |
| 162 | 0x35af94 | (stack, 0xffffffffffffff8c, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8c, 1) | (const, 0x0, 1) | inferred |
| 163 | 0x35af94 | (stack, 0xffffffffffffff8d, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8d, 1) | (const, 0x0, 1) | inferred |
| 164 | 0x35af94 | (stack, 0xffffffffffffff8e, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8e, 1) | (const, 0x0, 1) | inferred |
| 165 | 0x35af94 | (stack, 0xffffffffffffff8f, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8f, 1) | (const, 0x0, 1) | inferred |
| 166 | 0x35af98 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 167 | 0x35af98 | if ((unique, 0x31600, 1)) goto (ram, 0x35afb8, 1) |  | (ram, 0x35afb8, 1), (unique, 0x31600, 1) | inferred |
| 168 | 0x35af9c | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 169 | 0x35afac | branch((ram, 0x35afc4, 1)) |  | (ram, 0x35afc4, 1) | inferred |
| 170 | 0x35afb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c4, 8) | exact |
| 171 | 0x35afb0 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x35afb4 | branch((ram, 0x35b090, 1)) |  | (ram, 0x35b090, 1) | inferred |
| 173 | 0x35afbc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 174 | 0x35afc4 | (register, 0x4058, 8) = int_zext((unique, 0x10000063, 1)) | (register, 0x4058, 8) | (unique, 0x10000063, 1) | inferred |
| 175 | 0x35afc4 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 176 | 0x35afc4 | (unique, 0x10000063, 1) = bool_negate((unique, 0x31600, 1)) | (unique, 0x10000063, 1) | (unique, 0x31600, 1) | inferred |
| 177 | 0x35afc4 | (stack, 0xffffffffffffff78, 8) = phi((unique, 0x23700, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x23700, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 178 | 0x35afc4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (unique, 0x23700, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (unique, 0x23700, 8) | inferred |
| 179 | 0x35afc4 | (register, 0x4050, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 180 | 0x35afc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 181 | 0x35afd0 | *((unique, 0xe300, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8) | exact |
| 182 | 0x35afd0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xbb, 4) | inferred |
| 183 | 0x35afd0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xbb, 4) | inferred |
| 184 | 0x35afd0 | (unique, 0x100000f4, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x100000f4, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 185 | 0x35afd0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f4, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f4, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 186 | 0x35afd0 | (unique, 0x10000148, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000148, 8) | (unique, 0x23700, 8) | inferred |
| 187 | 0x35afd4 | (register, 0x4040, 8) = phi((unique, 0x10000148, 8), (unique, 0x10000150, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000148, 8), (unique, 0x10000150, 8), (register, 0x4040... | inferred |
| 188 | 0x35afd4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 189 | 0x35afd4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (unique, 0x23700, 8), (stack, 0xfff... | inferred |
| 190 | 0x35afd4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (unique, 0x23700, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (un... | inferred |
| 191 | 0x35afd4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 192 | 0x35afd4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 193 | 0x35afd4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 194 | 0x35afd4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 195 | 0x35afd4 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 196 | 0x35afd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (stack, 0xffffffffffffff78, 8) | exact |
| 197 | 0x35afdc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 198 | 0x35afdc | if ((unique, 0x31500, 1)) goto (ram, 0x35b008, 1) |  | (ram, 0x35b008, 1), (unique, 0x31500, 1) | inferred |
| 199 | 0x35afe0 | (unique, 0x23700, 8) = ptradd((stack, 0xffffffffffffff78, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 200 | 0x35afec | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 201 | 0x35afec | *((register, 0x4040, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4a100, 1) | exact |
| 202 | 0x35afec | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xd1, 4) | inferred |
| 203 | 0x35afec | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xd1, 4) | inferred |
| 204 | 0x35afec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd1, 4) | inferred |
| 205 | 0x35afec | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xd1, 4) | inferred |
| 206 | 0x35afec | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xd1, 4) | inferred |
| 207 | 0x35aff0 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 208 | 0x35aff4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (stack, 0xffffffffffffff80, 8) | exact |
| 209 | 0x35aff8 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 210 | 0x35aff8 | if ((unique, 0x31300, 1)) goto (ram, 0x35b014, 1) |  | (ram, 0x35b014, 1), (unique, 0x31300, 1) | inferred |
| 211 | 0x35aff8 | (unique, 0x10000168, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000168, 8) | (register, 0x4040, 8) | inferred |
| 212 | 0x35b000 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (const, 0x1e, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (const, 0x1e, 4) | inferred |
| 213 | 0x35b000 | if ((unique, 0x2400, 1)) goto (ram, 0x35afd4, 1) |  | (ram, 0x35afd4, 1), (unique, 0x2400, 1) | inferred |
| 214 | 0x35b000 | (unique, 0x10000150, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000150, 8) | (register, 0x4040, 8) | inferred |
| 215 | 0x35b00c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (stack, 0xffffffffffffff80, 8) | exact |
| 216 | 0x35b010 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 217 | 0x35b010 | if ((unique, 0x31500, 1)) goto (ram, 0x35b02c, 1) |  | (ram, 0x35b02c, 1), (unique, 0x31500, 1) | inferred |
| 218 | 0x35b010 | (unique, 0x10000160, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000160, 8) | (register, 0x4040, 8) | inferred |
| 219 | 0x35b010 | (unique, 0x10000170, 8) = copy((unique, 0x10000160, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000160, 8) | inferred |
| 220 | 0x35b014 | (unique, 0x23700, 8) = ptradd((stack, 0xffffffffffffff80, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 221 | 0x35b014 | (register, 0x4040, 8) = phi((unique, 0x10000168, 8), (unique, 0x10000170, 8)) | (register, 0x4040, 8) | (unique, 0x10000168, 8), (unique, 0x10000170, 8) | inferred |
| 222 | 0x35b014 | (register, 0x4048, 4) = phi((unique, 0x22f00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 223 | 0x35b014 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 224 | 0x35b014 | (stack, 0xffffffffffffff78, 8) = phi((unique, 0x23700, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x23700, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 225 | 0x35b014 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 226 | 0x35b014 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 227 | 0x35b014 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 228 | 0x35b014 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 229 | 0x35b014 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 230 | 0x35b018 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 231 | 0x35b018 | *((register, 0x4040, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4a100, 1) | exact |
| 232 | 0x35b018 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x186, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x186, 4) | inferred |
| 233 | 0x35b018 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x186, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x186, 4) | inferred |
| 234 | 0x35b018 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x186, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x186, 4) | inferred |
| 235 | 0x35b018 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x186, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x186, 4) | inferred |
| 236 | 0x35b018 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x186, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x186, 4) | inferred |
| 237 | 0x35b01c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 238 | 0x35b028 | (unique, 0x2400, 1) = int_sless((const, 0x1d, 4), (unique, 0x22f00, 4)) | (unique, 0x2400, 1) | (const, 0x1d, 4), (unique, 0x22f00, 4) | inferred |
| 239 | 0x35b028 | if ((unique, 0x2400, 1)) goto (ram, 0x35afd4, 1) |  | (ram, 0x35afd4, 1), (unique, 0x2400, 1) | inferred |
| 240 | 0x35b028 | (unique, 0x10000158, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000158, 8) | (register, 0x4040, 8) | inferred |
| 241 | 0x35b02c | *((register, 0x4040, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | exact |
| 242 | 0x35b02c | (register, 0x4040, 8) = phi((unique, 0x10000158, 8), (unique, 0x10000160, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000158, 8), (unique, 0x10000160, 8), (register, 0x4040... | inferred |
| 243 | 0x35b02c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (unique, 0x23700, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (un... | inferred |
| 244 | 0x35b02c | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x23700, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x23700, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xfff... | inferred |
| 245 | 0x35b02c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 246 | 0x35b02c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xee, 4) | inferred |
| 247 | 0x35b02c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 248 | 0x35b02c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xee, 4) | inferred |
| 249 | 0x35b02c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 250 | 0x35b02c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xee, 4) | inferred |
| 251 | 0x35b02c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 252 | 0x35b02c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xee, 4) | inferred |
| 253 | 0x35b02c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 254 | 0x35b030 | (register, 0x4000, 8) = (ram, 0x31ce00, 8)() | (register, 0x4000, 8) | (ram, 0x31ce00, 8) | inferred |
| 255 | 0x35b030 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xf0, 4) | inferred |
| 256 | 0x35b030 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xf0, 4) | inferred |
| 257 | 0x35b030 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xf0, 4) | inferred |
| 258 | 0x35b030 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xf0, 4) | inferred |
| 259 | 0x35b030 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf0, 4) | inferred |
| 260 | 0x35b030 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xf0, 4) | inferred |
| 261 | 0x35b030 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xf0, 4) | inferred |
| 262 | 0x35b030 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xf0, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xf0, 4) | inferred |
| 263 | 0x35b038 | *((register, 0x40d0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40d0, 8), (const, 0x0, 8) | exact |
| 264 | 0x35b038 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xf4, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xf4, 4) | inferred |
| 265 | 0x35b03c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x35b03c | if ((unique, 0x31600, 1)) goto (ram, 0x35b064, 1) |  | (ram, 0x35b064, 1), (unique, 0x31600, 1) | inferred |
| 267 | 0x35b040 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 268 | 0x35b048 | (register, 0x4000, 8) = (ram, 0x31ba90, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ba90, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 269 | 0x35b048 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x100, 4) | inferred |
| 270 | 0x35b048 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x100, 4) | inferred |
| 271 | 0x35b048 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x100, 4) | inferred |
| 272 | 0x35b048 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x100, 4) | inferred |
| 273 | 0x35b048 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x100, 4) | inferred |
| 274 | 0x35b048 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x100, 4) | inferred |
| 275 | 0x35b048 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x100, 4) | inferred |
| 276 | 0x35b048 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x100, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x100, 4) | inferred |
| 277 | 0x35b04c | *((register, 0x40d0, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40d0, 8), (register, 0x4000, 8) | exact |
| 278 | 0x35b04c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x102, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x102, 4) | inferred |
| 279 | 0x35b050 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 280 | 0x35b050 | if ((unique, 0x31600, 1)) goto (ram, 0x35b064, 1) |  | (ram, 0x35b064, 1), (unique, 0x31600, 1) | inferred |
| 281 | 0x35b054 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 282 | 0x35b054 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 283 | 0x35b058 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 284 | 0x35b05c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 285 | 0x35b05c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x110, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x110, 4) | inferred |
| 286 | 0x35b05c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 287 | 0x35b060 | branch((ram, 0x35b08c, 1)) |  | (ram, 0x35b08c, 1) | inferred |
| 288 | 0x35b064 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 289 | 0x35b064 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 290 | 0x35b064 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 291 | 0x35b064 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 292 | 0x35b064 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 293 | 0x35b064 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 294 | 0x35b064 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 295 | 0x35b064 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 296 | 0x35b06c | (register, 0x4000, 8) = (ram, 0x31de30, 8)((register, 0x40a8, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31de30, 8), (register, 0x40a8, 8), (register, 0x4008, 8) | inferred |
| 297 | 0x35b06c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x16e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x16e, 4) | inferred |
| 298 | 0x35b06c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x16e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x16e, 4) | inferred |
| 299 | 0x35b06c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x16e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x16e, 4) | inferred |
| 300 | 0x35b06c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x16e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x16e, 4) | inferred |
| 301 | 0x35b06c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x16e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x16e, 4) | inferred |
| 302 | 0x35b06c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x16e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x16e, 4) | inferred |
| 303 | 0x35b06c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x16e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x16e, 4) | inferred |
| 304 | 0x35b06c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x16e, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x16e, 4) | inferred |
| 305 | 0x35b074 | *((register, 0x40d0, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40d0, 8), (register, 0x4000, 8) | exact |
| 306 | 0x35b074 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x171, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x171, 4) | inferred |
| 307 | 0x35b078 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 308 | 0x35b078 | if ((unique, 0x31600, 1)) goto (ram, 0x35b0e0, 1) |  | (ram, 0x35b0e0, 1), (unique, 0x31600, 1) | inferred |
| 309 | 0x35b07c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x35b07c | if ((unique, 0x31600, 1)) goto (ram, 0x35b08c, 1) |  | (ram, 0x35b08c, 1), (unique, 0x31600, 1) | inferred |
| 311 | 0x35b088 | (register, 0x4000, 8) = (ram, 0x32bee0, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32bee0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 312 | 0x35b088 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x179, 4) | inferred |
| 313 | 0x35b088 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x179, 4) | inferred |
| 314 | 0x35b088 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x179, 4) | inferred |
| 315 | 0x35b088 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x179, 4) | inferred |
| 316 | 0x35b088 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x179, 4) | inferred |
| 317 | 0x35b088 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x179, 4) | inferred |
| 318 | 0x35b088 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x179, 4) | inferred |
| 319 | 0x35b088 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x179, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x179, 4) | inferred |
| 320 | 0x35b08c | (unique, 0x100001c8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001c8, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 321 | 0x35b08c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 322 | 0x35b08c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 323 | 0x35b08c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 324 | 0x35b08c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 325 | 0x35b08c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 326 | 0x35b08c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 327 | 0x35b08c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 328 | 0x35b08c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 329 | 0x35b08c | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 330 | 0x35b08c | (register, 0x4040, 8) = cast((unique, 0x100001c8, 8)) | (register, 0x4040, 8) | (unique, 0x100001c8, 8) | inferred |
| 331 | 0x35b090 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000138, 8) | exact |
| 332 | 0x35b090 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 333 | 0x35b090 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 334 | 0x35b090 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 335 | 0x35b090 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 336 | 0x35b090 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 337 | 0x35b090 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 338 | 0x35b090 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 339 | 0x35b090 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 340 | 0x35b090 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 341 | 0x35b090 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 342 | 0x35b090 | (unique, 0x10000138, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 343 | 0x35b098 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 344 | 0x35b098 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 345 | 0x35b0a0 | (unique, 0x51700, 8) = int_mult((register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0x51700, 8) | (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 346 | 0x35b0a0 | (register, 0x4040, 8) = (register, 0x40c0, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (register, 0x40c0, 8), (unique, 0x51700, 8) | exact |
| 347 | 0x35b0a4 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 348 | 0x35b0a8 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 349 | 0x35b0ac | (unique, 0x100001d0, 8) = (register, 0x4040, 8) + (const, 0x1c, 8) | (unique, 0x100001d0, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | exact |
| 350 | 0x35b0ac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 351 | 0x35b0ac | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x12f, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x12f, 4) | inferred |
| 352 | 0x35b0ac | (unique, 0xc000, 8) = cast((unique, 0x100001d0, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d0, 8) | inferred |
| 353 | 0x35b0b0 | (unique, 0x100001d8, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x100001d8, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 354 | 0x35b0b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 355 | 0x35b0b0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 356 | 0x35b0b0 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 357 | 0x35b0b0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 358 | 0x35b0b0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 359 | 0x35b0b0 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 360 | 0x35b0b0 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 361 | 0x35b0b0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 362 | 0x35b0b0 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 363 | 0x35b0b0 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 364 | 0x35b0b0 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 365 | 0x35b0b0 | (unique, 0xc200, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d8, 8) | inferred |
| 366 | 0x35b0b8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 367 | 0x35b0bc | if ((register, 0x108, 1)) goto (ram, 0x35b0e8, 1) |  | (ram, 0x35b0e8, 1), (register, 0x108, 1) | inferred |
| 368 | 0x35b0c0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 369 | 0x35b0dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 370 | 0x35b0dc | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 371 | 0x35b0e0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 372 | 0x35b0e4 | branch((ram, 0x35b0b0, 1)) |  | (ram, 0x35b0b0, 1) | inferred |
| 373 | 0x35b0e8 | (ram, 0x323d00, 8)((register, 0x4000, 8)) |  | (ram, 0x323d00, 8), (register, 0x4000, 8) | inferred |
| 374 | 0x35b0e8 | return  |  | (const, 0x1, 4) | inferred |
| 375 | 0x35b0e8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x168, 4) | inferred |
| 376 | 0x35b0e8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x168, 4) | inferred |
| 377 | 0x35b0e8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x168, 4) | inferred |
| 378 | 0x35b0e8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x168, 4) | inferred |
| 379 | 0x35b0e8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x168, 4) | inferred |
| 380 | 0x35b0e8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x168, 4) | inferred |
| 381 | 0x35b0e8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x168, 4) | inferred |
| 382 | 0x35b0e8 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x168, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x168, 4) | inferred |
| 383 | 0x35b0e8 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1[16] | local | 0 | 0 | 0 |
| -104 | local_68 | undefined1[16] | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x35aed0\n0x35af28"]
    BB1["Block 1\n0x35af2c\n0x35af30"]
    BB2["Block 2\n0x35af34\n0x35af40"]
    BB3["Block 3\n0x35af44\n0x35af54"]
    BB4["Block 4\n0x35af58\n0x35af58"]
    BB5["Block 5\n0x35afb0\n0x35afb4"]
    BB6["Block 6\n0x35af5c\n0x35af78"]
    BB7["Block 7\n0x35af7c\n0x35af7c"]
    BB8["Block 8\n0x35af80\n0x35af84"]
    BB9["Block 9\n0x35af88\n0x35af88"]
    BB10["Block 10\n0x35af8c\n0x35af98"]
    BB11["Block 11\n0x35afb8\n0x35afc0"]
    BB12["Block 12\n0x35af9c\n0x35afac"]
    BB13["Block 13\n0x35afc4\n0x35afd0"]
    BB14["Block 14\n0x35afd4\n0x35afdc"]
    BB15["Block 15\n0x35b008\n0x35b010"]
    BB16["Block 16\n0x35afe0\n0x35aff8"]
    BB17["Block 17\n0x35affc\n0x35b000"]
    BB18["Block 18\n0x35b014\n0x35b028"]
    BB19["Block 19\n0x35b02c\n0x35b03c"]
    BB20["Block 20\n0x35b040\n0x35b050"]
    BB21["Block 21\n0x35b064\n0x35b078"]
    BB22["Block 22\n0x35b0e0\n0x35b0e4"]
    BB23["Block 23\n0x35b07c\n0x35b07c"]
    BB24["Block 24\n0x35b080\n0x35b088"]
    BB25["Block 25\n0x35b054\n0x35b060"]
    BB26["Block 26\n0x35b08c\n0x35b08c"]
    BB27["Block 27\n0x35b090\n0x35b0ac"]
    BB28["Block 28\n0x35b0b0\n0x35b0bc"]
    BB29["Block 29\n0x35b0c0\n0x35b0dc"]
    BB30["Block 30\n0x35b0e8\n0x35b0e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB27
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB28
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB14
    BB18 -->|"branch false"| BB14
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB28
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35aed0 | 0x35af28 | 0 | 2 |
| 1 | 0x35af2c | 0x35af30 | 1 | 1 |
| 2 | 0x35af34 | 0x35af40 | 2 | 2 |
| 3 | 0x35af44 | 0x35af54 | 1 | 1 |
| 4 | 0x35af58 | 0x35af58 | 2 | 2 |
| 5 | 0x35afb0 | 0x35afb4 | 1 | 1 |
| 6 | 0x35af5c | 0x35af78 | 1 | 2 |
| 7 | 0x35af7c | 0x35af7c | 1 | 2 |
| 8 | 0x35af80 | 0x35af84 | 1 | 1 |
| 9 | 0x35af88 | 0x35af88 | 3 | 2 |
| 10 | 0x35af8c | 0x35af98 | 1 | 2 |
| 11 | 0x35afb8 | 0x35afc0 | 1 | 1 |
| 12 | 0x35af9c | 0x35afac | 1 | 1 |
| 13 | 0x35afc4 | 0x35afd0 | 2 | 1 |
| 14 | 0x35afd4 | 0x35afdc | 3 | 2 |
| 15 | 0x35b008 | 0x35b010 | 1 | 2 |
| 16 | 0x35afe0 | 0x35aff8 | 1 | 2 |
| 17 | 0x35affc | 0x35b000 | 1 | 2 |
| 18 | 0x35b014 | 0x35b028 | 2 | 2 |
| 19 | 0x35b02c | 0x35b03c | 3 | 2 |
| 20 | 0x35b040 | 0x35b050 | 1 | 2 |
| 21 | 0x35b064 | 0x35b078 | 2 | 2 |
| 22 | 0x35b0e0 | 0x35b0e4 | 1 | 1 |
| 23 | 0x35b07c | 0x35b07c | 1 | 2 |
| 24 | 0x35b080 | 0x35b088 | 1 | 1 |
| 25 | 0x35b054 | 0x35b060 | 1 | 1 |
| 26 | 0x35b08c | 0x35b08c | 3 | 1 |
| 27 | 0x35b090 | 0x35b0ac | 2 | 1 |
| 28 | 0x35b0b0 | 0x35b0bc | 3 | 2 |
| 29 | 0x35b0c0 | 0x35b0dc | 1 | 0 |
| 30 | 0x35b0e8 | 0x35b0e8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x35aed0\n0x35af2b"]
    BB1["Block 1\n0x35af2c\n0x35af33"]
    BB2["Block 2\n0x35af34\n0x35af43"]
    BB3["Block 3\n0x35af44\n0x35af57"]
    BB4["Block 4\n0x35af58\n0x35af5b"]
    BB5["Block 5\n0x35af5c\n0x35af7b"]
    BB6["Block 6\n0x35af7c\n0x35af7f"]
    BB7["Block 7\n0x35af80\n0x35af87"]
    BB8["Block 8\n0x35af88\n0x35af8b"]
    BB9["Block 9\n0x35af8c\n0x35af9b"]
    BB10["Block 10\n0x35af9c\n0x35afaf"]
    BB11["Block 11\n0x35afb0\n0x35afb7"]
    BB12["Block 12\n0x35afb8\n0x35afc3"]
    BB13["Block 13\n0x35afc4\n0x35afd3"]
    BB14["Block 14\n0x35afd4\n0x35afdf"]
    BB15["Block 15\n0x35afe0\n0x35affb"]
    BB16["Block 16\n0x35affc\n0x35b003"]
    BB17["Block 17\n0x35b004\n0x35b007"]
    BB18["Block 18\n0x35b008\n0x35b013"]
    BB19["Block 19\n0x35b014\n0x35b02b"]
    BB20["Block 20\n0x35b02c\n0x35b03f"]
    BB21["Block 21\n0x35b040\n0x35b053"]
    BB22["Block 22\n0x35b054\n0x35b063"]
    BB23["Block 23\n0x35b064\n0x35b07b"]
    BB24["Block 24\n0x35b07c\n0x35b07f"]
    BB25["Block 25\n0x35b080\n0x35b08b"]
    BB26["Block 26\n0x35b08c\n0x35b08f"]
    BB27["Block 27\n0x35b090\n0x35b0af"]
    BB28["Block 28\n0x35b0b0\n0x35b0bf"]
    BB29["Block 29\n0x35b0c0\n0x35b0df"]
    BB30["Block 30\n0x35b0e0\n0x35b0e7"]
    BB31["Block 31\n0x35b0e8\n0x35b0eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB28
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB27
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB14
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB14
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB26
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB30 -->|"UNCONDITIONAL JUMP"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35aed0 | 0x35af2b | 23 |
| 1 | 0x35af2c | 0x35af33 | 2 |
| 2 | 0x35af34 | 0x35af43 | 4 |
| 3 | 0x35af44 | 0x35af57 | 5 |
| 4 | 0x35af58 | 0x35af5b | 1 |
| 5 | 0x35af5c | 0x35af7b | 8 |
| 6 | 0x35af7c | 0x35af7f | 1 |
| 7 | 0x35af80 | 0x35af87 | 2 |
| 8 | 0x35af88 | 0x35af8b | 1 |
| 9 | 0x35af8c | 0x35af9b | 4 |
| 10 | 0x35af9c | 0x35afaf | 5 |
| 11 | 0x35afb0 | 0x35afb7 | 2 |
| 12 | 0x35afb8 | 0x35afc3 | 3 |
| 13 | 0x35afc4 | 0x35afd3 | 4 |
| 14 | 0x35afd4 | 0x35afdf | 3 |
| 15 | 0x35afe0 | 0x35affb | 7 |
| 16 | 0x35affc | 0x35b003 | 2 |
| 17 | 0x35b004 | 0x35b007 | 1 |
| 18 | 0x35b008 | 0x35b013 | 3 |
| 19 | 0x35b014 | 0x35b02b | 6 |
| 20 | 0x35b02c | 0x35b03f | 5 |
| 21 | 0x35b040 | 0x35b053 | 5 |
| 22 | 0x35b054 | 0x35b063 | 4 |
| 23 | 0x35b064 | 0x35b07b | 6 |
| 24 | 0x35b07c | 0x35b07f | 1 |
| 25 | 0x35b080 | 0x35b08b | 3 |
| 26 | 0x35b08c | 0x35b08f | 1 |
| 27 | 0x35b090 | 0x35b0af | 8 |
| 28 | 0x35b0b0 | 0x35b0bf | 4 |
| 29 | 0x35b0c0 | 0x35b0df | 8 |
| 30 | 0x35b0e0 | 0x35b0e7 | 2 |
| 31 | 0x35b0e8 | 0x35b0eb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 14 | 18 |
| 14 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 20 | 25 |
| 19 | 26 |
| 4 | 27 |
| 4 | 28 |
| 28 | 29 |
| 28 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |
| parameter | bumpTexture | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (register, 0x40d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ce00, 8) |
| global_write | addr: (register, 0x40d0, 8) |
| call_arg | callee: (ram, 0x31ba90, 8) |
| global_write | addr: (register, 0x40d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31de30, 8) |
| global_write | addr: (register, 0x40d0, 8) |
| call_arg | callee: (ram, 0x32bee0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    RpMatFXMaterialSetBumpMapTexture["RpMatFXMaterialSetBumpMapTexture"]
    RpMatFXMaterialSetupBumpMap_caller["RpMatFXMaterialSetupBumpMap"]
    RpMatFXMaterialSetupBumpMap_caller --> RpMatFXMaterialSetBumpMapTexture
    MatFXMaterialStreamRead_caller["MatFXMaterialStreamRead"]
    MatFXMaterialStreamRead_caller --> RpMatFXMaterialSetBumpMapTexture
    None_callee[""]
    RpMatFXMaterialSetBumpMapTexture -->|"call"| None_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    RpMatFXMaterialSetBumpMapTexture -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    RpMatFXMaterialSetBumpMapTexture -->|"call"| RwTextureDestroy_callee
    RwTexDictionaryGetCurrent_callee["RwTexDictionaryGetCurrent"]
    RpMatFXMaterialSetBumpMapTexture -->|"call"| RwTexDictionaryGetCurrent_callee
    RwTexDictionaryFindNamedTexture_callee["RwTexDictionaryFindNamedTexture"]
    RpMatFXMaterialSetBumpMapTexture -->|"call"| RwTexDictionaryFindNamedTexture_callee
    _rpMatFXSetupBumpMapTexture_callee["_rpMatFXSetupBumpMapTexture"]
    RpMatFXMaterialSetBumpMapTexture -->|"call"| _rpMatFXSetupBumpMapTexture_callee
    RwTexDictionaryAddTexture_callee["RwTexDictionaryAddTexture"]
    RpMatFXMaterialSetBumpMapTexture -->|"call"| RwTexDictionaryAddTexture_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    RpMatFXMaterialSetBumpMapTexture -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMatFXMaterialSetupBumpMap` | `—` | `0x35ae48` |
| `MatFXMaterialStreamRead` | `—` | `0x35a210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x35aeec` | No | No |  |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x35af2c` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x35af44` | No | Yes | RwTextureDestroy |
| `RwTexDictionaryGetCurrent` | `—` | `0x31ce00` | `0x35b030` | No | Yes | RwTexDictionaryGetCurrent |
| `RwTexDictionaryFindNamedTexture` | `—` | `0x31ba90` | `0x35b048` | No | Yes | RwTexDictionaryFindNamedTexture |
| `_rpMatFXSetupBumpMapTexture` | `—` | `0x31de30` | `0x35b06c` | No | Yes | _rpMatFXSetupBumpMapTexture |
| `RwTexDictionaryAddTexture` | `—` | `0x32bee0` | `0x35b088` | No | Yes | RwTexDictionaryAddTexture |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x35b0e8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867e20` | — | — | INDIRECTION | No | Yes |
| `0x88c430` | — | — | DATA | No | Yes |
| `0x35a40c` | MatFXMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ae64` | RpMatFXMaterialSetupBumpMap | — | UNCONDITIONAL_CALL | Yes | Yes |
