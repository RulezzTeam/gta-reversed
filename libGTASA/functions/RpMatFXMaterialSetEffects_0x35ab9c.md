# Function: `RpMatFXMaterialSetEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35ab9c` |
| **Signature** | `RpMaterial * RpMatFXMaterialSetEffects(RpMaterial * material, RpMatFXMaterialFlags flags)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x35ab9c` .. `0x35ace3` |

## Function Metadata

**Comment:**

rpmatfx.cpp:2171
DWARF DIE: 82015
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35ab9c
 * Signature: RpMaterial * RpMatFXMaterialSetEffects(RpMaterial * material, RpMatFXMaterialFlags flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: MatFXMaterialDataClean @ 0x35ace4 | (global)
 * CALLEE: _rpMatFXSetupDualRenderState @ 0x3230b0 | (global)
 * TYPE: rpMatFXMaterialData * | rpMatFXMaterialData
 * TYPE: MatFXDualData * | MatFXDualData
 * TYPE: RpMatFXMaterialFlags | RpMatFXMaterialFlags
 * TYPE: long | long
 * TYPE: RpMaterial * | RpMaterial
 */

/* WARNING: Enum "RpMatFXMaterialFlags": Some values do not have unique names */
/* rpmatfx.cpp:2171
   DWARF DIE: 82015
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial * RpMatFXMaterialSetEffects(RpMaterial *material,RpMatFXMaterialFlags flags)

{
  RpMatFXMaterialFlags RVar1;
  long lVar2;
  rpMatFXMaterialData *materialData;
  MatFXDualData *dualData;
  
                    /* Unresolved local var: rpMatFXMaterialData * materialData@[???] */
                    /* Begin: inline rpMatFXMaterialData * MatFXMaterialGetData(RpMaterial *
                       material)
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
  materialData = *(rpMatFXMaterialData **)((long)&material->texture + (long)MatFXMaterialDataOffset)
  ;
  if (materialData == (rpMatFXMaterialData *)0x0) {
    materialData = (rpMatFXMaterialData *)
                   (**(code **)((long)RwEngineInstance + 0x268))(MatFXInfo.MaterialData);
    if (materialData == (rpMatFXMaterialData *)0x0) {
      return (RpMaterial *)0x0;
    }
    memset(materialData,0,0x58);
    *(rpMatFXMaterialData **)((long)&material->texture + (long)MatFXMaterialDataOffset) =
         materialData;
    if (flags != rpMATFXEFFECTNULL) goto LAB_0035ac14;
LAB_0035ac24:
    MatFXMaterialDataClean(materialData);
  }
  else {
    if (flags == rpMATFXEFFECTNULL) goto LAB_0035ac24;
LAB_0035ac14:
    if (materialData->flags != rpMATFXEFFECTNULL && materialData->flags != flags) goto LAB_0035ac24;
  }
  materialData->flags = flags;
  switch(flags) {
  case rpMATFXEFFECTBUMPMAP:
    RVar1 = rpMATFXEFFECTBUMPMAP;
    break;
  case rpMATFXEFFECTENVMAP:
    RVar1 = rpMATFXEFFECTENVMAP;
    break;
  case rpMATFXEFFECTBUMPENVMAP:
    materialData->data[0].flag = rpMATFXEFFECTBUMPMAP;
    materialData->data[1].flag = rpMATFXEFFECTENVMAP;
    return material;
  case rpMATFXEFFECTDUAL:
    materialData->data[0].flag = rpMATFXEFFECTDUAL;
                    /* Begin: inline RpMaterial * RpMatFXMaterialSetDualBlendModes(RpMaterial *
                       material, RwBlendFunction srcBlendMode, RwBlendFunction dstBlendMode)
                       Unresolved local var: MatFXDualData * dualData@[???]
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
    lVar2 = *(long *)((long)&material->texture + (long)MatFXMaterialDataOffset);
    dualData = (MatFXDualData *)(lVar2 + (ulong)(*(int *)(lVar2 + 0x20) != 4) * 0x28);
    dualData->srcBlendMode = rwBLENDSRCALPHA;
    dualData->dstBlendMode = rwBLENDINVSRCALPHA;
    _rpMatFXSetupDualRenderState(dualData,rwRENDERSTATESRCBLEND);
    _rpMatFXSetupDualRenderState(dualData,rwRENDERSTATEDESTBLEND);
    return material;
  case rpMATFXEFFECTUVTRANSFORM:
    RVar1 = rpMATFXEFFECTUVTRANSFORM;
    break;
  default:
    goto switchD_0035ac4c_default;
  }
  materialData->data[0].flag = RVar1;
switchD_0035ac4c_default:
  return material;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35abbc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35abc0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x35abc0` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x35abc0` | **INT_ADD** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (register, 0x4040, 8)` | Integer addition |
| 4 | `0x35abc0` | **CAST** | `(unique, 0x10000107, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 5 | `0x35abc0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 6 | `0x35abc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x35abc4` | **CBRANCH** | `` | `(ram, 0x35abd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x35abc8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x35abc8` | **CBRANCH** | `` | `(ram, 0x35ac14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x35abe4` | **INT_ADD** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000117, 8), (const, 0x268, 8)` | Integer addition |
| 11 | `0x35abe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x35abe4` | **CAST** | `(unique, 0x10000117, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 13 | `0x35abe4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000011f, 8)` | Type cast without changing bit representation |
| 14 | `0x35abec` | **CALLIND** | `(unique, 0x10000127, 8)` | `(register, 0x4040, 8), (ram, 0x994750, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x35abec` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x35abec` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x35abec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x35abec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000127, 8)` | Type cast without changing bit representation |
| 19 | `0x35abf4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x35abf4` | **CBRANCH** | `` | `(ram, 0x35ac58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x35ac04` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 22 | `0x35ac04` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x35ac04` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x35ac04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x35ac08` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x35ac0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 27 | `0x35ac0c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x35ac0c` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x35ac0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x35ac0c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x35ac0c` | **INT_ADD** | `(unique, 0x10000137, 8)` | `(unique, 0x1000012f, 8), (register, 0x4040, 8)` | Integer addition |
| 32 | `0x35ac0c` | **CAST** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000057, 8)` | Type cast without changing bit representation |
| 33 | `0x35ac0c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 34 | `0x35ac10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x35ac10` | **CBRANCH** | `` | `(ram, 0x35ac24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x35ac14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x35ac14` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x35ac14` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x35ac14` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x35ac14` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x35ac14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x35ac18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x35ac1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 44 | `0x35ac20` | **CBRANCH** | `` | `(ram, 0x35ac2c, 1), (unique, 0x10000044, 1)` | Conditional branch based on boolean condition |
| 45 | `0x35ac20` | **BOOL_AND** | `(unique, 0x10000044, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 46 | `0x35ac24` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x35ac24` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x35ac24` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x35ac24` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x35ac28` | **CALL** | `` | `(ram, 0x35ace4, 8), (register, 0x40a0, 8)` | Direct function call |
| 51 | `0x35ac28` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x35ac28` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x35ac28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x35ac2c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x35ac2c` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x35ac2c` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x35ac2c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x35ac34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 59 | `0x35ac34` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x35ac34` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x35ac34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x35ac34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x35ac4c` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 64 | `0x35ac50` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 65 | `0x35ac54` | **BRANCH** | `` | `(ram, 0x35accc, 1)` | Unconditional jump to target address |
| 66 | `0x35ac60` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 67 | `0x35ac64` | **BRANCH** | `` | `(ram, 0x35accc, 1)` | Unconditional jump to target address |
| 68 | `0x35ac70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 69 | `0x35ac70` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x35ac70` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x35ac70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x35ac70` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x35ac70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000077, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x35ac74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 75 | `0x35ac74` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x35ac74` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x35ac74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x35ac74` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x35ac74` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(unique, 0x10000087, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x35ac74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x35ac80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 82 | `0x35ac80` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x35ac80` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x35ac80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x35ac80` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x35ac80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000097, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x35ac84` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x35ac90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 89 | `0x35ac90` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x35ac90` | **INT_ADD** | `(unique, 0x10000147, 8)` | `(unique, 0x1000013f, 8), (register, 0x4040, 8)` | Integer addition |
| 91 | `0x35ac90` | **CAST** | `(unique, 0x1000013f, 8)` | `(unique, 0x100000a7, 8)` | Type cast without changing bit representation |
| 92 | `0x35ac90` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 93 | `0x35ac94` | **INT_ADD** | `(unique, 0x1000014f, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 94 | `0x35ac94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x35ac94` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000014f, 8)` | Type cast without changing bit representation |
| 96 | `0x35ac98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 97 | `0x35ac9c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x35aca0` | **INT_MULT** | `(unique, 0x83700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer multiplication |
| 99 | `0x35aca0` | **INT_ADD** | `(unique, 0x10000157, 8)` | `(register, 0x4040, 8), (unique, 0x83700, 8)` | Integer addition |
| 100 | `0x35aca0` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000157, 8)` | Type cast without changing bit representation |
| 101 | `0x35acb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8), (const, 0x5, 4)` | Store value to memory address |
| 102 | `0x35acb0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x35acb0` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x35acb0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x35acb0` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x35acb0` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x40a0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x35acb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x6, 4)` | Store value to memory address |
| 108 | `0x35acb4` | **CALL** | `` | `(ram, 0x3230b0, 8), (register, 0x40a0, 8), (const, 0xa, 4)` | Direct function call |
| 109 | `0x35acb4` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x35acb4` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x35acb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x35acc0` | **CALL** | `` | `(ram, 0x3230b0, 8), (register, 0x40a0, 8), (const, 0xb, 4)` | Direct function call |
| 113 | `0x35acc0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x35acc0` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x35acc0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x35acc8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 117 | `0x35accc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 118 | `0x35accc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x35accc` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x35accc` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x35accc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x35accc` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x35accc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bf, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x35acd0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 125 | `0x35acd0` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x35acd0` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x35acd0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x35acd0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 129 | `0x35acd0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 130 | `0x35acd0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 131 | `0x35ace0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 132 | `0x35ace0` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 133 | `0x35ace0` | **COPY** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8)` | Direct copy/assignment of a value |
| 134 | `0x35ace0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 135 | `0x35ace0` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 136 | `0x35ace0` | **COPY** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8)` | Direct copy/assignment of a value |
| 137 | `0x35ace0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 138 | `0x35ace0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 139 | `0x35ace0` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 140 | `0x35ace0` | **COPY** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8)` | Direct copy/assignment of a value |
| 141 | `0x35ace0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 142 | `0x35ace0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 143 | `0x35ace0` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 144 | `0x35ace0` | **COPY** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8)` | Direct copy/assignment of a value |
| 145 | `0x35ace0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 146 | `0x35ace0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_AND | Boolean AND |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| materialData | (register, 0x4000, 8) | ? | — | 160 | 724 | 564 |
| materialData | (register, 0x40a0, 8) | ? | — | 530 | 683 | 153 |
| materialData | (register, 0x40a0, 8) | ? | — | 45 | 530 | 485 |
| materialData | (register, 0x40a0, 8) | ? | — | 528 | 672 | 144 |
| materialData | (register, 0x40a0, 8) | ? | — | 37 | 529 | 492 |
| dualData | (register, 0x40a0, 8) | ? | — | 224 | 730 | 506 |
| RVar1 | (register, 0x4040, 4) | ? | — | 183 | 555 | 372 |
| RVar1 | (register, 0x4040, 4) | ? | — | 552 | 555 | 3 |
| RVar1 | (register, 0x4040, 4) | ? | — | 553 | 555 | 2 |
| RVar1 | (register, 0x4040, 4) | ? | — | 554 | 555 | 1 |
| lVar2 | (register, 0x4040, 8) | ? | — | 196 | 215 | 19 |
| material | (register, 0x4000, 8) | ? | — | 86 | 703 | 617 |
| flags | (register, 0x4008, 4) | ? | — | 40 | 556 | 516 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |
| flags | RpMatFXMaterialFlags | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| materialData | rpMatFXMaterialData * | (register, 0x4000, 8) |
| material | RpMaterial * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| materialData | (register, 0x40a0, 8) | 0x35ac2c | PTRSUB@0x35ac34, PTRSUB@0x35ac80, PTRSUB@0x35ac70, PTRSUB@0x35ac74, PTRSUB@0x35accc |
| materialData | (register, 0x40a0, 8) | 0x35ac24 | CALL@0x35ac28, MULTIEQUAL@0x35ac2c |
| materialData | (register, 0x40a0, 8) | 0x35ac14 | PTRSUB@0x35ac14, MULTIEQUAL@0x35ac24, MULTIEQUAL@0x35ac2c |
| RVar1 | (register, 0x4040, 4) | 0x35accc | STORE@0x35accc |

### SSA Def-Use Graph

Nodes: 13 | Edges: 50

## Decompiler AST

Nodes: 310 | Edges: 309

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35ab9c | — |
| block_1 | BlockNode | B1 | 0x35abd0 | — |
| block_2 | BlockNode | B2 | 0x35ac58 | — |
| block_3 | BlockNode | B3 | 0x35abf8 | — |
| block_4 | BlockNode | B4 | 0x35abc8 | — |
| block_5 | BlockNode | B5 | 0x35ac14 | — |
| block_6 | BlockNode | B6 | 0x35ac24 | — |
| block_7 | BlockNode | B7 | 0x35ac2c | — |
| block_8 | BlockNode | B8 | 0x35acc8 | — |
| block_9 | BlockNode | B9 | 0x35ac7c | — |
| block_10 | BlockNode | B10 | 0x35ac68 | — |
| block_11 | BlockNode | B11 | 0x35ac60 | — |
| block_12 | BlockNode | B12 | 0x35ac50 | — |
| block_13 | BlockNode | B13 | 0x35accc | — |
| block_14 | BlockNode | B14 | 0x35acd0 | — |
| stmt_0 | StmtNode | assignment | 0x35abbc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_2 | StmtNode | load | 0x35abc0 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35abc0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35abc0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35abc0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000107, 8) (unique, 0x10000047, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35abc0 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35abc4 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x35abc4 | 7 |
| expr_15 | ExprNode | None (ram, 0x35abd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x35abc8 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x35abc8 | 9 |
| expr_19 | ExprNode | None (ram, 0x35ac14, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x35abe4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000117, 8), (const, 0x268, 8) | — | — |
| stmt_22 | StmtNode | load | 0x35abe4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35abe4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000117, 8) (ram, 0x99a358, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35abe4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011f, 8) | — | — |
| stmt_28 | StmtNode | call | 0x35abec | 14 |
| expr_29 | ExprNode | (unique, 0x10000127, 8) (register, 0x4040, 8), (ram, 0x994750, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35abec | 15 |
| expr_31 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x9e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35abec | 16 |
| expr_33 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x9e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35abec | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35abec | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x10000127, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35abf4 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x35abf4 | 20 |
| expr_41 | ExprNode | None (ram, 0x35ac58, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | call | 0x35ac04 | 21 |
| expr_43 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x58... | — | — |
| stmt_44 | StmtNode | assignment | 0x35ac04 | 22 |
| expr_45 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xa7, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x35ac04 | 23 |
| expr_47 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0xa7, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x35ac04 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa7, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x35ac08 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_52 | StmtNode | store | 0x35ac0c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35ac0c | 27 |
| expr_55 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xb0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35ac0c | 28 |
| expr_57 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0xb0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x35ac0c | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x35ac0c | 30 |
| expr_61 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35ac0c | 31 |
| expr_63 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000012f, 8), (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35ac0c | 32 |
| expr_65 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000057, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35ac0c | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000137, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35ac10 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x35ac10 | 35 |
| expr_71 | ExprNode | None (ram, 0x35ac24, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | load | 0x35ac14 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35ac14 | 37 |
| expr_75 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x35ac14 | 38 |
| expr_77 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x35ac14 | 39 |
| expr_79 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (ram, 0x994750, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35ac14 | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x35ac14 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x50, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x35ac18 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x35ac1c | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x35ac20 | 44 |
| expr_89 | ExprNode | None (ram, 0x35ac2c, 1), (unique, 0x10000044, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x35ac20 | 45 |
| expr_91 | ExprNode | (unique, 0x10000044, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x35ac24 | 46 |
| expr_93 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_94 | StmtNode | assignment | 0x35ac24 | 47 |
| expr_95 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x35ac24 | 48 |
| expr_97 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (ram, 0x994750, 8), (ram, 0x994750, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35ac24 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_100 | StmtNode | call | 0x35ac28 | 50 |
| expr_101 | ExprNode | None (ram, 0x35ace4, 8), (register, 0x40a0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x35ac28 | 51 |
| expr_103 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x2d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x35ac28 | 52 |
| expr_105 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x2d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x35ac28 | 53 |
| expr_107 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x35ac2c | 54 |
| expr_109 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x35ac2c | 55 |
| expr_111 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x35ac2c | 56 |
| expr_113 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (ram, 0x994750, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x35ac2c | 57 |
| expr_115 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_116 | StmtNode | store | 0x35ac34 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x35ac34 | 59 |
| expr_119 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x3b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x35ac34 | 60 |
| expr_121 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x3b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x35ac34 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x35ac34 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x50, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x35ac4c | 63 |
| expr_127 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x35ac50 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x35ac54 | 65 |
| expr_131 | ExprNode | None (ram, 0x35accc, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x35ac60 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x35ac64 | 67 |
| expr_135 | ExprNode | None (ram, 0x35accc, 1) | — | — |
| stmt_136 | StmtNode | store | 0x35ac70 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x35ac70 | 69 |
| expr_139 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xe9, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x35ac70 | 70 |
| expr_141 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0xe9, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x35ac70 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe9, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x35ac70 | 72 |
| expr_145 | ExprNode | (unique, 0x10000077, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35ac70 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000077, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | store | 0x35ac74 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x35ac74 | 75 |
| expr_151 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xeb, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x35ac74 | 76 |
| expr_153 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0xeb, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x35ac74 | 77 |
| expr_155 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xeb, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x35ac74 | 78 |
| expr_157 | ExprNode | (unique, 0x10000087, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x35ac74 | 79 |
| expr_159 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x10000087, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_160 | StmtNode | assignment | 0x35ac74 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d7, 8), (const, 0x20, 8) | — | — |
| stmt_162 | StmtNode | store | 0x35ac80 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x35ac80 | 82 |
| expr_165 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xba, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x35ac80 | 83 |
| expr_167 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0xba, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x35ac80 | 84 |
| expr_169 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xba, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x35ac80 | 85 |
| expr_171 | ExprNode | (unique, 0x10000097, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x35ac80 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000097, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x35ac84 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_176 | StmtNode | load | 0x35ac90 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x35ac90 | 89 |
| expr_179 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x35ac90 | 90 |
| expr_181 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000013f, 8), (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x35ac90 | 91 |
| expr_183 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x100000a7, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x35ac90 | 92 |
| expr_185 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000147, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x35ac94 | 93 |
| expr_187 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_188 | StmtNode | load | 0x35ac94 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x35ac94 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014f, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x35ac98 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x35ac9c | 97 |
| expr_195 | ExprNode | (register, 0x4048, 8) (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x35aca0 | 98 |
| expr_197 | ExprNode | (unique, 0x83700, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x35aca0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000157, 8) (register, 0x4040, 8), (unique, 0x83700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x35aca0 | 100 |
| expr_201 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000157, 8) | — | — |
| stmt_202 | StmtNode | store | 0x35acb0 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f7, 8), (const, 0x5, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x35acb0 | 102 |
| expr_205 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xde, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x35acb0 | 103 |
| expr_207 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0xde, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x35acb0 | 104 |
| expr_209 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xde, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x35acb0 | 105 |
| expr_211 | ExprNode | (unique, 0x100000f7, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x35acb0 | 106 |
| expr_213 | ExprNode | (unique, 0x100000ff, 8) (register, 0x40a0, 8), (const, 0xc, 8) | — | — |
| stmt_214 | StmtNode | store | 0x35acb0 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x6, 4) | — | — |
| stmt_216 | StmtNode | call | 0x35acb4 | 108 |
| expr_217 | ExprNode | None (ram, 0x3230b0, 8), (register, 0x40a0, 8), (const, 0xa, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x35acb4 | 109 |
| expr_219 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xe0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x35acb4 | 110 |
| expr_221 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0xe0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x35acb4 | 111 |
| expr_223 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe0, 4) | — | — |
| stmt_224 | StmtNode | call | 0x35acc0 | 112 |
| expr_225 | ExprNode | None (ram, 0x3230b0, 8), (register, 0x40a0, 8), (const, 0xb, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x35acc0 | 113 |
| expr_227 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xe4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x35acc0 | 114 |
| expr_229 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0xe4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x35acc0 | 115 |
| expr_231 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x35acc8 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 4) (const, 0x5, 4) | — | — |
| stmt_234 | StmtNode | store | 0x35accc | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x35accc | 118 |
| expr_237 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_238 | StmtNode | assignment | 0x35accc | 119 |
| expr_239 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xb7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x35accc | 120 |
| expr_241 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0xb7, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x35accc | 121 |
| expr_243 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb7, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x35accc | 122 |
| expr_245 | ExprNode | (unique, 0x100000bf, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x35accc | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bf, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x35acd0 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x35acd0 | 125 |
| expr_251 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x35acd0 | 126 |
| expr_253 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (ram, 0x994750, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x35acd0 | 127 |
| expr_255 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x35acd0 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x35acd0 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x35acd0 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | return | 0x35ace0 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x35ace0 | 132 |
| expr_265 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x35ace0 | 133 |
| expr_267 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x35ace0 | 134 |
| expr_269 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x35ace0 | 135 |
| expr_271 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x35ace0 | 136 |
| expr_273 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x35ace0 | 137 |
| expr_275 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_276 | StmtNode | return | 0x35ace0 | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x35ace0 | 139 |
| expr_279 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x35ace0 | 140 |
| expr_281 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x35ace0 | 141 |
| expr_283 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_284 | StmtNode | return | 0x35ace0 | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x35ace0 | 143 |
| expr_287 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x35ace0 | 144 |
| expr_289 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x35ace0 | 145 |
| expr_291 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_292 | StmtNode | return | 0x35ace0 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35abbc | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 1 | 0x35abc0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x35abc0 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x35abc0 | (unique, 0x1000010f, 8) = (unique, 0x10000107, 8) + (register, 0x4040, 8) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (register, 0x4040, 8) | exact |
| 4 | 0x35abc0 | (unique, 0x10000107, 8) = cast((unique, 0x10000047, 8)) | (unique, 0x10000107, 8) | (unique, 0x10000047, 8) | inferred |
| 5 | 0x35abc0 | (unique, 0xe300, 8) = cast((unique, 0x1000010f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010f, 8) | inferred |
| 6 | 0x35abc4 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x35abc4 | if ((unique, 0x31600, 1)) goto (ram, 0x35abd0, 1) |  | (ram, 0x35abd0, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x35abc8 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 9 | 0x35abc8 | if ((unique, 0x31300, 1)) goto (ram, 0x35ac14, 1) |  | (ram, 0x35ac14, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x35abe4 | (unique, 0x1000011f, 8) = (unique, 0x10000117, 8) + (const, 0x268, 8) | (unique, 0x1000011f, 8) | (unique, 0x10000117, 8), (const, 0x268, 8) | exact |
| 11 | 0x35abe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x35abe4 | (unique, 0x10000117, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000117, 8) | (ram, 0x99a358, 8) | inferred |
| 13 | 0x35abe4 | (unique, 0xc200, 8) = cast((unique, 0x1000011f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011f, 8) | inferred |
| 14 | 0x35abec | (unique, 0x10000127, 8) = (register, 0x4040, 8)((ram, 0x994750, 8)) | (unique, 0x10000127, 8) | (register, 0x4040, 8), (ram, 0x994750, 8) | inferred |
| 15 | 0x35abec | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x9e, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x9e, 4) | inferred |
| 16 | 0x35abec | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x9e, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x9e, 4) | inferred |
| 17 | 0x35abec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9e, 4) | inferred |
| 18 | 0x35abec | (register, 0x4000, 8) = cast((unique, 0x10000127, 8)) | (register, 0x4000, 8) | (unique, 0x10000127, 8) | inferred |
| 19 | 0x35abf4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x35abf4 | if ((unique, 0x31600, 1)) goto (ram, 0x35ac58, 1) |  | (ram, 0x35ac58, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x35ac04 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x58, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 22 | 0x35ac04 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xa7, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xa7, 4) | inferred |
| 23 | 0x35ac04 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0xa7, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0xa7, 4) | inferred |
| 24 | 0x35ac04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa7, 4) | inferred |
| 25 | 0x35ac08 | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 26 | 0x35ac0c | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 27 | 0x35ac0c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xb0, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xb0, 4) | inferred |
| 28 | 0x35ac0c | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0xb0, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0xb0, 4) | inferred |
| 29 | 0x35ac0c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb0, 4) | inferred |
| 30 | 0x35ac0c | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x35ac0c | (unique, 0x10000137, 8) = (unique, 0x1000012f, 8) + (register, 0x4040, 8) | (unique, 0x10000137, 8) | (unique, 0x1000012f, 8), (register, 0x4040, 8) | exact |
| 32 | 0x35ac0c | (unique, 0x1000012f, 8) = cast((unique, 0x10000057, 8)) | (unique, 0x1000012f, 8) | (unique, 0x10000057, 8) | inferred |
| 33 | 0x35ac0c | (unique, 0xe300, 8) = cast((unique, 0x10000137, 8)) | (unique, 0xe300, 8) | (unique, 0x10000137, 8) | inferred |
| 34 | 0x35ac10 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 35 | 0x35ac10 | if ((unique, 0x31500, 1)) goto (ram, 0x35ac24, 1) |  | (ram, 0x35ac24, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x35ac14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x35ac14 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x35ac14 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 39 | 0x35ac14 | (ram, 0x994750, 8) = phi((ram, 0x994750, 8), (ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (ram, 0x994750, 8) | inferred |
| 40 | 0x35ac14 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 41 | 0x35ac14 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x50, 8) | inferred |
| 42 | 0x35ac18 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x35ac1c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 44 | 0x35ac20 | if ((unique, 0x10000044, 1)) goto (ram, 0x35ac2c, 1) |  | (ram, 0x35ac2c, 1), (unique, 0x10000044, 1) | inferred |
| 45 | 0x35ac20 | (unique, 0x10000044, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000044, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 46 | 0x35ac24 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 47 | 0x35ac24 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 48 | 0x35ac24 | (ram, 0x994750, 8) = phi((ram, 0x994750, 8), (ram, 0x994750, 8), (ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (ram, 0x994750, 8), (ram, 0x994750, 8) | inferred |
| 49 | 0x35ac24 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 50 | 0x35ac28 | (ram, 0x35ace4, 8)((register, 0x40a0, 8)) |  | (ram, 0x35ace4, 8), (register, 0x40a0, 8) | inferred |
| 51 | 0x35ac28 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x2d, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x2d, 4) | inferred |
| 52 | 0x35ac28 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x2d, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x2d, 4) | inferred |
| 53 | 0x35ac28 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2d, 4) | inferred |
| 54 | 0x35ac2c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 55 | 0x35ac2c | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 56 | 0x35ac2c | (ram, 0x994750, 8) = phi((ram, 0x994750, 8), (ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (ram, 0x994750, 8) | inferred |
| 57 | 0x35ac2c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 58 | 0x35ac34 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 59 | 0x35ac34 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x3b, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x3b, 4) | inferred |
| 60 | 0x35ac34 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x3b, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x3b, 4) | inferred |
| 61 | 0x35ac34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 62 | 0x35ac34 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x50, 8) | inferred |
| 63 | 0x35ac4c | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 64 | 0x35ac50 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 65 | 0x35ac54 | branch((ram, 0x35accc, 1)) |  | (ram, 0x35accc, 1) | inferred |
| 66 | 0x35ac60 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 67 | 0x35ac64 | branch((ram, 0x35accc, 1)) |  | (ram, 0x35accc, 1) | inferred |
| 68 | 0x35ac70 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 69 | 0x35ac70 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xe9, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xe9, 4) | inferred |
| 70 | 0x35ac70 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0xe9, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0xe9, 4) | inferred |
| 71 | 0x35ac70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe9, 4) | inferred |
| 72 | 0x35ac70 | (unique, 0x10000077, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 73 | 0x35ac70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000077, 8), (const, 0x20, 8) | inferred |
| 74 | 0x35ac74 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 75 | 0x35ac74 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xeb, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xeb, 4) | inferred |
| 76 | 0x35ac74 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0xeb, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0xeb, 4) | inferred |
| 77 | 0x35ac74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xeb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xeb, 4) | inferred |
| 78 | 0x35ac74 | (unique, 0x10000087, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 79 | 0x35ac74 | (unique, 0x100000d7, 8) = ptradd((unique, 0x10000087, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100000d7, 8) | (unique, 0x10000087, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 80 | 0x35ac74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d7, 8), (const, 0x20, 8) | inferred |
| 81 | 0x35ac80 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 82 | 0x35ac80 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xba, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xba, 4) | inferred |
| 83 | 0x35ac80 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0xba, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0xba, 4) | inferred |
| 84 | 0x35ac80 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xba, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xba, 4) | inferred |
| 85 | 0x35ac80 | (unique, 0x10000097, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 86 | 0x35ac80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000097, 8), (const, 0x20, 8) | inferred |
| 87 | 0x35ac84 | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 88 | 0x35ac90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 89 | 0x35ac90 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x35ac90 | (unique, 0x10000147, 8) = (unique, 0x1000013f, 8) + (register, 0x4040, 8) | (unique, 0x10000147, 8) | (unique, 0x1000013f, 8), (register, 0x4040, 8) | exact |
| 91 | 0x35ac90 | (unique, 0x1000013f, 8) = cast((unique, 0x100000a7, 8)) | (unique, 0x1000013f, 8) | (unique, 0x100000a7, 8) | inferred |
| 92 | 0x35ac90 | (unique, 0xe300, 8) = cast((unique, 0x10000147, 8)) | (unique, 0xe300, 8) | (unique, 0x10000147, 8) | inferred |
| 93 | 0x35ac94 | (unique, 0x1000014f, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x1000014f, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 94 | 0x35ac94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x35ac94 | (unique, 0xc000, 8) = cast((unique, 0x1000014f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014f, 8) | inferred |
| 96 | 0x35ac98 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 97 | 0x35ac9c | (register, 0x4048, 8) = int_zext((register, 0x108, 1)) | (register, 0x4048, 8) | (register, 0x108, 1) | inferred |
| 98 | 0x35aca0 | (unique, 0x83700, 8) = int_mult((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x83700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 99 | 0x35aca0 | (unique, 0x10000157, 8) = (register, 0x4040, 8) + (unique, 0x83700, 8) | (unique, 0x10000157, 8) | (register, 0x4040, 8), (unique, 0x83700, 8) | exact |
| 100 | 0x35aca0 | (register, 0x40a0, 8) = cast((unique, 0x10000157, 8)) | (register, 0x40a0, 8) | (unique, 0x10000157, 8) | inferred |
| 101 | 0x35acb0 | *((unique, 0x100000f7, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f7, 8), (const, 0x5, 4) | exact |
| 102 | 0x35acb0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xde, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xde, 4) | inferred |
| 103 | 0x35acb0 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0xde, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0xde, 4) | inferred |
| 104 | 0x35acb0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xde, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xde, 4) | inferred |
| 105 | 0x35acb0 | (unique, 0x100000f7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x100000f7, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 106 | 0x35acb0 | (unique, 0x100000ff, 8) = ptrsub((register, 0x40a0, 8), (const, 0xc, 8)) | (unique, 0x100000ff, 8) | (register, 0x40a0, 8), (const, 0xc, 8) | inferred |
| 107 | 0x35acb0 | *((unique, 0x100000ff, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x6, 4) | exact |
| 108 | 0x35acb4 | (ram, 0x3230b0, 8)((register, 0x40a0, 8), (const, 0xa, 4)) |  | (ram, 0x3230b0, 8), (register, 0x40a0, 8), (const, 0xa, 4) | inferred |
| 109 | 0x35acb4 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xe0, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xe0, 4) | inferred |
| 110 | 0x35acb4 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0xe0, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0xe0, 4) | inferred |
| 111 | 0x35acb4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe0, 4) | inferred |
| 112 | 0x35acc0 | (ram, 0x3230b0, 8)((register, 0x40a0, 8), (const, 0xb, 4)) |  | (ram, 0x3230b0, 8), (register, 0x40a0, 8), (const, 0xb, 4) | inferred |
| 113 | 0x35acc0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xe4, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xe4, 4) | inferred |
| 114 | 0x35acc0 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0xe4, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0xe4, 4) | inferred |
| 115 | 0x35acc0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe4, 4) | inferred |
| 116 | 0x35acc8 | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 117 | 0x35accc | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 118 | 0x35accc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 119 | 0x35accc | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xb7, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xb7, 4) | inferred |
| 120 | 0x35accc | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0xb7, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0xb7, 4) | inferred |
| 121 | 0x35accc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb7, 4) | inferred |
| 122 | 0x35accc | (unique, 0x100000bf, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 123 | 0x35accc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bf, 8), (const, 0x20, 8) | inferred |
| 124 | 0x35acd0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 125 | 0x35acd0 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 126 | 0x35acd0 | (ram, 0x994750, 8) = phi((ram, 0x994750, 8), (ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (ram, 0x994750, 8) | inferred |
| 127 | 0x35acd0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 128 | 0x35acd0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 129 | 0x35acd0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 130 | 0x35acd0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 131 | 0x35ace0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 132 | 0x35ace0 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 133 | 0x35ace0 | (ram, 0x994750, 8) = copy((ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8) | inferred |
| 134 | 0x35ace0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 135 | 0x35ace0 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 136 | 0x35ace0 | (ram, 0x994750, 8) = copy((ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8) | inferred |
| 137 | 0x35ace0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 138 | 0x35ace0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 139 | 0x35ace0 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 140 | 0x35ace0 | (ram, 0x994750, 8) = copy((ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8) | inferred |
| 141 | 0x35ace0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 142 | 0x35ace0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 143 | 0x35ace0 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 144 | 0x35ace0 | (ram, 0x994750, 8) = copy((ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8) | inferred |
| 145 | 0x35ace0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 146 | 0x35ace0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x35ab9c\n0x35abc4"]
    BB1["Block 1\n0x35abd0\n0x35abf4"]
    BB2["Block 2\n0x35ac58\n0x35ace0"]
    BB3["Block 3\n0x35abf8\n0x35ac10"]
    BB4["Block 4\n0x35abc8\n0x35abc8"]
    BB5["Block 5\n0x35ac14\n0x35ac20"]
    BB6["Block 6\n0x35ac24\n0x35ac28"]
    BB7["Block 7\n0x35ac2c\n0x35ac4c"]
    BB8["Block 8\n0x35acc8\n0x35acc8"]
    BB9["Block 9\n0x35ac7c\n0x35ace0"]
    BB10["Block 10\n0x35ac68\n0x35ace0"]
    BB11["Block 11\n0x35ac60\n0x35ac64"]
    BB12["Block 12\n0x35ac50\n0x35ac54"]
    BB13["Block 13\n0x35accc\n0x35accc"]
    BB14["Block 14\n0x35acd0\n0x35ace0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"switch case"| BB12
    BB7 -->|"switch case"| BB11
    BB7 -->|"switch case"| BB10
    BB7 -->|"switch case"| BB9
    BB7 -->|"switch case"| BB8
    BB7 -->|"switch case"| BB14
    BB8 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35ab9c | 0x35abc4 | 0 | 2 |
| 1 | 0x35abd0 | 0x35abf4 | 1 | 2 |
| 2 | 0x35ac58 | 0x35ace0 | 1 | 0 |
| 3 | 0x35abf8 | 0x35ac10 | 1 | 2 |
| 4 | 0x35abc8 | 0x35abc8 | 1 | 2 |
| 5 | 0x35ac14 | 0x35ac20 | 2 | 2 |
| 6 | 0x35ac24 | 0x35ac28 | 3 | 1 |
| 7 | 0x35ac2c | 0x35ac4c | 2 | 6 |
| 8 | 0x35acc8 | 0x35acc8 | 1 | 1 |
| 9 | 0x35ac7c | 0x35ace0 | 1 | 0 |
| 10 | 0x35ac68 | 0x35ace0 | 1 | 0 |
| 11 | 0x35ac60 | 0x35ac64 | 1 | 1 |
| 12 | 0x35ac50 | 0x35ac54 | 1 | 1 |
| 13 | 0x35accc | 0x35accc | 3 | 1 |
| 14 | 0x35acd0 | 0x35ace0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x35ab9c\n0x35abc7"]
    BB1["Block 1\n0x35abc8\n0x35abcb"]
    BB2["Block 2\n0x35abcc\n0x35abcf"]
    BB3["Block 3\n0x35abd0\n0x35abf7"]
    BB4["Block 4\n0x35abf8\n0x35ac13"]
    BB5["Block 5\n0x35ac14\n0x35ac23"]
    BB6["Block 6\n0x35ac24\n0x35ac2b"]
    BB7["Block 7\n0x35ac2c\n0x35ac3b"]
    BB8["Block 8\n0x35ac3c\n0x35ac4b"]
    BB9["Block 9\n0x35ac4c\n0x35ac4f"]
    BB10["Block 10\n0x35ac50\n0x35ac57"]
    BB11["Block 11\n0x35ac58\n0x35ac5f"]
    BB12["Block 12\n0x35ac60\n0x35ac67"]
    BB13["Block 13\n0x35ac68\n0x35ac7b"]
    BB14["Block 14\n0x35ac7c\n0x35acc7"]
    BB15["Block 15\n0x35acc8\n0x35accb"]
    BB16["Block 16\n0x35accc\n0x35accf"]
    BB17["Block 17\n0x35acd0\n0x35ace3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"COMPUTED JUMP"| BB10
    BB9 -->|"COMPUTED JUMP"| BB12
    BB9 -->|"COMPUTED JUMP"| BB13
    BB9 -->|"COMPUTED JUMP"| BB14
    BB9 -->|"COMPUTED JUMP"| BB15
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35ab9c | 0x35abc7 | 11 |
| 1 | 0x35abc8 | 0x35abcb | 1 |
| 2 | 0x35abcc | 0x35abcf | 1 |
| 3 | 0x35abd0 | 0x35abf7 | 10 |
| 4 | 0x35abf8 | 0x35ac13 | 7 |
| 5 | 0x35ac14 | 0x35ac23 | 4 |
| 6 | 0x35ac24 | 0x35ac2b | 2 |
| 7 | 0x35ac2c | 0x35ac3b | 4 |
| 8 | 0x35ac3c | 0x35ac4b | 4 |
| 9 | 0x35ac4c | 0x35ac4f | 1 |
| 10 | 0x35ac50 | 0x35ac57 | 2 |
| 11 | 0x35ac58 | 0x35ac5f | 2 |
| 12 | 0x35ac60 | 0x35ac67 | 2 |
| 13 | 0x35ac68 | 0x35ac7b | 5 |
| 14 | 0x35ac7c | 0x35acc7 | 19 |
| 15 | 0x35acc8 | 0x35accb | 1 |
| 16 | 0x35accc | 0x35accf | 1 |
| 17 | 0x35acd0 | 0x35ace3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 7 | 11 |
| 7 | 12 |
| 7 | 13 |
| 7 | 14 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 7 | — | 6 | 0..5 | 12, 11, 10, 9, 8, 14 | out_edges=6 |
| indirect_branch | 7 | 0x35ac4c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |
| parameter | flags | RpMatFXMaterialFlags |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x35ace4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000f7, 8) |
| global_write | addr: (unique, 0x100000ff, 8) |
| call_arg | callee: (ram, 0x3230b0, 8) |
| call_arg | callee: (ram, 0x3230b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMatFXMaterialSetEffects["RpMatFXMaterialSetEffects"]
    RpMatFXMaterialSetEffects_caller["RpMatFXMaterialSetEffects"]
    RpMatFXMaterialSetEffects_caller --> RpMatFXMaterialSetEffects
    MatFXMaterialCopy_caller["MatFXMaterialCopy"]
    MatFXMaterialCopy_caller --> RpMatFXMaterialSetEffects
    MatFXMaterialStreamRead_caller["MatFXMaterialStreamRead"]
    MatFXMaterialStreamRead_caller --> RpMatFXMaterialSetEffects
    None_callee[""]
    RpMatFXMaterialSetEffects --->|"indirect"| None_callee
    memset_callee["memset"]
    RpMatFXMaterialSetEffects -->|"call"| memset_callee
    MatFXMaterialDataClean_callee["MatFXMaterialDataClean"]
    RpMatFXMaterialSetEffects -->|"call"| MatFXMaterialDataClean_callee
    _rpMatFXSetupDualRenderState_callee["_rpMatFXSetupDualRenderState"]
    RpMatFXMaterialSetEffects -->|"call"| _rpMatFXSetupDualRenderState_callee
    _rpMatFXSetupDualRenderState_callee["_rpMatFXSetupDualRenderState"]
    RpMatFXMaterialSetEffects -->|"call"| _rpMatFXSetupDualRenderState_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMatFXMaterialSetEffects` | `—` | `0x325160` |
| `MatFXMaterialCopy` | `—` | `0x359e94` |
| `MatFXMaterialStreamRead` | `—` | `0x35a210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35abec` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x35ac04` | No | Yes | memset |
| `MatFXMaterialDataClean` | `—` | `0x35ace4` | `0x35ac28` | No | No |  |
| `_rpMatFXSetupDualRenderState` | `—` | `0x3230b0` | `0x35acb4` | No | Yes | _rpMatFXSetupDualRenderState |
| `_rpMatFXSetupDualRenderState` | `—` | `0x3230b0` | `0x35acc0` | No | Yes | _rpMatFXSetupDualRenderState |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943960` | — | — | DATA | No | Yes |
| `0x32516c` | RpMatFXMaterialSetEffects | — | COMPUTED_CALL | Yes | Yes |
| `0x867e00` | — | — | INDIRECTION | No | Yes |
| `0x88c3a8` | — | — | DATA | No | Yes |
| `0x359f24` | MatFXMaterialCopy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a2a8` | MatFXMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpMatFXMaterialSetEffects | — | WRITE | Yes | Yes |
