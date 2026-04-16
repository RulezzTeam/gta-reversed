# Function: `MatFXMaterialDataClean`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35ace4` |
| **Signature** | `rpMatFXMaterialData * MatFXMaterialDataClean(rpMatFXMaterialData * materialData)` |
| **Return Type** | `rpMatFXMaterialData *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x35ace4` .. `0x35adc7` |

## Function Metadata

**Comment:**

rpmatfx.cpp:393
DWARF DIE: 820d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35ace4
 * Signature: rpMatFXMaterialData * MatFXMaterialDataClean(rpMatFXMaterialData * materialData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: rpMatFXMaterialData * | rpMatFXMaterialData
 * TYPE: RpMatFXMaterialFlags | RpMatFXMaterialFlags
 * TYPE: RwTexture * | RwTexture
 */

/* WARNING: Enum "RpMatFXMaterialFlags": Some values do not have unique names */
/* rpmatfx.cpp:393
   DWARF DIE: 820d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

rpMatFXMaterialData * MatFXMaterialDataClean(rpMatFXMaterialData *materialData)

{
  RpMatFXMaterialFlags RVar1;
  RwTexture *pRVar2;
  rpMatFXMaterialData *prVar3;
  
                    /* Unresolved local var: RwUInt8 pass@[???] */
  switch(materialData->data[0].flag) {
  case rpMATFXEFFECTBUMPMAP:
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: MatFXBumpMapData * bumpMapData@[???] */
    pRVar2 = materialData->data[0].data.bumpMap.texture;
    if (pRVar2 != (RwTexture *)0x0) {
      RwTextureDestroy(pRVar2);
    }
    pRVar2 = materialData->data[0].data.bumpMap.bumpTexture;
    if (pRVar2 == (RwTexture *)0x0) break;
    goto LAB_0035ad44;
  case rpMATFXEFFECTENVMAP:
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: MatFXEnvMapData * envMapData@[???] */
    pRVar2 = materialData->data[0].data.bumpMap.texture;
    goto joined_r0x0035ad40;
  case rpMATFXEFFECTDUAL:
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: MatFXDualData * dualData@[???] */
    pRVar2 = materialData->data[0].data.dual.texture;
joined_r0x0035ad40:
    if (pRVar2 != (RwTexture *)0x0) {
LAB_0035ad44:
      RwTextureDestroy(pRVar2);
    }
    break;
  case rpMATFXEFFECTUVTRANSFORM:
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: MatFXUVAnimData * uvAnimData@[???] */
    materialData->data[0].data.bumpMap.frame = (RwFrame *)0x0;
    materialData->data[0].data.bumpMap.texture = (RwTexture *)0x0;
  }
  RVar1 = materialData->data[1].flag;
  if (4 < RVar1 - rpMATFXEFFECTBUMPMAP) goto switchD_0035ad74_caseD_3;
  switch(RVar1) {
  case rpMATFXEFFECTBUMPMAP:
    pRVar2 = materialData->data[1].data.bumpMap.texture;
    if (pRVar2 != (RwTexture *)0x0) {
      RwTextureDestroy(pRVar2);
    }
    pRVar2 = materialData->data[1].data.bumpMap.bumpTexture;
    if (pRVar2 == (RwTexture *)0x0) goto switchD_0035ad74_caseD_3;
    goto LAB_0035ada4;
  case rpMATFXEFFECTENVMAP:
    pRVar2 = materialData->data[1].data.bumpMap.texture;
    break;
  case rpMATFXEFFECTBUMPENVMAP:
    goto switchD_0035ad74_caseD_3;
  case rpMATFXEFFECTDUAL:
    pRVar2 = materialData->data[1].data.dual.texture;
    break;
  case rpMATFXEFFECTUVTRANSFORM:
    materialData->data[1].data.bumpMap.frame = (RwFrame *)0x0;
    materialData->data[1].data.bumpMap.texture = (RwTexture *)0x0;
    goto switchD_0035ad74_caseD_3;
  }
  if (pRVar2 != (RwTexture *)0x0) {
LAB_0035ada4:
    RwTextureDestroy(pRVar2);
  }
switchD_0035ad74_caseD_3:
  prVar3 = memset(materialData,0,0x58);
  return prVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35acf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x35acf4` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x35acf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000043, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x35ad14` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 4 | `0x35ad18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x35ad18` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x35ad18` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x35ad18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000277, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x35ad18` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x35ad1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x35ad1c` | **CBRANCH** | `` | `(ram, 0x35ad24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x35ad20` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x35ad24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x35ad24` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x35ad24` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x35ad24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x35ad24` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x35ad28` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x35ad28` | **CBRANCH** | `` | `(ram, 0x35ad44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x35ad30` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x35ad30` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x35ad30` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x35ad30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x35ad30` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x35ad3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8)` | Load value from memory address |
| 25 | `0x35ad3c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x35ad3c` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x35ad3c` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x35ad3c` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x35ad40` | **INT_NOTEQUAL** | `(unique, 0x1000011b, 1)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x35ad40` | **CBRANCH** | `` | `(ram, 0x35ad50, 1), (unique, 0x1000011b, 1)` | Conditional branch based on boolean condition |
| 31 | `0x35ad40` | **MULTIEQUAL** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x35ad44` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x35ad44` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000113, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x35ad48` | **BRANCH** | `` | `(ram, 0x35ad50, 1)` | Unconditional jump to target address |
| 35 | `0x35ad4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000227, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x35ad4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x35ad4c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x35ad4c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x35ad4c` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x35ad4c` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x35ad4c` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x35ad4c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000025f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x35ad4c` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x35ad4c` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x35ad50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x35ad50` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x35ad50` | **PTRADD** | `(unique, 0x1000017d, 8)` | `(unique, 0x100000a3, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x35ad50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x35ad54` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 50 | `0x35ad5c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x4, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 51 | `0x35ad5c` | **CBRANCH** | `` | `(ram, 0x35adb0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x35ad70` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x35ad70` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000b3, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x35ad74` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 55 | `0x35ad78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x35ad78` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x35ad78` | **PTRADD** | `(unique, 0x10000195, 8)` | `(unique, 0x100000c3, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x35ad78` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x35ad78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x35ad78` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x35ad7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x35ad7c` | **CBRANCH** | `` | `(ram, 0x35ad84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x35ad80` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x35ad84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x35ad84` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x35ad84` | **PTRADD** | `(unique, 0x100001ad, 8)` | `(unique, 0x100000d3, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x35ad84` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x35ad84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002af, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x35ad84` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x35ad88` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 71 | `0x35ad88` | **CBRANCH** | `` | `(ram, 0x35ada4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x35ad90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x35ad90` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x35ad90` | **PTRADD** | `(unique, 0x100001c5, 8)` | `(unique, 0x100000e3, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x35ad90` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x35ad90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x35ad90` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x35ad9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8)` | Load value from memory address |
| 79 | `0x35ad9c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x35ad9c` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x35ad9c` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x35ada0` | **INT_NOTEQUAL** | `(unique, 0x10000124, 1)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x35ada0` | **CBRANCH** | `` | `(ram, 0x35adb0, 1), (unique, 0x10000124, 1)` | Conditional branch based on boolean condition |
| 84 | `0x35ada0` | **MULTIEQUAL** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x35ada4` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 86 | `0x35ada4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000011c, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x35ada8` | **BRANCH** | `` | `(ram, 0x35adb0, 1)` | Unconditional jump to target address |
| 88 | `0x35adac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8), (const, 0x0, 8)` | Store value to memory address |
| 89 | `0x35adac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 90 | `0x35adac` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x35adac` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x35adac` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x35adac` | **PTRADD** | `(unique, 0x100001ed, 8)` | `(unique, 0x10000103, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x35adac` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x35adac` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000028f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x35adac` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x35adac` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x35adc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 99 | `0x35adc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| materialData | (register, 0x4000, 8) | ? | — | 119 | 491 | 372 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 59 | 105 | 46 |
| prVar3 | (register, 0x4000, 8) | ? | — | 119 | 120 | 1 |
| pRVar2 | (unique, 0x10000113, 8) | ? | — | 131 | 493 | 362 |
| pRVar2 | (unique, 0x1000011c, 8) | ? | — | 162 | 495 | 333 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 134 | 359 | 225 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 148 | 359 | 211 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 130 | 493 | 363 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 137 | 493 | 356 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 142 | 146 | 4 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 165 | 356 | 191 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 179 | 356 | 177 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 161 | 495 | 334 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 168 | 495 | 327 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 173 | 177 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| materialData | rpMatFXMaterialData * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| materialData | rpMatFXMaterialData * | (register, 0x4000, 8) |
| prVar3 | rpMatFXMaterialData * | (register, 0x4000, 8) |
| pRVar2 | RwTexture * | (register, 0x4000, 8) |
| pRVar2 | RwTexture * | (register, 0x4000, 8) |
| pRVar2 | RwTexture * | (register, 0x4000, 8) |
| pRVar2 | RwTexture * | (register, 0x4000, 8) |
| pRVar2 | RwTexture * | (register, 0x4000, 8) |
| pRVar2 | RwTexture * | (register, 0x4000, 8) |
| pRVar2 | RwTexture * | (register, 0x4000, 8) |
| pRVar2 | RwTexture * | (register, 0x4000, 8) |
| pRVar2 | RwTexture * | (register, 0x4000, 8) |
| pRVar2 | RwTexture * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x10000113, 8) | 0x35ad40 | INT_NOTEQUAL@0x35ad40, MULTIEQUAL@0x35ad44 |
| pRVar2 | (unique, 0x1000011c, 8) | 0x35ada0 | INT_NOTEQUAL@0x35ada0, MULTIEQUAL@0x35ada4 |
| pRVar2 | (register, 0x4000, 8) | 0x35ad44 | CALL@0x35ad44 |
| pRVar2 | (register, 0x4000, 8) | 0x35ada4 | CALL@0x35ada4 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 49

## Decompiler AST

Nodes: 221 | Edges: 220

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35ace4 | — |
| block_1 | BlockNode | B1 | 0x35ad4c | — |
| block_2 | BlockNode | B2 | 0x35ad3c | — |
| block_3 | BlockNode | B3 | 0x35ad30 | — |
| block_4 | BlockNode | B4 | 0x35ad40 | — |
| block_5 | BlockNode | B5 | 0x35ad18 | — |
| block_6 | BlockNode | B6 | 0x35ad20 | — |
| block_7 | BlockNode | B7 | 0x35ad24 | — |
| block_8 | BlockNode | B8 | 0x35ad44 | — |
| block_9 | BlockNode | B9 | 0x35ad50 | — |
| block_10 | BlockNode | B10 | 0x35ad60 | — |
| block_11 | BlockNode | B11 | 0x35adac | — |
| block_12 | BlockNode | B12 | 0x35ad9c | — |
| block_13 | BlockNode | B13 | 0x35ad90 | — |
| block_14 | BlockNode | B14 | 0x35ada0 | — |
| block_15 | BlockNode | B15 | 0x35ad78 | — |
| block_16 | BlockNode | B16 | 0x35ad80 | — |
| block_17 | BlockNode | B17 | 0x35ad84 | — |
| block_18 | BlockNode | B18 | 0x35ada4 | — |
| block_19 | BlockNode | B19 | 0x35adb0 | — |
| stmt_0 | StmtNode | load | 0x35acf4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35acf4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35acf4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000043, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x35ad14 | 3 |
| expr_7 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | load | 0x35ad18 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35ad18 | 5 |
| expr_11 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35ad18 | 6 |
| expr_13 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35ad18 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000277, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35ad18 | 8 |
| expr_17 | ExprNode | (unique, 0x10000277, 8) (unique, 0x1000012d, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35ad1c | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x35ad1c | 10 |
| expr_21 | ExprNode | None (ram, 0x35ad24, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x35ad20 | 11 |
| expr_23 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | load | 0x35ad24 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35ad24 | 13 |
| expr_27 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35ad24 | 14 |
| expr_29 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35ad24 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027f, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35ad24 | 16 |
| expr_33 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x1000013d, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35ad28 | 17 |
| expr_35 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x35ad28 | 18 |
| expr_37 | ExprNode | None (ram, 0x35ad44, 1), (unique, 0x31400, 1) | — | — |
| stmt_38 | StmtNode | load | 0x35ad30 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35ad30 | 20 |
| expr_41 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35ad30 | 21 |
| expr_43 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35ad30 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026f, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35ad30 | 23 |
| expr_47 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x1000014d, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | load | 0x35ad3c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000021f, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35ad3c | 25 |
| expr_51 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35ad3c | 26 |
| expr_53 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35ad3c | 27 |
| expr_55 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000267, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35ad3c | 28 |
| expr_57 | ExprNode | (unique, 0x10000267, 8) (unique, 0x1000015d, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x35ad40 | 29 |
| expr_59 | ExprNode | (unique, 0x1000011b, 1) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x35ad40 | 30 |
| expr_61 | ExprNode | None (ram, 0x35ad50, 1), (unique, 0x1000011b, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x35ad40 | 31 |
| expr_63 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | call | 0x35ad44 | 32 |
| expr_65 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35ad44 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (unique, 0x10000113, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x35ad48 | 34 |
| expr_69 | ExprNode | None (ram, 0x35ad50, 1) | — | — |
| stmt_70 | StmtNode | store | 0x35ad4c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x35ad4c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35ad4c | 37 |
| expr_75 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x35ad4c | 38 |
| expr_77 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x35ad4c | 39 |
| expr_79 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35ad4c | 40 |
| expr_81 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x35ad4c | 41 |
| expr_83 | ExprNode | (unique, 0x10000227, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x35ad4c | 42 |
| expr_85 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000025f, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35ad4c | 43 |
| expr_87 | ExprNode | (unique, 0x10000257, 8) (unique, 0x10000165, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x35ad4c | 44 |
| expr_89 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x1000016d, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | load | 0x35ad50 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35ad50 | 46 |
| expr_93 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x35ad50 | 47 |
| expr_95 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x100000a3, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_96 | StmtNode | assignment | 0x35ad50 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017d, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35ad54 | 49 |
| expr_99 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x35ad5c | 50 |
| expr_101 | ExprNode | (unique, 0x1d00, 1) (const, 0x4, 4), (unique, 0x78c00, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x35ad5c | 51 |
| expr_103 | ExprNode | None (ram, 0x35adb0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x35ad70 | 52 |
| expr_105 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x35ad70 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b3, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x35ad74 | 54 |
| expr_109 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | load | 0x35ad78 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x35ad78 | 56 |
| expr_113 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x35ad78 | 57 |
| expr_115 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100000c3, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_116 | StmtNode | assignment | 0x35ad78 | 58 |
| expr_117 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x35ad78 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a7, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x35ad78 | 60 |
| expr_121 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x1000019d, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x35ad7c | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x35ad7c | 62 |
| expr_125 | ExprNode | None (ram, 0x35ad84, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | call | 0x35ad80 | 63 |
| expr_127 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | load | 0x35ad84 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x35ad84 | 65 |
| expr_131 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x35ad84 | 66 |
| expr_133 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100000d3, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_134 | StmtNode | assignment | 0x35ad84 | 67 |
| expr_135 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x35ad84 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002af, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x35ad84 | 69 |
| expr_139 | ExprNode | (unique, 0x100002af, 8) (unique, 0x100001b5, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x35ad88 | 70 |
| expr_141 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x35ad88 | 71 |
| expr_143 | ExprNode | None (ram, 0x35ada4, 1), (unique, 0x31400, 1) | — | — |
| stmt_144 | StmtNode | load | 0x35ad90 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35ad90 | 73 |
| expr_147 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x35ad90 | 74 |
| expr_149 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100000e3, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_150 | StmtNode | assignment | 0x35ad90 | 75 |
| expr_151 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x35ad90 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029f, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x35ad90 | 77 |
| expr_155 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x100001cd, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | load | 0x35ad9c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001dd, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x35ad9c | 79 |
| expr_159 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x35ad9c | 80 |
| expr_161 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x10000297, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x35ad9c | 81 |
| expr_163 | ExprNode | (unique, 0x10000297, 8) (unique, 0x100000f3, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x35ada0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000124, 1) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x35ada0 | 83 |
| expr_167 | ExprNode | None (ram, 0x35adb0, 1), (unique, 0x10000124, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x35ada0 | 84 |
| expr_169 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | call | 0x35ada4 | 85 |
| expr_171 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x35ada4 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (unique, 0x1000011c, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x35ada8 | 87 |
| expr_175 | ExprNode | None (ram, 0x35adb0, 1) | — | — |
| stmt_176 | StmtNode | store | 0x35adac | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | store | 0x35adac | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x35adac | 90 |
| expr_181 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x35adac | 91 |
| expr_183 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x35adac | 92 |
| expr_185 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x10000287, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x35adac | 93 |
| expr_187 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x10000103, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_188 | StmtNode | assignment | 0x35adac | 94 |
| expr_189 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x35adac | 95 |
| expr_191 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000028f, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x35adac | 96 |
| expr_193 | ExprNode | (unique, 0x10000287, 8) (unique, 0x100000fb, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x35adac | 97 |
| expr_195 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x100001f5, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | call | 0x35adc4 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_198 | StmtNode | return | 0x35adc4 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35acf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x35acf4 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x35acf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000043, 8), (const, 0x20, 8) | inferred |
| 3 | 0x35ad14 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 4 | 0x35ad18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x35ad18 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x35ad18 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 7 | 0x35ad18 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000277, 8), (const, 0x8, 8) | inferred |
| 8 | 0x35ad18 | (unique, 0x10000277, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 4)) | (unique, 0x10000277, 8) | (unique, 0x1000012d, 8), (const, 0x0, 4) | inferred |
| 9 | 0x35ad1c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x35ad1c | if ((unique, 0x31600, 1)) goto (ram, 0x35ad24, 1) |  | (ram, 0x35ad24, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x35ad20 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x35ad24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x35ad24 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x35ad24 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 15 | 0x35ad24 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027f, 8), (const, 0x10, 8) | inferred |
| 16 | 0x35ad24 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 4)) | (unique, 0x1000027f, 8) | (unique, 0x1000013d, 8), (const, 0x0, 4) | inferred |
| 17 | 0x35ad28 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x35ad28 | if ((unique, 0x31400, 1)) goto (ram, 0x35ad44, 1) |  | (ram, 0x35ad44, 1), (unique, 0x31400, 1) | inferred |
| 19 | 0x35ad30 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x35ad30 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x35ad30 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 22 | 0x35ad30 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026f, 8), (const, 0x8, 8) | inferred |
| 23 | 0x35ad30 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 4)) | (unique, 0x1000026f, 8) | (unique, 0x1000014d, 8), (const, 0x0, 4) | inferred |
| 24 | 0x35ad3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000021f, 8) | exact |
| 25 | 0x35ad3c | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x35ad3c | (unique, 0x1000015d, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 27 | 0x35ad3c | (unique, 0x1000021f, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 28 | 0x35ad3c | (unique, 0x10000267, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 4)) | (unique, 0x10000267, 8) | (unique, 0x1000015d, 8), (const, 0x0, 4) | inferred |
| 29 | 0x35ad40 | (unique, 0x1000011b, 1) = int_notequal((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 1) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 30 | 0x35ad40 | if ((unique, 0x1000011b, 1)) goto (ram, 0x35ad50, 1) |  | (ram, 0x35ad50, 1), (unique, 0x1000011b, 1) | inferred |
| 31 | 0x35ad40 | (unique, 0x10000113, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x35ad44 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x35ad44 | (register, 0x4000, 8) = phi((unique, 0x10000113, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000113, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x35ad48 | branch((ram, 0x35ad50, 1)) |  | (ram, 0x35ad50, 1) | inferred |
| 35 | 0x35ad4c | *((unique, 0x10000227, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000227, 8), (const, 0x0, 8) | exact |
| 36 | 0x35ad4c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 37 | 0x35ad4c | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x35ad4c | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x35ad4c | (unique, 0x10000165, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 40 | 0x35ad4c | (unique, 0x1000016d, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 41 | 0x35ad4c | (unique, 0x10000227, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 42 | 0x35ad4c | (unique, 0x74100, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000025f, 8), (const, 0x8, 8) | inferred |
| 43 | 0x35ad4c | (unique, 0x10000257, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 4)) | (unique, 0x10000257, 8) | (unique, 0x10000165, 8), (const, 0x0, 4) | inferred |
| 44 | 0x35ad4c | (unique, 0x1000025f, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 4)) | (unique, 0x1000025f, 8) | (unique, 0x1000016d, 8), (const, 0x0, 4) | inferred |
| 45 | 0x35ad50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x35ad50 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x35ad50 | (unique, 0x1000017d, 8) = ptradd((unique, 0x100000a3, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x1000017d, 8) | (unique, 0x100000a3, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 48 | 0x35ad50 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017d, 8), (const, 0x20, 8) | inferred |
| 49 | 0x35ad54 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 50 | 0x35ad5c | (unique, 0x1d00, 1) = int_less((const, 0x4, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x4, 4), (unique, 0x78c00, 4) | inferred |
| 51 | 0x35ad5c | if ((unique, 0x1d00, 1)) goto (ram, 0x35adb0, 1) |  | (ram, 0x35adb0, 1), (unique, 0x1d00, 1) | inferred |
| 52 | 0x35ad70 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x35ad70 | (unique, 0x23700, 8) = ptradd((unique, 0x100000b3, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b3, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 54 | 0x35ad74 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 55 | 0x35ad78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x35ad78 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x35ad78 | (unique, 0x10000195, 8) = ptradd((unique, 0x100000c3, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000195, 8) | (unique, 0x100000c3, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 58 | 0x35ad78 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 59 | 0x35ad78 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a7, 8), (const, 0x8, 8) | inferred |
| 60 | 0x35ad78 | (unique, 0x100002a7, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 4)) | (unique, 0x100002a7, 8) | (unique, 0x1000019d, 8), (const, 0x0, 4) | inferred |
| 61 | 0x35ad7c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x35ad7c | if ((unique, 0x31600, 1)) goto (ram, 0x35ad84, 1) |  | (ram, 0x35ad84, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x35ad80 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x35ad84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x35ad84 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x35ad84 | (unique, 0x100001ad, 8) = ptradd((unique, 0x100000d3, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100000d3, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 67 | 0x35ad84 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 68 | 0x35ad84 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002af, 8), (const, 0x10, 8) | inferred |
| 69 | 0x35ad84 | (unique, 0x100002af, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 4)) | (unique, 0x100002af, 8) | (unique, 0x100001b5, 8), (const, 0x0, 4) | inferred |
| 70 | 0x35ad88 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x35ad88 | if ((unique, 0x31400, 1)) goto (ram, 0x35ada4, 1) |  | (ram, 0x35ada4, 1), (unique, 0x31400, 1) | inferred |
| 72 | 0x35ad90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x35ad90 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x35ad90 | (unique, 0x100001c5, 8) = ptradd((unique, 0x100000e3, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100000e3, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 75 | 0x35ad90 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 76 | 0x35ad90 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029f, 8), (const, 0x8, 8) | inferred |
| 77 | 0x35ad90 | (unique, 0x1000029f, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 4)) | (unique, 0x1000029f, 8) | (unique, 0x100001cd, 8), (const, 0x0, 4) | inferred |
| 78 | 0x35ad9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001dd, 8) | exact |
| 79 | 0x35ad9c | (unique, 0x100000f3, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 80 | 0x35ad9c | (unique, 0x100001dd, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 81 | 0x35ad9c | (unique, 0x10000297, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 4)) | (unique, 0x10000297, 8) | (unique, 0x100000f3, 8), (const, 0x0, 4) | inferred |
| 82 | 0x35ada0 | (unique, 0x10000124, 1) = int_notequal((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x10000124, 1) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 83 | 0x35ada0 | if ((unique, 0x10000124, 1)) goto (ram, 0x35adb0, 1) |  | (ram, 0x35adb0, 1), (unique, 0x10000124, 1) | inferred |
| 84 | 0x35ada0 | (unique, 0x1000011c, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x35ada4 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x35ada4 | (register, 0x4000, 8) = phi((unique, 0x1000011c, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000011c, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x35ada8 | branch((ram, 0x35adb0, 1)) |  | (ram, 0x35adb0, 1) | inferred |
| 88 | 0x35adac | *((unique, 0x100001e5, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e5, 8), (const, 0x0, 8) | exact |
| 89 | 0x35adac | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 90 | 0x35adac | (unique, 0x100000fb, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 91 | 0x35adac | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x35adac | (unique, 0x100001e5, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 93 | 0x35adac | (unique, 0x100001ed, 8) = ptradd((unique, 0x10000103, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100001ed, 8) | (unique, 0x10000103, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 94 | 0x35adac | (unique, 0x100001f5, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 95 | 0x35adac | (unique, 0x74100, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000028f, 8), (const, 0x8, 8) | inferred |
| 96 | 0x35adac | (unique, 0x10000287, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 4)) | (unique, 0x10000287, 8) | (unique, 0x100000fb, 8), (const, 0x0, 4) | inferred |
| 97 | 0x35adac | (unique, 0x1000028f, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x0, 4)) | (unique, 0x1000028f, 8) | (unique, 0x100001f5, 8), (const, 0x0, 4) | inferred |
| 98 | 0x35adc4 | (register, 0x4000, 8) = (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x58, 8)) | (register, 0x4000, 8) | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 99 | 0x35adc4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x35ace4\n0x35ad14"]
    BB1["Block 1\n0x35ad4c\n0x35ad4c"]
    BB2["Block 2\n0x35ad3c\n0x35ad40"]
    BB3["Block 3\n0x35ad30\n0x35ad34"]
    BB4["Block 4\n0x35ad40\n0x35ad40"]
    BB5["Block 5\n0x35ad18\n0x35ad1c"]
    BB6["Block 6\n0x35ad20\n0x35ad20"]
    BB7["Block 7\n0x35ad24\n0x35ad28"]
    BB8["Block 8\n0x35ad44\n0x35ad48"]
    BB9["Block 9\n0x35ad50\n0x35ad5c"]
    BB10["Block 10\n0x35ad60\n0x35ad74"]
    BB11["Block 11\n0x35adac\n0x35adac"]
    BB12["Block 12\n0x35ad9c\n0x35ada0"]
    BB13["Block 13\n0x35ad90\n0x35ad94"]
    BB14["Block 14\n0x35ada0\n0x35ada0"]
    BB15["Block 15\n0x35ad78\n0x35ad7c"]
    BB16["Block 16\n0x35ad80\n0x35ad80"]
    BB17["Block 17\n0x35ad84\n0x35ad88"]
    BB18["Block 18\n0x35ada4\n0x35ada8"]
    BB19["Block 19\n0x35adb0\n0x35adc4"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB19
    BB10 -->|"switch case"| BB15
    BB10 -->|"switch case"| BB13
    BB10 -->|"switch case"| BB19
    BB10 -->|"switch case"| BB12
    BB10 -->|"switch case"| BB11
    BB11 -->|"fallthrough"| BB19
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35ace4 | 0x35ad14 | 0 | 5 |
| 1 | 0x35ad4c | 0x35ad4c | 1 | 1 |
| 2 | 0x35ad3c | 0x35ad40 | 1 | 1 |
| 3 | 0x35ad30 | 0x35ad34 | 1 | 1 |
| 4 | 0x35ad40 | 0x35ad40 | 2 | 2 |
| 5 | 0x35ad18 | 0x35ad1c | 1 | 2 |
| 6 | 0x35ad20 | 0x35ad20 | 1 | 1 |
| 7 | 0x35ad24 | 0x35ad28 | 2 | 2 |
| 8 | 0x35ad44 | 0x35ad48 | 2 | 1 |
| 9 | 0x35ad50 | 0x35ad5c | 5 | 2 |
| 10 | 0x35ad60 | 0x35ad74 | 1 | 5 |
| 11 | 0x35adac | 0x35adac | 1 | 1 |
| 12 | 0x35ad9c | 0x35ada0 | 1 | 1 |
| 13 | 0x35ad90 | 0x35ad94 | 1 | 1 |
| 14 | 0x35ada0 | 0x35ada0 | 2 | 2 |
| 15 | 0x35ad78 | 0x35ad7c | 1 | 2 |
| 16 | 0x35ad80 | 0x35ad80 | 1 | 1 |
| 17 | 0x35ad84 | 0x35ad88 | 2 | 2 |
| 18 | 0x35ada4 | 0x35ada8 | 2 | 1 |
| 19 | 0x35adb0 | 0x35adc4 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x35ace4\n0x35ad03"]
    BB1["Block 1\n0x35ad04\n0x35ad13"]
    BB2["Block 2\n0x35ad14\n0x35ad17"]
    BB3["Block 3\n0x35ad18\n0x35ad1f"]
    BB4["Block 4\n0x35ad20\n0x35ad23"]
    BB5["Block 5\n0x35ad24\n0x35ad2b"]
    BB6["Block 6\n0x35ad2c\n0x35ad2f"]
    BB7["Block 7\n0x35ad30\n0x35ad37"]
    BB8["Block 8\n0x35ad38\n0x35ad3b"]
    BB9["Block 9\n0x35ad3c\n0x35ad43"]
    BB10["Block 10\n0x35ad44\n0x35ad4b"]
    BB11["Block 11\n0x35ad4c\n0x35ad4f"]
    BB12["Block 12\n0x35ad50\n0x35ad5f"]
    BB13["Block 13\n0x35ad60\n0x35ad73"]
    BB14["Block 14\n0x35ad74\n0x35ad77"]
    BB15["Block 15\n0x35ad78\n0x35ad7f"]
    BB16["Block 16\n0x35ad80\n0x35ad83"]
    BB17["Block 17\n0x35ad84\n0x35ad8b"]
    BB18["Block 18\n0x35ad8c\n0x35ad8f"]
    BB19["Block 19\n0x35ad90\n0x35ad97"]
    BB20["Block 20\n0x35ad98\n0x35ad9b"]
    BB21["Block 21\n0x35ad9c\n0x35ada3"]
    BB22["Block 22\n0x35ada4\n0x35adab"]
    BB23["Block 23\n0x35adac\n0x35adaf"]
    BB24["Block 24\n0x35adb0\n0x35adc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB24
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"COMPUTED JUMP"| BB15
    BB14 -->|"COMPUTED JUMP"| BB19
    BB14 -->|"COMPUTED JUMP"| BB24
    BB14 -->|"COMPUTED JUMP"| BB21
    BB14 -->|"COMPUTED JUMP"| BB23
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB24
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35ace4 | 0x35ad03 | 8 |
| 1 | 0x35ad04 | 0x35ad13 | 4 |
| 2 | 0x35ad14 | 0x35ad17 | 1 |
| 3 | 0x35ad18 | 0x35ad1f | 2 |
| 4 | 0x35ad20 | 0x35ad23 | 1 |
| 5 | 0x35ad24 | 0x35ad2b | 2 |
| 6 | 0x35ad2c | 0x35ad2f | 1 |
| 7 | 0x35ad30 | 0x35ad37 | 2 |
| 8 | 0x35ad38 | 0x35ad3b | 1 |
| 9 | 0x35ad3c | 0x35ad43 | 2 |
| 10 | 0x35ad44 | 0x35ad4b | 2 |
| 11 | 0x35ad4c | 0x35ad4f | 1 |
| 12 | 0x35ad50 | 0x35ad5f | 4 |
| 13 | 0x35ad60 | 0x35ad73 | 5 |
| 14 | 0x35ad74 | 0x35ad77 | 1 |
| 15 | 0x35ad78 | 0x35ad7f | 2 |
| 16 | 0x35ad80 | 0x35ad83 | 1 |
| 17 | 0x35ad84 | 0x35ad8b | 2 |
| 18 | 0x35ad8c | 0x35ad8f | 1 |
| 19 | 0x35ad90 | 0x35ad97 | 2 |
| 20 | 0x35ad98 | 0x35ad9b | 1 |
| 21 | 0x35ad9c | 0x35ada3 | 2 |
| 22 | 0x35ada4 | 0x35adab | 2 |
| 23 | 0x35adac | 0x35adaf | 1 |
| 24 | 0x35adb0 | 0x35adc7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 10 | 14 |
| 10 | 15 |
| 15 | 16 |
| 15 | 17 |
| 10 | 18 |
| 9 | 19 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 5, 3, 9, 2, 1 | out_edges=5 |
| cfg_multiway | 10 | — | 5 | 0..4 | 15, 13, 19, 12, 11 | out_edges=5 |
| jump_table_candidate | 0 | 0x35ad14 | None | unknown |  | LOAD |
| jump_table_candidate | 10 | 0x35ad74 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | materialData | rpMatFXMaterialData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0x10000227, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0x100001e5, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MatFXMaterialDataClean["MatFXMaterialDataClean"]
    RpMatFXMaterialSetEffects_caller["RpMatFXMaterialSetEffects"]
    RpMatFXMaterialSetEffects_caller --> MatFXMaterialDataClean
    MatFXMaterialDestructor_caller["MatFXMaterialDestructor"]
    MatFXMaterialDestructor_caller --> MatFXMaterialDataClean
    RwTextureDestroy_callee["RwTextureDestroy"]
    MatFXMaterialDataClean -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    MatFXMaterialDataClean -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    MatFXMaterialDataClean -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    MatFXMaterialDataClean -->|"call"| RwTextureDestroy_callee
    memset_callee["memset"]
    MatFXMaterialDataClean -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMatFXMaterialSetEffects` | `—` | `0x35ab9c` |
| `MatFXMaterialDestructor` | `—` | `0x359e24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x35ad20` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x35ad44` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x35ad80` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x35ada4` | No | Yes | RwTextureDestroy |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x35adc4` | No | Yes | memset |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867e08` | — | — | INDIRECTION | No | Yes |
| `0x88c3d0` | — | — | DATA | No | Yes |
| `0x359e50` | MatFXMaterialDestructor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ac28` | RpMatFXMaterialSetEffects | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MatFXMaterialDataClean | — | WRITE | Yes | Yes |
