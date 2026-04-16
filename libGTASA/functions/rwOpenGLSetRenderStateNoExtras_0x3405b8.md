# Function: `_rwOpenGLSetRenderStateNoExtras`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3405b8` |
| **Signature** | `RwBool _rwOpenGLSetRenderStateNoExtras(RwRenderState state, void * param)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x3405b8` .. `0x3406e7` |

## Function Metadata

**Comment:**

barstate.cpp:383
DWARF DIE: 1ccee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3405b8
 * Signature: RwBool _rwOpenGLSetRenderStateNoExtras(RwRenderState state, void * param)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glEnable @ 0x331560 | (global)
 * CALLEE: _rwGLHandleBlend @ 0x3404c0 | (global)
 * CALLEE: emu_ArraysGetShareResource @ 0x3301d0 | (global)
 * CALLEE: RenderingTextureEntry @ 0x327c10 | TextureDatabaseRuntime
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: emu_glDisable @ 0x3286d0 | (global)
 * CALLEE: HandleTextureEnhancements @ 0x326c60 | (global)
 * TYPE: ulong | ulong
 * TYPE: RwRaster * | RwRaster
 * TYPE: long | long
 * TYPE: RwTextureAddressMode | RwTextureAddressMode
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 * TYPE: RwRenderState | RwRenderState
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 * TYPE: void * | void
 */

/* barstate.cpp:383
   DWARF DIE: 1ccee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLSetRenderStateNoExtras(RwRenderState state,void *param)

{
  RwTextureAddressMode RVar1;
  GLboolean GVar2;
  TextureDatabaseEntry *entry;
  ulong uVar3;
  RwRaster *pRVar4;
  long lVar5;
  
  if (state == rwRENDERSTATETEXTURERASTER) {
    uVar3 = (ulong)RenderState.activeTexUnit;
    pRVar4 = RenderState.texRaster[uVar3];
                    /* Begin: lexical_block_0
                       Unresolved local var: RwRaster * texRaster@[???] */
    if (param == (void *)0x0) {
      if (pRVar4 == (RwRaster *)0x0) {
        return 1;
      }
      emu_glDisable(0xde1);
      emu_glDisable(0xbc0);
      if ((RenderState.lastTextureHadAlpha != 0) &&
         (RenderState.lastTextureHadAlpha = 0, RenderState.alphaBlendingOn == 0)) {
        emu_glDisable(0xbe2);
      }
      param = (RwRaster *)0x0;
      RenderState.texRaster[RenderState.activeTexUnit] = (RwRaster *)0x0;
    }
    else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: _rwGlRasterExt * rasExt@[???] */
      if (pRVar4 == (RwRaster *)0x0) {
        emu_glEnable(0xde1);
        uVar3 = (ulong)RenderState.activeTexUnit;
        pRVar4 = RenderState.texRaster[uVar3];
      }
      if (pRVar4 == param) {
        return 1;
      }
      lVar5 = (long)RasterExtOffset;
      RenderState.texRaster[uVar3] = param;
      _rwGLHandleBlend(param);
      if (*(long *)((long)param + lVar5) != 0) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RQWrapMode mode@[???] */
        if ((*(long *)((long)param + 0x38) != 0) &&
           (GVar2 = emu_ArraysGetShareResource(), GVar2 == '\0')) {
          TextureDatabaseRuntime::RenderingTextureEntry
                    (*(TextureDatabaseRuntime **)((long)param + 0x38),entry);
        }
        RVar1 = RenderState.texAddressModeU[RenderState.activeTexUnit];
        (**(code **)(**(long **)((long)param + lVar5) + 0x30))(*(long **)((long)param + lVar5),0);
        (**(code **)(**(long **)((long)param + lVar5) + 0x18))
                  (*(long **)((long)param + lVar5),RVar1 == rwTEXTUREADDRESSCLAMP,
                   RVar1 == rwTEXTUREADDRESSCLAMP);
      }
    }
    HandleTextureEnhancements(param);
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3405c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1 | `0x3405d0` | **CBRANCH** | `` | `(ram, 0x3406d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3405e0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0x990124, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x3405e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x3405e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x3405e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x3405e8` | **CBRANCH** | `` | `(ram, 0x340690, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3405ec` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x3405ec` | **CBRANCH** | `` | `(ram, 0x340604, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3405f4` | **CALL** | `` | `(ram, 0x331560, 8), (const, 0xde1, 4)` | Direct function call |
| 10 | `0x3405f4` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3405f4` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3405f4` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3405f4` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3405f4` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3405f4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3405fc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0x990124, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x340600` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x340600` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x340604` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 20 | `0x340604` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x340604` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x340604` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x340604` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x340604` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x340604` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x340604` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x340604` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x340608` | **CBRANCH** | `` | `(ram, 0x3406d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x340618` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(ram, 0x990108, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x34061c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8)` | Store value to memory address |
| 31 | `0x34061c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x34061c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x34061c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x34061c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x34061c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x34061c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x34061c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x340620` | **CALL** | `` | `(ram, 0x3404c0, 8), (register, 0x4008, 8)` | Direct function call |
| 39 | `0x340620` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x340620` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x340620` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x340620` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x340620` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x340620` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x340624` | **INT_ADD** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000099, 8), (register, 0x40a8, 8)` | Integer addition |
| 46 | `0x340624` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 47 | `0x340624` | **CAST** | `(unique, 0x10000099, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 48 | `0x340624` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000a1, 8)` | Type cast without changing bit representation |
| 49 | `0x340628` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x340628` | **CBRANCH** | `` | `(ram, 0x340688, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x34062c` | **INT_ADD** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000a9, 8), (const, 0x38, 8)` | Integer addition |
| 52 | `0x34062c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x34062c` | **CAST** | `(unique, 0x100000a9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 54 | `0x34062c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 55 | `0x340630` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x340630` | **CBRANCH** | `` | `(ram, 0x340648, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x340634` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3301d0, 8)` | Direct function call |
| 58 | `0x340634` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x340634` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x340634` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x340634` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x340634` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x340634` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x340634` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x34063c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 66 | `0x34063c` | **CBRANCH** | `` | `(ram, 0x340648, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 67 | `0x340640` | **INT_ADD** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (const, 0x38, 8)` | Integer addition |
| 68 | `0x340640` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x340640` | **CAST** | `(unique, 0x100000b9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 70 | `0x340640` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c1, 8)` | Type cast without changing bit representation |
| 71 | `0x340644` | **CALL** | `` | `(ram, 0x327c10, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 72 | `0x340644` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x340644` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x340644` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x340644` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x340644` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x340644` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x340648` | **INT_ADD** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c9, 8), (register, 0x40a8, 8)` | Integer addition |
| 79 | `0x340648` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 80 | `0x340648` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x340648` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x340648` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x340648` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x340648` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x340648` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x340648` | **CAST** | `(unique, 0x100000c9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 87 | `0x340648` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 88 | `0x340650` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0x990124, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x340658` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 90 | `0x34065c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 91 | `0x34065c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x990138, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x340660` | **INT_ADD** | `(unique, 0x100000d9, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 93 | `0x340660` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x340660` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d9, 8)` | Type cast without changing bit representation |
| 95 | `0x340664` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 96 | `0x34066c` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 97 | `0x34066c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x34066c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x34066c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x34066c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x34066c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x34066c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x340670` | **INT_ADD** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (register, 0x40a8, 8)` | Integer addition |
| 104 | `0x340670` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 105 | `0x340670` | **CAST** | `(unique, 0x100000e1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 106 | `0x340670` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 107 | `0x34067c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 108 | `0x340680` | **INT_ADD** | `(unique, 0x100000f1, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 109 | `0x340680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x340680` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f1, 8)` | Type cast without changing bit representation |
| 111 | `0x340684` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x108, 1), (...` | Indirect (virtual/computed) function call |
| 112 | `0x340684` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x340684` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x340684` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x340684` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x340684` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x340684` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x340690` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 119 | `0x340690` | **CBRANCH** | `` | `(ram, 0x3406d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 120 | `0x340698` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xde1, 4)` | Direct function call |
| 121 | `0x340698` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x340698` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x340698` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x340698` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x340698` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x340698` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3406a0` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xbc0, 4)` | Direct function call |
| 128 | `0x3406a0` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3406a0` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3406a0` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3406a0` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3406a0` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3406a0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3406a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x990148, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 135 | `0x3406a8` | **CBRANCH** | `` | `(ram, 0x3406c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 136 | `0x3406b0` | **COPY** | `(ram, 0x990148, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x3406b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99015c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 138 | `0x3406b4` | **CBRANCH** | `` | `(ram, 0x3406c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 139 | `0x3406bc` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xbe2, 4)` | Direct function call |
| 140 | `0x3406bc` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3406bc` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3406bc` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3406bc` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3406bc` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3406bc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3406c0` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x3406c0` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x3406c0` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3406c0` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3406c0` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3406c0` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3406c4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0x990124, 1)` | Zero-extend integer to a larger bit-width |
| 153 | `0x3406c8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 154 | `0x3406cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 155 | `0x3406cc` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3406cc` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3406cc` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3406cc` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3406cc` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3406cc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3406cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x3406d0` | **CALL** | `` | `(ram, 0x326c60, 8), (register, 0x4000, 8)` | Direct function call |
| 163 | `0x3406d0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3406d0` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3406d0` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3406d0` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3406d0` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3406d0` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3406d0` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3406d0` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3406d0` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3406d0` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3406d0` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3406d0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3406d0` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x3406d4` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x3406d4` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3406d4` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3406d4` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3406d4` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3406d4` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3406e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 183 | `0x3406e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 184 | `0x3406e4` | **COPY** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1)` | Direct copy/assignment of a value |
| 185 | `0x3406e4` | **COPY** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8)` | Direct copy/assignment of a value |
| 186 | `0x3406e4` | **COPY** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8)` | Direct copy/assignment of a value |
| 187 | `0x3406e4` | **COPY** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4)` | Direct copy/assignment of a value |
| 188 | `0x3406e4` | **COPY** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4)` | Direct copy/assignment of a value |
| 189 | `0x3406e4` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 190 | `0x3406e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 191 | `0x3406e4` | **COPY** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1)` | Direct copy/assignment of a value |
| 192 | `0x3406e4` | **COPY** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8)` | Direct copy/assignment of a value |
| 193 | `0x3406e4` | **COPY** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8)` | Direct copy/assignment of a value |
| 194 | `0x3406e4` | **COPY** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4)` | Direct copy/assignment of a value |
| 195 | `0x3406e4` | **COPY** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4)` | Direct copy/assignment of a value |
| 196 | `0x3406e4` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 197 | `0x3406e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 198 | `0x3406e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 199 | `0x3406e4` | **COPY** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1)` | Direct copy/assignment of a value |
| 200 | `0x3406e4` | **COPY** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8)` | Direct copy/assignment of a value |
| 201 | `0x3406e4` | **COPY** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8)` | Direct copy/assignment of a value |
| 202 | `0x3406e4` | **COPY** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4)` | Direct copy/assignment of a value |
| 203 | `0x3406e4` | **COPY** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4)` | Direct copy/assignment of a value |
| 204 | `0x3406e4` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 205 | `0x3406e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4048, 8) | ? | — | 570 | 811 | 241 |
| uVar3 | (register, 0x4048, 8) | ? | — | 47 | 809 | 762 |
| uVar3 | (register, 0x4048, 8) | ? | — | 64 | 810 | 746 |
| pRVar4 | (register, 0x4050, 8) | ? | — | 74 | 586 | 512 |
| pRVar4 | (register, 0x4050, 8) | ? | — | 52 | 586 | 534 |
| pRVar4 | (register, 0x4050, 8) | ? | — | 69 | 586 | 517 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 86 | 155 | 69 |
| RVar1 | (unique, 0x49a00, 4) | ? | — | 134 | 143 | 9 |
| GVar2 | (register, 0x4000, 1) | ? | — | 107 | 110 | 3 |
| state | (register, 0x4000, 4) | ? | — | 27 | 27 | 0 |
| entry | (register, 0x4008, 8) | ? | — | 115 | 506 | 391 |
| param | (register, 0x4000, 8) | ? | — | 169 | 498 | 329 |
| param | (register, 0x4000, 8) | ? | — | 217 | 498 | 281 |
| param | (register, 0x4008, 8) | ? | — | 53 | 851 | 798 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| state | RwRenderState | 1 |
| param | void * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| state | RwRenderState | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4048, 8) | 0x340604 | PTRADD@0x34061c |
| pRVar4 | (register, 0x4050, 8) | 0x340604 | INT_EQUAL@0x340604 |
| param | (register, 0x4000, 8) | 0x3406d0 | CALL@0x3406d0 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 42

## Decompiler AST

Nodes: 432 | Edges: 431

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3405b8 | — |
| block_1 | BlockNode | B1 | 0x3405d4 | — |
| block_2 | BlockNode | B2 | 0x340690 | — |
| block_3 | BlockNode | B3 | 0x3406d4 | — |
| block_4 | BlockNode | B4 | 0x340694 | — |
| block_5 | BlockNode | B5 | 0x3406ac | — |
| block_6 | BlockNode | B6 | 0x3406b8 | — |
| block_7 | BlockNode | B7 | 0x3406c0 | — |
| block_8 | BlockNode | B8 | 0x3405ec | — |
| block_9 | BlockNode | B9 | 0x3405f0 | — |
| block_10 | BlockNode | B10 | 0x340604 | — |
| block_11 | BlockNode | B11 | 0x3406d4 | — |
| block_12 | BlockNode | B12 | 0x34060c | — |
| block_13 | BlockNode | B13 | 0x34062c | — |
| block_14 | BlockNode | B14 | 0x340634 | — |
| block_15 | BlockNode | B15 | 0x340640 | — |
| block_16 | BlockNode | B16 | 0x340648 | — |
| block_17 | BlockNode | B17 | 0x3406d0 | — |
| block_18 | BlockNode | B18 | 0x3406d4 | — |
| stmt_0 | StmtNode | assignment | 0x3405c8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x3405d0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3406d4, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3405e0 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (ram, 0x990124, 1) | — | — |
| stmt_6 | StmtNode | load | 0x3405e4 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3405e4 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3405e8 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3405e8 | 6 |
| expr_13 | ExprNode | None (ram, 0x340690, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3405ec | 7 |
| expr_15 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3405ec | 8 |
| expr_17 | ExprNode | None (ram, 0x340604, 1), (unique, 0x31400, 1) | — | — |
| stmt_18 | StmtNode | call | 0x3405f4 | 9 |
| expr_19 | ExprNode | None (ram, 0x331560, 8), (const, 0xde1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3405f4 | 10 |
| expr_21 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0x3b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3405f4 | 11 |
| expr_23 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3405f4 | 12 |
| expr_25 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0x3b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3405f4 | 13 |
| expr_27 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3405f4 | 14 |
| expr_29 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0x3b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3405f4 | 15 |
| expr_31 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x3b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3405fc | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (ram, 0x990124, 1) | — | — |
| stmt_34 | StmtNode | load | 0x340600 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x340600 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x340604 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x340604 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x340604 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x340604 | 22 |
| expr_45 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (ram, 0x990124, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x340604 | 23 |
| expr_47 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (ram, 0x990128, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x340604 | 24 |
| expr_49 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (ram, 0x990138, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x340604 | 25 |
| expr_51 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (ram, 0x990148, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x340604 | 26 |
| expr_53 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (ram, 0x99015c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x340604 | 27 |
| expr_55 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x340608 | 28 |
| expr_57 | ExprNode | None (ram, 0x3406d4, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x340618 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 8) (ram, 0x990108, 4) | — | — |
| stmt_60 | StmtNode | store | 0x34061c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x34061c | 31 |
| expr_63 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0x5c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34061c | 32 |
| expr_65 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x5c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34061c | 33 |
| expr_67 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0x5c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34061c | 34 |
| expr_69 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0x5c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34061c | 35 |
| expr_71 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0x5c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x34061c | 36 |
| expr_73 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x5c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34061c | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x340620 | 38 |
| expr_77 | ExprNode | None (ram, 0x3404c0, 8), (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x340620 | 39 |
| expr_79 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0x5e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x340620 | 40 |
| expr_81 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x5e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x340620 | 41 |
| expr_83 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0x5e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x340620 | 42 |
| expr_85 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0x5e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x340620 | 43 |
| expr_87 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0x5e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x340620 | 44 |
| expr_89 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x5e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x340624 | 45 |
| expr_91 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000099, 8), (register, 0x40a8, 8) | — | — |
| stmt_92 | StmtNode | load | 0x340624 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x340624 | 47 |
| expr_95 | ExprNode | (unique, 0x10000099, 8) (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x340624 | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x340628 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x340628 | 50 |
| expr_101 | ExprNode | None (ram, 0x340688, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x34062c | 51 |
| expr_103 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100000a9, 8), (const, 0x38, 8) | — | — |
| stmt_104 | StmtNode | load | 0x34062c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x34062c | 53 |
| expr_107 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x34062c | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x340630 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x340630 | 56 |
| expr_113 | ExprNode | None (ram, 0x340648, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | call | 0x340634 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (ram, 0x3301d0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x340634 | 58 |
| expr_117 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x6b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x340634 | 59 |
| expr_119 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0x6b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x340634 | 60 |
| expr_121 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x6b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x340634 | 61 |
| expr_123 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0x6b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x340634 | 62 |
| expr_125 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0x6b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x340634 | 63 |
| expr_127 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0x6b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x340634 | 64 |
| expr_129 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x6b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x34063c | 65 |
| expr_131 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x34063c | 66 |
| expr_133 | ExprNode | None (ram, 0x340648, 1), (unique, 0x31300, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x340640 | 67 |
| expr_135 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (const, 0x38, 8) | — | — |
| stmt_136 | StmtNode | load | 0x340640 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x340640 | 69 |
| expr_139 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4008, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x340640 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c1, 8) | — | — |
| stmt_142 | StmtNode | call | 0x340644 | 71 |
| expr_143 | ExprNode | None (ram, 0x327c10, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x340644 | 72 |
| expr_145 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0x73, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x340644 | 73 |
| expr_147 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x73, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x340644 | 74 |
| expr_149 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0x73, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x340644 | 75 |
| expr_151 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0x73, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x340644 | 76 |
| expr_153 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0x73, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x340644 | 77 |
| expr_155 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x73, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x340648 | 78 |
| expr_157 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c9, 8), (register, 0x40a8, 8) | — | — |
| stmt_158 | StmtNode | load | 0x340648 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x340648 | 80 |
| expr_161 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (ram, 0x990124, 1), (ram, 0x990124, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x340648 | 81 |
| expr_163 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (ram, 0x990128, 8), (ram, 0x990128, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x340648 | 82 |
| expr_165 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (ram, 0x990138, 8), (ram, 0x990138, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x340648 | 83 |
| expr_167 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (ram, 0x990148, 4), (ram, 0x990148, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x340648 | 84 |
| expr_169 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x340648 | 85 |
| expr_171 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x340648 | 86 |
| expr_173 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4008, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x340648 | 87 |
| expr_175 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x340650 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (ram, 0x990124, 1) | — | — |
| stmt_178 | StmtNode | load | 0x340658 | 89 |
| expr_179 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | load | 0x34065c | 90 |
| expr_181 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x34065c | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (ram, 0x990138, 8), (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x340660 | 92 |
| expr_185 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_186 | StmtNode | load | 0x340660 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x340660 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d9, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x340664 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_192 | StmtNode | call | 0x34066c | 96 |
| expr_193 | ExprNode | None (register, 0x4048, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x34066c | 97 |
| expr_195 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0x97, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x34066c | 98 |
| expr_197 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x97, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x34066c | 99 |
| expr_199 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0x97, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x34066c | 100 |
| expr_201 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0x97, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x34066c | 101 |
| expr_203 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0x97, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x34066c | 102 |
| expr_205 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x97, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x340670 | 103 |
| expr_207 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (register, 0x40a8, 8) | — | — |
| stmt_208 | StmtNode | load | 0x340670 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x340670 | 105 |
| expr_211 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4008, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x340670 | 106 |
| expr_213 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_214 | StmtNode | load | 0x34067c | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x340680 | 108 |
| expr_217 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | load | 0x340680 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x340680 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f1, 8) | — | — |
| stmt_222 | StmtNode | call | 0x340684 | 111 |
| expr_223 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x108, 1), (reg... | — | — |
| stmt_224 | StmtNode | assignment | 0x340684 | 112 |
| expr_225 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0xa5, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x340684 | 113 |
| expr_227 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0xa5, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x340684 | 114 |
| expr_229 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0xa5, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x340684 | 115 |
| expr_231 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0xa5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x340684 | 116 |
| expr_233 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0xa5, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x340684 | 117 |
| expr_235 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xa5, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x340690 | 118 |
| expr_237 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x340690 | 119 |
| expr_239 | ExprNode | None (ram, 0x3406d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_240 | StmtNode | call | 0x340698 | 120 |
| expr_241 | ExprNode | None (ram, 0x3286d0, 8), (const, 0xde1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x340698 | 121 |
| expr_243 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0xc0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x340698 | 122 |
| expr_245 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0xc0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x340698 | 123 |
| expr_247 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0xc0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x340698 | 124 |
| expr_249 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0xc0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x340698 | 125 |
| expr_251 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0xc0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x340698 | 126 |
| expr_253 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xc0, 4) | — | — |
| stmt_254 | StmtNode | call | 0x3406a0 | 127 |
| expr_255 | ExprNode | None (ram, 0x3286d0, 8), (const, 0xbc0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3406a0 | 128 |
| expr_257 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0xc3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3406a0 | 129 |
| expr_259 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0xc3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3406a0 | 130 |
| expr_261 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0xc3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3406a0 | 131 |
| expr_263 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0xc3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3406a0 | 132 |
| expr_265 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0xc3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3406a0 | 133 |
| expr_267 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xc3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3406a8 | 134 |
| expr_269 | ExprNode | (unique, 0x31500, 1) (ram, 0x990148, 4), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x3406a8 | 135 |
| expr_271 | ExprNode | None (ram, 0x3406c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3406b0 | 136 |
| expr_273 | ExprNode | (ram, 0x990148, 4) (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3406b4 | 137 |
| expr_275 | ExprNode | (unique, 0x31300, 1) (ram, 0x99015c, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x3406b4 | 138 |
| expr_277 | ExprNode | None (ram, 0x3406c0, 1), (unique, 0x31300, 1) | — | — |
| stmt_278 | StmtNode | call | 0x3406bc | 139 |
| expr_279 | ExprNode | None (ram, 0x3286d0, 8), (const, 0xbe2, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3406bc | 140 |
| expr_281 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0xd3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3406bc | 141 |
| expr_283 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0xd3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3406bc | 142 |
| expr_285 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0xd3, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3406bc | 143 |
| expr_287 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0xd3, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3406bc | 144 |
| expr_289 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0xd3, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3406bc | 145 |
| expr_291 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xd3, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3406c0 | 146 |
| expr_293 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (ram, 0x990124, 1), (ram, 0x990124, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x3406c0 | 147 |
| expr_295 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (ram, 0x990128, 8), (ram, 0x990128, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3406c0 | 148 |
| expr_297 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (ram, 0x990138, 8), (ram, 0x990138, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3406c0 | 149 |
| expr_299 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (ram, 0x990148, 4), (ram, 0x990148, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3406c0 | 150 |
| expr_301 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3406c0 | 151 |
| expr_303 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3406c4 | 152 |
| expr_305 | ExprNode | (register, 0x4048, 8) (ram, 0x990124, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x3406c8 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | store | 0x3406cc | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3406cc | 155 |
| expr_311 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0xe0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3406cc | 156 |
| expr_313 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0xe0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3406cc | 157 |
| expr_315 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0xe0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3406cc | 158 |
| expr_317 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0xe0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3406cc | 159 |
| expr_319 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0xe0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3406cc | 160 |
| expr_321 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xe0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3406cc | 161 |
| expr_323 | ExprNode | (unique, 0xe300, 8) (ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | call | 0x3406d0 | 162 |
| expr_325 | ExprNode | None (ram, 0x326c60, 8), (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3406d0 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_328 | StmtNode | assignment | 0x3406d0 | 164 |
| expr_329 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0xa9, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3406d0 | 165 |
| expr_331 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (ram, 0x990124, 1), (ram, 0x990124, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3406d0 | 166 |
| expr_333 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0xa9, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3406d0 | 167 |
| expr_335 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (ram, 0x990128, 8), (ram, 0x990128, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3406d0 | 168 |
| expr_337 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0xa9, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3406d0 | 169 |
| expr_339 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (ram, 0x990138, 8), (ram, 0x990138, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3406d0 | 170 |
| expr_341 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0xa9, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3406d0 | 171 |
| expr_343 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (ram, 0x990148, 4), (ram, 0x990148, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3406d0 | 172 |
| expr_345 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0xa9, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3406d0 | 173 |
| expr_347 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3406d0 | 174 |
| expr_349 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xa9, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3406d0 | 175 |
| expr_351 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3406d4 | 176 |
| expr_353 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (ram, 0x990124, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3406d4 | 177 |
| expr_355 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (ram, 0x990128, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3406d4 | 178 |
| expr_357 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (ram, 0x990138, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3406d4 | 179 |
| expr_359 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (ram, 0x990148, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3406d4 | 180 |
| expr_361 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (ram, 0x99015c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3406d4 | 181 |
| expr_363 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_364 | StmtNode | return | 0x3406e4 | 182 |
| expr_365 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3406e4 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3406e4 | 184 |
| expr_369 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x3406e4 | 185 |
| expr_371 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3406e4 | 186 |
| expr_373 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3406e4 | 187 |
| expr_375 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3406e4 | 188 |
| expr_377 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3406e4 | 189 |
| expr_379 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3406e4 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3406e4 | 191 |
| expr_383 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x3406e4 | 192 |
| expr_385 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3406e4 | 193 |
| expr_387 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3406e4 | 194 |
| expr_389 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3406e4 | 195 |
| expr_391 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3406e4 | 196 |
| expr_393 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4) | — | — |
| stmt_394 | StmtNode | return | 0x3406e4 | 197 |
| expr_395 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3406e4 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3406e4 | 199 |
| expr_399 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x3406e4 | 200 |
| expr_401 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3406e4 | 201 |
| expr_403 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3406e4 | 202 |
| expr_405 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3406e4 | 203 |
| expr_407 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3406e4 | 204 |
| expr_409 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4) | — | — |
| stmt_410 | StmtNode | return | 0x3406e4 | 205 |
| expr_411 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3405c8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 1 | 0x3405d0 | if ((register, 0x108, 1)) goto (ram, 0x3406d4, 1) |  | (ram, 0x3406d4, 1), (register, 0x108, 1) | inferred |
| 2 | 0x3405e0 | (register, 0x4048, 8) = int_zext((ram, 0x990124, 1)) | (register, 0x4048, 8) | (ram, 0x990124, 1) | inferred |
| 3 | 0x3405e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x3405e4 | (unique, 0xe300, 8) = ptradd((ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 5 | 0x3405e8 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3405e8 | if ((unique, 0x31600, 1)) goto (ram, 0x340690, 1) |  | (ram, 0x340690, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3405ec | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3405ec | if ((unique, 0x31400, 1)) goto (ram, 0x340604, 1) |  | (ram, 0x340604, 1), (unique, 0x31400, 1) | inferred |
| 9 | 0x3405f4 | (ram, 0x331560, 8)((const, 0xde1, 4)) |  | (ram, 0x331560, 8), (const, 0xde1, 4) | inferred |
| 10 | 0x3405f4 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x3b, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x3b, 4) | inferred |
| 11 | 0x3405f4 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x3b, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x3b, 4) | inferred |
| 12 | 0x3405f4 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x3b, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x3b, 4) | inferred |
| 13 | 0x3405f4 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x3b, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x3b, 4) | inferred |
| 14 | 0x3405f4 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x3b, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x3b, 4) | inferred |
| 15 | 0x3405f4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x3b, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x3b, 4) | inferred |
| 16 | 0x3405fc | (register, 0x4048, 8) = int_zext((ram, 0x990124, 1)) | (register, 0x4048, 8) | (ram, 0x990124, 1) | inferred |
| 17 | 0x340600 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x340600 | (unique, 0xe300, 8) = ptradd((ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 19 | 0x340604 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x340604 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 21 | 0x340604 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 22 | 0x340604 | (ram, 0x990124, 1) = phi((ram, 0x990124, 1), (ram, 0x990124, 1)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (ram, 0x990124, 1) | inferred |
| 23 | 0x340604 | (ram, 0x990128, 8) = phi((ram, 0x990128, 8), (ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (ram, 0x990128, 8) | inferred |
| 24 | 0x340604 | (ram, 0x990138, 8) = phi((ram, 0x990138, 8), (ram, 0x990138, 8)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (ram, 0x990138, 8) | inferred |
| 25 | 0x340604 | (ram, 0x990148, 4) = phi((ram, 0x990148, 4), (ram, 0x990148, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (ram, 0x990148, 4) | inferred |
| 26 | 0x340604 | (ram, 0x99015c, 4) = phi((ram, 0x99015c, 4), (ram, 0x99015c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (ram, 0x99015c, 4) | inferred |
| 27 | 0x340604 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 28 | 0x340608 | if ((register, 0x108, 1)) goto (ram, 0x3406d4, 1) |  | (ram, 0x3406d4, 1), (register, 0x108, 1) | inferred |
| 29 | 0x340618 | (register, 0x40a8, 8) = int_sext((ram, 0x990108, 4)) | (register, 0x40a8, 8) | (ram, 0x990108, 4) | inferred |
| 30 | 0x34061c | *((unique, 0xe300, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | exact |
| 31 | 0x34061c | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x5c, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x5c, 4) | inferred |
| 32 | 0x34061c | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x5c, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x5c, 4) | inferred |
| 33 | 0x34061c | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x5c, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x5c, 4) | inferred |
| 34 | 0x34061c | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x5c, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x5c, 4) | inferred |
| 35 | 0x34061c | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x5c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x5c, 4) | inferred |
| 36 | 0x34061c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x5c, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x5c, 4) | inferred |
| 37 | 0x34061c | (unique, 0xe300, 8) = ptradd((ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 38 | 0x340620 | (ram, 0x3404c0, 8)((register, 0x4008, 8)) |  | (ram, 0x3404c0, 8), (register, 0x4008, 8) | inferred |
| 39 | 0x340620 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x5e, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x5e, 4) | inferred |
| 40 | 0x340620 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x5e, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x5e, 4) | inferred |
| 41 | 0x340620 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x5e, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x5e, 4) | inferred |
| 42 | 0x340620 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x5e, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x5e, 4) | inferred |
| 43 | 0x340620 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x5e, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x5e, 4) | inferred |
| 44 | 0x340620 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x5e, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x5e, 4) | inferred |
| 45 | 0x340624 | (unique, 0x100000a1, 8) = (unique, 0x10000099, 8) + (register, 0x40a8, 8) | (unique, 0x100000a1, 8) | (unique, 0x10000099, 8), (register, 0x40a8, 8) | exact |
| 46 | 0x340624 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 47 | 0x340624 | (unique, 0x10000099, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000099, 8) | (register, 0x4008, 8) | inferred |
| 48 | 0x340624 | (unique, 0xe300, 8) = cast((unique, 0x100000a1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a1, 8) | inferred |
| 49 | 0x340628 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x340628 | if ((unique, 0x31600, 1)) goto (ram, 0x340688, 1) |  | (ram, 0x340688, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x34062c | (unique, 0x100000b1, 8) = (unique, 0x100000a9, 8) + (const, 0x38, 8) | (unique, 0x100000b1, 8) | (unique, 0x100000a9, 8), (const, 0x38, 8) | exact |
| 52 | 0x34062c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x34062c | (unique, 0x100000a9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a9, 8) | (register, 0x4008, 8) | inferred |
| 54 | 0x34062c | (unique, 0xc200, 8) = cast((unique, 0x100000b1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b1, 8) | inferred |
| 55 | 0x340630 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x340630 | if ((unique, 0x31600, 1)) goto (ram, 0x340648, 1) |  | (ram, 0x340648, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x340634 | (register, 0x4000, 1) = (ram, 0x3301d0, 8)() | (register, 0x4000, 1) | (ram, 0x3301d0, 8) | inferred |
| 58 | 0x340634 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x6b, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x6b, 4) | inferred |
| 59 | 0x340634 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x6b, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x6b, 4) | inferred |
| 60 | 0x340634 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x6b, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x6b, 4) | inferred |
| 61 | 0x340634 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x6b, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x6b, 4) | inferred |
| 62 | 0x340634 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x6b, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x6b, 4) | inferred |
| 63 | 0x340634 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x6b, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x6b, 4) | inferred |
| 64 | 0x340634 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x6b, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x6b, 4) | inferred |
| 65 | 0x34063c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 66 | 0x34063c | if ((unique, 0x31300, 1)) goto (ram, 0x340648, 1) |  | (ram, 0x340648, 1), (unique, 0x31300, 1) | inferred |
| 67 | 0x340640 | (unique, 0x100000c1, 8) = (unique, 0x100000b9, 8) + (const, 0x38, 8) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (const, 0x38, 8) | exact |
| 68 | 0x340640 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x340640 | (unique, 0x100000b9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000b9, 8) | (register, 0x4008, 8) | inferred |
| 70 | 0x340640 | (unique, 0xc200, 8) = cast((unique, 0x100000c1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c1, 8) | inferred |
| 71 | 0x340644 | (ram, 0x327c10, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x327c10, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 72 | 0x340644 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x73, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x73, 4) | inferred |
| 73 | 0x340644 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x73, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x73, 4) | inferred |
| 74 | 0x340644 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x73, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x73, 4) | inferred |
| 75 | 0x340644 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x73, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x73, 4) | inferred |
| 76 | 0x340644 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x73, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x73, 4) | inferred |
| 77 | 0x340644 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x73, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x73, 4) | inferred |
| 78 | 0x340648 | (unique, 0x100000d1, 8) = (unique, 0x100000c9, 8) + (register, 0x40a8, 8) | (unique, 0x100000d1, 8) | (unique, 0x100000c9, 8), (register, 0x40a8, 8) | exact |
| 79 | 0x340648 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 80 | 0x340648 | (ram, 0x990124, 1) = phi((ram, 0x990124, 1), (ram, 0x990124, 1), (ram, 0x990124, 1)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (ram, 0x990124, 1), (ram, 0x990124, 1) | inferred |
| 81 | 0x340648 | (ram, 0x990128, 8) = phi((ram, 0x990128, 8), (ram, 0x990128, 8), (ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (ram, 0x990128, 8), (ram, 0x990128, 8) | inferred |
| 82 | 0x340648 | (ram, 0x990138, 8) = phi((ram, 0x990138, 8), (ram, 0x990138, 8), (ram, 0x990138, 8)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (ram, 0x990138, 8), (ram, 0x990138, 8) | inferred |
| 83 | 0x340648 | (ram, 0x990148, 4) = phi((ram, 0x990148, 4), (ram, 0x990148, 4), (ram, 0x990148, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (ram, 0x990148, 4), (ram, 0x990148, 4) | inferred |
| 84 | 0x340648 | (ram, 0x99015c, 4) = phi((ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4) | inferred |
| 85 | 0x340648 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 86 | 0x340648 | (unique, 0x100000c9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000c9, 8) | (register, 0x4008, 8) | inferred |
| 87 | 0x340648 | (unique, 0xe300, 8) = cast((unique, 0x100000d1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d1, 8) | inferred |
| 88 | 0x340650 | (register, 0x4048, 8) = int_zext((ram, 0x990124, 1)) | (register, 0x4048, 8) | (ram, 0x990124, 1) | inferred |
| 89 | 0x340658 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 90 | 0x34065c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 91 | 0x34065c | (unique, 0xe300, 8) = ptradd((ram, 0x990138, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0x990138, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 92 | 0x340660 | (unique, 0x100000d9, 8) = (register, 0x4050, 8) + (const, 0x30, 8) | (unique, 0x100000d9, 8) | (register, 0x4050, 8), (const, 0x30, 8) | exact |
| 93 | 0x340660 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x340660 | (unique, 0xc200, 8) = cast((unique, 0x100000d9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d9, 8) | inferred |
| 95 | 0x340664 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 96 | 0x34066c | (register, 0x4048, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4048, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x34066c | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x97, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x97, 4) | inferred |
| 98 | 0x34066c | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x97, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x97, 4) | inferred |
| 99 | 0x34066c | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x97, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x97, 4) | inferred |
| 100 | 0x34066c | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x97, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x97, 4) | inferred |
| 101 | 0x34066c | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x97, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x97, 4) | inferred |
| 102 | 0x34066c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x97, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x97, 4) | inferred |
| 103 | 0x340670 | (unique, 0x100000e9, 8) = (unique, 0x100000e1, 8) + (register, 0x40a8, 8) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (register, 0x40a8, 8) | exact |
| 104 | 0x340670 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 105 | 0x340670 | (unique, 0x100000e1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000e1, 8) | (register, 0x4008, 8) | inferred |
| 106 | 0x340670 | (unique, 0xe300, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e9, 8) | inferred |
| 107 | 0x34067c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 108 | 0x340680 | (unique, 0x100000f1, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x100000f1, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 109 | 0x340680 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x340680 | (unique, 0xc200, 8) = cast((unique, 0x100000f1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f1, 8) | inferred |
| 111 | 0x340684 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x108, 1), (register, 0x108, 1)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x108, 1),... | inferred |
| 112 | 0x340684 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0xa5, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0xa5, 4) | inferred |
| 113 | 0x340684 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0xa5, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0xa5, 4) | inferred |
| 114 | 0x340684 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0xa5, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0xa5, 4) | inferred |
| 115 | 0x340684 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0xa5, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0xa5, 4) | inferred |
| 116 | 0x340684 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0xa5, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0xa5, 4) | inferred |
| 117 | 0x340684 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xa5, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xa5, 4) | inferred |
| 118 | 0x340690 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 119 | 0x340690 | if ((unique, 0x31600, 1)) goto (ram, 0x3406d4, 1) |  | (ram, 0x3406d4, 1), (unique, 0x31600, 1) | inferred |
| 120 | 0x340698 | (ram, 0x3286d0, 8)((const, 0xde1, 4)) |  | (ram, 0x3286d0, 8), (const, 0xde1, 4) | inferred |
| 121 | 0x340698 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0xc0, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0xc0, 4) | inferred |
| 122 | 0x340698 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0xc0, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0xc0, 4) | inferred |
| 123 | 0x340698 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0xc0, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0xc0, 4) | inferred |
| 124 | 0x340698 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0xc0, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0xc0, 4) | inferred |
| 125 | 0x340698 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0xc0, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0xc0, 4) | inferred |
| 126 | 0x340698 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xc0, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xc0, 4) | inferred |
| 127 | 0x3406a0 | (ram, 0x3286d0, 8)((const, 0xbc0, 4)) |  | (ram, 0x3286d0, 8), (const, 0xbc0, 4) | inferred |
| 128 | 0x3406a0 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0xc3, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0xc3, 4) | inferred |
| 129 | 0x3406a0 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0xc3, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0xc3, 4) | inferred |
| 130 | 0x3406a0 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0xc3, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0xc3, 4) | inferred |
| 131 | 0x3406a0 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0xc3, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0xc3, 4) | inferred |
| 132 | 0x3406a0 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0xc3, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0xc3, 4) | inferred |
| 133 | 0x3406a0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xc3, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xc3, 4) | inferred |
| 134 | 0x3406a8 | (unique, 0x31500, 1) = int_notequal((ram, 0x990148, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x990148, 4), (const, 0x0, 4) | inferred |
| 135 | 0x3406a8 | if ((unique, 0x31500, 1)) goto (ram, 0x3406c0, 1) |  | (ram, 0x3406c0, 1), (unique, 0x31500, 1) | inferred |
| 136 | 0x3406b0 | (ram, 0x990148, 4) = copy((const, 0x0, 4)) | (ram, 0x990148, 4) | (const, 0x0, 4) | inferred |
| 137 | 0x3406b4 | (unique, 0x31300, 1) = int_equal((ram, 0x99015c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99015c, 4), (const, 0x0, 4) | inferred |
| 138 | 0x3406b4 | if ((unique, 0x31300, 1)) goto (ram, 0x3406c0, 1) |  | (ram, 0x3406c0, 1), (unique, 0x31300, 1) | inferred |
| 139 | 0x3406bc | (ram, 0x3286d0, 8)((const, 0xbe2, 4)) |  | (ram, 0x3286d0, 8), (const, 0xbe2, 4) | inferred |
| 140 | 0x3406bc | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0xd3, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0xd3, 4) | inferred |
| 141 | 0x3406bc | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0xd3, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0xd3, 4) | inferred |
| 142 | 0x3406bc | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0xd3, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0xd3, 4) | inferred |
| 143 | 0x3406bc | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0xd3, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0xd3, 4) | inferred |
| 144 | 0x3406bc | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0xd3, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0xd3, 4) | inferred |
| 145 | 0x3406bc | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xd3, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xd3, 4) | inferred |
| 146 | 0x3406c0 | (ram, 0x990124, 1) = phi((ram, 0x990124, 1), (ram, 0x990124, 1), (ram, 0x990124, 1)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (ram, 0x990124, 1), (ram, 0x990124, 1) | inferred |
| 147 | 0x3406c0 | (ram, 0x990128, 8) = phi((ram, 0x990128, 8), (ram, 0x990128, 8), (ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (ram, 0x990128, 8), (ram, 0x990128, 8) | inferred |
| 148 | 0x3406c0 | (ram, 0x990138, 8) = phi((ram, 0x990138, 8), (ram, 0x990138, 8), (ram, 0x990138, 8)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (ram, 0x990138, 8), (ram, 0x990138, 8) | inferred |
| 149 | 0x3406c0 | (ram, 0x990148, 4) = phi((ram, 0x990148, 4), (ram, 0x990148, 4), (ram, 0x990148, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (ram, 0x990148, 4), (ram, 0x990148, 4) | inferred |
| 150 | 0x3406c0 | (ram, 0x99015c, 4) = phi((ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4) | inferred |
| 151 | 0x3406c0 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 152 | 0x3406c4 | (register, 0x4048, 8) = int_zext((ram, 0x990124, 1)) | (register, 0x4048, 8) | (ram, 0x990124, 1) | inferred |
| 153 | 0x3406c8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 154 | 0x3406cc | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 155 | 0x3406cc | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0xe0, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0xe0, 4) | inferred |
| 156 | 0x3406cc | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0xe0, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0xe0, 4) | inferred |
| 157 | 0x3406cc | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0xe0, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0xe0, 4) | inferred |
| 158 | 0x3406cc | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0xe0, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0xe0, 4) | inferred |
| 159 | 0x3406cc | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0xe0, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0xe0, 4) | inferred |
| 160 | 0x3406cc | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xe0, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xe0, 4) | inferred |
| 161 | 0x3406cc | (unique, 0xe300, 8) = ptradd((ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 162 | 0x3406d0 | (ram, 0x326c60, 8)((register, 0x4000, 8)) |  | (ram, 0x326c60, 8), (register, 0x4000, 8) | inferred |
| 163 | 0x3406d0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 164 | 0x3406d0 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0xa9, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0xa9, 4) | inferred |
| 165 | 0x3406d0 | (ram, 0x990124, 1) = phi((ram, 0x990124, 1), (ram, 0x990124, 1), (ram, 0x990124, 1)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (ram, 0x990124, 1), (ram, 0x990124, 1) | inferred |
| 166 | 0x3406d0 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0xa9, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0xa9, 4) | inferred |
| 167 | 0x3406d0 | (ram, 0x990128, 8) = phi((ram, 0x990128, 8), (ram, 0x990128, 8), (ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (ram, 0x990128, 8), (ram, 0x990128, 8) | inferred |
| 168 | 0x3406d0 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0xa9, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0xa9, 4) | inferred |
| 169 | 0x3406d0 | (ram, 0x990138, 8) = phi((ram, 0x990138, 8), (ram, 0x990138, 8), (ram, 0x990138, 8)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (ram, 0x990138, 8), (ram, 0x990138, 8) | inferred |
| 170 | 0x3406d0 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0xa9, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0xa9, 4) | inferred |
| 171 | 0x3406d0 | (ram, 0x990148, 4) = phi((ram, 0x990148, 4), (ram, 0x990148, 4), (ram, 0x990148, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (ram, 0x990148, 4), (ram, 0x990148, 4) | inferred |
| 172 | 0x3406d0 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0xa9, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0xa9, 4) | inferred |
| 173 | 0x3406d0 | (ram, 0x99015c, 4) = phi((ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4) | inferred |
| 174 | 0x3406d0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xa9, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xa9, 4) | inferred |
| 175 | 0x3406d0 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 176 | 0x3406d4 | (ram, 0x990124, 1) = phi((ram, 0x990124, 1), (ram, 0x990124, 1)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (ram, 0x990124, 1) | inferred |
| 177 | 0x3406d4 | (ram, 0x990128, 8) = phi((ram, 0x990128, 8), (ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (ram, 0x990128, 8) | inferred |
| 178 | 0x3406d4 | (ram, 0x990138, 8) = phi((ram, 0x990138, 8), (ram, 0x990138, 8)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (ram, 0x990138, 8) | inferred |
| 179 | 0x3406d4 | (ram, 0x990148, 4) = phi((ram, 0x990148, 4), (ram, 0x990148, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (ram, 0x990148, 4) | inferred |
| 180 | 0x3406d4 | (ram, 0x99015c, 4) = phi((ram, 0x99015c, 4), (ram, 0x99015c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (ram, 0x99015c, 4) | inferred |
| 181 | 0x3406d4 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 182 | 0x3406e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 183 | 0x3406e4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 184 | 0x3406e4 | (ram, 0x990124, 1) = copy((ram, 0x990124, 1)) | (ram, 0x990124, 1) | (ram, 0x990124, 1) | inferred |
| 185 | 0x3406e4 | (ram, 0x990128, 8) = copy((ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8) | inferred |
| 186 | 0x3406e4 | (ram, 0x990138, 8) = copy((ram, 0x990138, 8)) | (ram, 0x990138, 8) | (ram, 0x990138, 8) | inferred |
| 187 | 0x3406e4 | (ram, 0x990148, 4) = copy((ram, 0x990148, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4) | inferred |
| 188 | 0x3406e4 | (ram, 0x99015c, 4) = copy((ram, 0x99015c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4) | inferred |
| 189 | 0x3406e4 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 190 | 0x3406e4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 191 | 0x3406e4 | (ram, 0x990124, 1) = copy((ram, 0x990124, 1)) | (ram, 0x990124, 1) | (ram, 0x990124, 1) | inferred |
| 192 | 0x3406e4 | (ram, 0x990128, 8) = copy((ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8) | inferred |
| 193 | 0x3406e4 | (ram, 0x990138, 8) = copy((ram, 0x990138, 8)) | (ram, 0x990138, 8) | (ram, 0x990138, 8) | inferred |
| 194 | 0x3406e4 | (ram, 0x990148, 4) = copy((ram, 0x990148, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4) | inferred |
| 195 | 0x3406e4 | (ram, 0x99015c, 4) = copy((ram, 0x99015c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4) | inferred |
| 196 | 0x3406e4 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 197 | 0x3406e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 198 | 0x3406e4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 199 | 0x3406e4 | (ram, 0x990124, 1) = copy((ram, 0x990124, 1)) | (ram, 0x990124, 1) | (ram, 0x990124, 1) | inferred |
| 200 | 0x3406e4 | (ram, 0x990128, 8) = copy((ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8) | inferred |
| 201 | 0x3406e4 | (ram, 0x990138, 8) = copy((ram, 0x990138, 8)) | (ram, 0x990138, 8) | (ram, 0x990138, 8) | inferred |
| 202 | 0x3406e4 | (ram, 0x990148, 4) = copy((ram, 0x990148, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4) | inferred |
| 203 | 0x3406e4 | (ram, 0x99015c, 4) = copy((ram, 0x99015c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4) | inferred |
| 204 | 0x3406e4 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 205 | 0x3406e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x3405b8\n0x3405d0"]
    BB1["Block 1\n0x3405d4\n0x3405e8"]
    BB2["Block 2\n0x340690\n0x340690"]
    BB3["Block 3\n0x3406d4\n0x3406e4"]
    BB4["Block 4\n0x340694\n0x3406a8"]
    BB5["Block 5\n0x3406ac\n0x3406b4"]
    BB6["Block 6\n0x3406b8\n0x3406bc"]
    BB7["Block 7\n0x3406c0\n0x3406cc"]
    BB8["Block 8\n0x3405ec\n0x3405ec"]
    BB9["Block 9\n0x3405f0\n0x340600"]
    BB10["Block 10\n0x340604\n0x340608"]
    BB11["Block 11\n0x3406d4\n0x3406e4"]
    BB12["Block 12\n0x34060c\n0x340628"]
    BB13["Block 13\n0x34062c\n0x340630"]
    BB14["Block 14\n0x340634\n0x34063c"]
    BB15["Block 15\n0x340640\n0x340644"]
    BB16["Block 16\n0x340648\n0x340684"]
    BB17["Block 17\n0x3406d0\n0x3406d0"]
    BB18["Block 18\n0x3406d4\n0x3406e4"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3405b8 | 0x3405d0 | 0 | 2 |
| 1 | 0x3405d4 | 0x3405e8 | 1 | 2 |
| 2 | 0x340690 | 0x340690 | 1 | 2 |
| 3 | 0x3406d4 | 0x3406e4 | 1 | 0 |
| 4 | 0x340694 | 0x3406a8 | 1 | 2 |
| 5 | 0x3406ac | 0x3406b4 | 1 | 2 |
| 6 | 0x3406b8 | 0x3406bc | 1 | 1 |
| 7 | 0x3406c0 | 0x3406cc | 3 | 1 |
| 8 | 0x3405ec | 0x3405ec | 1 | 2 |
| 9 | 0x3405f0 | 0x340600 | 1 | 1 |
| 10 | 0x340604 | 0x340608 | 2 | 2 |
| 11 | 0x3406d4 | 0x3406e4 | 1 | 0 |
| 12 | 0x34060c | 0x340628 | 1 | 2 |
| 13 | 0x34062c | 0x340630 | 1 | 2 |
| 14 | 0x340634 | 0x34063c | 1 | 2 |
| 15 | 0x340640 | 0x340644 | 1 | 1 |
| 16 | 0x340648 | 0x340684 | 3 | 1 |
| 17 | 0x3406d0 | 0x3406d0 | 3 | 1 |
| 18 | 0x3406d4 | 0x3406e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x3405b8\n0x3405d3"]
    BB1["Block 1\n0x3405d4\n0x3405eb"]
    BB2["Block 2\n0x3405ec\n0x3405ef"]
    BB3["Block 3\n0x3405f0\n0x340603"]
    BB4["Block 4\n0x340604\n0x34060b"]
    BB5["Block 5\n0x34060c\n0x34062b"]
    BB6["Block 6\n0x34062c\n0x340633"]
    BB7["Block 7\n0x340634\n0x34063f"]
    BB8["Block 8\n0x340640\n0x340647"]
    BB9["Block 9\n0x340648\n0x340687"]
    BB10["Block 10\n0x340688\n0x34068f"]
    BB11["Block 11\n0x340690\n0x340693"]
    BB12["Block 12\n0x340694\n0x3406ab"]
    BB13["Block 13\n0x3406ac\n0x3406b7"]
    BB14["Block 14\n0x3406b8\n0x3406bf"]
    BB15["Block 15\n0x3406c0\n0x3406cf"]
    BB16["Block 16\n0x3406d0\n0x3406d3"]
    BB17["Block 17\n0x3406d4\n0x3406e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3405b8 | 0x3405d3 | 7 |
| 1 | 0x3405d4 | 0x3405eb | 6 |
| 2 | 0x3405ec | 0x3405ef | 1 |
| 3 | 0x3405f0 | 0x340603 | 5 |
| 4 | 0x340604 | 0x34060b | 2 |
| 5 | 0x34060c | 0x34062b | 8 |
| 6 | 0x34062c | 0x340633 | 2 |
| 7 | 0x340634 | 0x34063f | 3 |
| 8 | 0x340640 | 0x340647 | 2 |
| 9 | 0x340648 | 0x340687 | 16 |
| 10 | 0x340688 | 0x34068f | 2 |
| 11 | 0x340690 | 0x340693 | 1 |
| 12 | 0x340694 | 0x3406ab | 6 |
| 13 | 0x3406ac | 0x3406b7 | 3 |
| 14 | 0x3406b8 | 0x3406bf | 2 |
| 15 | 0x3406c0 | 0x3406cf | 4 |
| 16 | 0x3406d0 | 0x3406d3 | 1 |
| 17 | 0x3406d4 | 0x3406e7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 1 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 1 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | state | RwRenderState |
| parameter | param | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331560, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3404c0, 8) |
| call_arg | callee: (ram, 0x3301d0, 8) |
| call_arg | callee: (ram, 0x327c10, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3286d0, 8) |
| call_arg | callee: (ram, 0x3286d0, 8) |
| call_arg | callee: (ram, 0x3286d0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x326c60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLSetRenderStateNoExtras["_rwOpenGLSetRenderStateNoExtras"]
    _rwOpenGLSetRenderStateNoExtras_caller["_rwOpenGLSetRenderStateNoExtras"]
    _rwOpenGLSetRenderStateNoExtras_caller --> _rwOpenGLSetRenderStateNoExtras
    emu_glEnable_callee["emu_glEnable"]
    _rwOpenGLSetRenderStateNoExtras -->|"call"| emu_glEnable_callee
    _rwGLHandleBlend_callee["_rwGLHandleBlend"]
    _rwOpenGLSetRenderStateNoExtras -->|"call"| _rwGLHandleBlend_callee
    emu_ArraysGetShareResource_callee["emu_ArraysGetShareResource"]
    _rwOpenGLSetRenderStateNoExtras -->|"call"| emu_ArraysGetShareResource_callee
    RenderingTextureEntry_callee["RenderingTextureEntry"]
    _rwOpenGLSetRenderStateNoExtras -->|"call"| RenderingTextureEntry_callee
    None_callee[""]
    _rwOpenGLSetRenderStateNoExtras --->|"indirect"| None_callee
    None_callee[""]
    _rwOpenGLSetRenderStateNoExtras --->|"indirect"| None_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLSetRenderStateNoExtras -->|"call"| emu_glDisable_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLSetRenderStateNoExtras -->|"call"| emu_glDisable_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLSetRenderStateNoExtras -->|"call"| emu_glDisable_callee
    HandleTextureEnhancements_callee["HandleTextureEnhancements"]
    _rwOpenGLSetRenderStateNoExtras -->|"call"| HandleTextureEnhancements_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLSetRenderStateNoExtras` | `—` | `0x32e910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glEnable` | `—` | `0x331560` | `0x3405f4` | No | Yes | emu_glEnable |
| `_rwGLHandleBlend` | `—` | `0x3404c0` | `0x340620` | No | No |  |
| `emu_ArraysGetShareResource` | `—` | `0x3301d0` | `0x340634` | No | Yes | emu_ArraysGetShareResource |
| `RenderingTextureEntry` | `TextureDatabaseRuntime` | `0x327c10` | `0x340644` | No | Yes | RenderingTextureEntry |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x34066c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x340684` | Yes | No |  |
| `emu_glDisable` | `—` | `0x3286d0` | `0x340698` | No | Yes | emu_glDisable |
| `emu_glDisable` | `—` | `0x3286d0` | `0x3406a0` | No | Yes | emu_glDisable |
| `emu_glDisable` | `—` | `0x3286d0` | `0x3406bc` | No | Yes | emu_glDisable |
| `HandleTextureEnhancements` | `—` | `0x326c60` | `0x3406d0` | No | Yes | HandleTextureEnhancements |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948538` | — | — | DATA | No | Yes |
| `0x32e91c` | _rwOpenGLSetRenderStateNoExtras | — | COMPUTED_CALL | Yes | Yes |
| `0x866fc8` | — | — | INDIRECTION | No | Yes |
| `0x8888c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwOpenGLSetRenderStateNoExtras | — | WRITE | Yes | Yes |
