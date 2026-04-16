# Function: `MultiTextureCopy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x357d20` |
| **Signature** | `void * MultiTextureCopy(void * dstObject, void * srcObject, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x357d20` .. `0x357e67` |

## Function Metadata

**Comment:**

multiTex.cpp:257
DWARF DIE: 78ee5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x357d20
 * Signature: void * MultiTextureCopy(void * dstObject, void * srcObject, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: RpMTEffectDestroy @ 0x31a040 | (global)
 * CALLEE: RpMTEffectAddRef @ 0x330120 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwTexture * | RwTexture
 * TYPE: long * | long
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: RpMTEffect * | RpMTEffect
 */

/* multiTex.cpp:257
   DWARF DIE: 78ee5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * MultiTextureCopy(void *dstObject,void *srcObject,RwInt32 offset,RwInt32 size)

{
  long *__s;
  RwTexture *texture;
  uint uVar1;
  ulong uVar2;
  RpMTEffect *effect;
  long *plVar3;
  long lVar4;
  long lVar5;
  RwError local_48;
  
                    /* Unresolved local var: RpMultiTexture * srcMT@[???]
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RpMultiTexture * dstMT@[???] */
  plVar3 = *(long **)((long)srcObject + (long)offset);
  if (plVar3 != (long *)0x0) {
                    /* Begin: inline RpMultiTexture * MultiTextureCreate(rpMultiTextureRegEntry *
                       regEntry, RwUInt32 numTextures)
                       Unresolved local var: RwUInt32 size@[???] */
    lVar5 = *plVar3;
    lVar4 = plVar3[1];
    uVar2 = (ulong)(*(int *)(lVar5 + 0xc) + 0x68);
    __s = (long *)(**(code **)((long)RwEngineInstance + 0x248))(uVar2,srcObject,offset,size);
    if (__s == (long *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_48.pluginID = 0;
      local_48.errorCode = _rwerror(-0x7fffffed,uVar2);
      RwErrorSet(&local_48);
      dstObject = (void *)0x0;
    }
    else {
      memset(__s,0,uVar2);
      *__s = lVar5;
      *(int *)(__s + 1) = (int)lVar4;
      if (*(int *)(lVar5 + 0xc) != 0) {
        __s[0xc] = (long)(__s + 0xd);
      }
      *(long **)((long)dstObject + (long)offset) = __s;
      if ((int)plVar3[1] != 0) {
        uVar1 = 0;
        do {
                    /* Begin: inline RwTexture * RpMultiTextureGetTexture(RpMultiTexture *
                       multiTexture, RwUInt32 index) */
          uVar2 = (ulong)uVar1;
                    /* Begin: inline RpMultiTexture * RpMultiTextureSetTexture(RpMultiTexture *
                       multiTexture, RwUInt32 index, RwTexture * texture) */
          lVar4 = plVar3[uVar2 + 2];
          texture = (RwTexture *)__s[uVar2 + 2];
          if (texture != (RwTexture *)0x0) {
            RwTextureDestroy(texture);
          }
          __s[uVar2 + 2] = lVar4;
          if (lVar4 != 0) {
            *(int *)(lVar4 + 100) = *(int *)(lVar4 + 100) + 1;
          }
                    /* Begin: inline RwUInt32 RpMultiTextureGetCoords(RpMultiTexture * multiTexture,
                       RwUInt32 index) */
                    /* Begin: inline RpMultiTexture * RpMultiTextureSetCoords(RpMultiTexture *
                       multiTexture, RwUInt32 index, RwUInt32 texCoordIndex) */
          *(undefined1 *)((long)__s + uVar2 + 0x50) = *(undefined1 *)((long)plVar3 + uVar2 + 0x50);
          uVar1 = uVar1 + 1;
        } while (uVar1 < *(uint *)(plVar3 + 1));
      }
                    /* Begin: inline RpMultiTexture * RpMultiTextureSetEffect(RpMultiTexture *
                       multiTexture, RpMTEffect * effect) */
      effect = (RpMTEffect *)plVar3[0xb];
      if ((RpMTEffect *)__s[0xb] != (RpMTEffect *)0x0) {
        RpMTEffectDestroy((RpMTEffect *)__s[0xb]);
      }
      __s[0xb] = (long)effect;
      if (effect != (RpMTEffect *)0x0) {
        RpMTEffectAddRef(effect);
      }
    }
  }
  return dstObject;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x357d38` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x357d3c` | **INT_ADD** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000e6, 8), (register, 0x40b8, 8)` | Integer addition |
| 2 | `0x357d3c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x357d3c` | **CAST** | `(unique, 0x100000e6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x357d3c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000ee, 8)` | Type cast without changing bit representation |
| 5 | `0x357d44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x357d44` | **CBRANCH** | `` | `(ram, 0x357e4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x357d4c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 8 | `0x357d54` | **LOAD** | `(unique, 0x100000d6, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x357d54` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x357d54` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x100000d6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x357d58` | **INT_ADD** | `(unique, 0x100000f6, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Integer addition |
| 12 | `0x357d58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x357d58` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f6, 8)` | Type cast without changing bit representation |
| 14 | `0x357d60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x68, 4)` | Integer addition |
| 15 | `0x357d60` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x357d64` | **INT_ADD** | `(unique, 0x10000106, 8)` | `(unique, 0x100000fe, 8), (const, 0x248, 8)` | Integer addition |
| 17 | `0x357d64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x357d64` | **CAST** | `(unique, 0x100000fe, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 19 | `0x357d64` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000106, 8)` | Type cast without changing bit representation |
| 20 | `0x357d6c` | **CALLIND** | `(unique, 0x1000010e, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 21 | `0x357d6c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x357d6c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000010e, 8)` | Type cast without changing bit representation |
| 23 | `0x357d74` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x357d74` | **CBRANCH** | `` | `(ram, 0x357e28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x357d84` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 26 | `0x357d84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x357d88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 28 | `0x357d88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x357d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000116, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 30 | `0x357d8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x357d8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x357d8c` | **CAST** | `(unique, 0x10000116, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 33 | `0x357d90` | **INT_ADD** | `(unique, 0x1000011e, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Integer addition |
| 34 | `0x357d90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x357d90` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000011e, 8)` | Type cast without changing bit representation |
| 36 | `0x357d94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x357d94` | **CBRANCH** | `` | `(ram, 0x357da0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x357d98` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x357d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000126, 8)` | Store value to memory address |
| 40 | `0x357d9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x357d9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x357d9c` | **CAST** | `(unique, 0x10000126, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x357da0` | **INT_ADD** | `(unique, 0x10000136, 8)` | `(unique, 0x1000012e, 8), (register, 0x40b8, 8)` | Integer addition |
| 44 | `0x357da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 45 | `0x357da0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x357da0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x357da0` | **CAST** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 48 | `0x357da0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 49 | `0x357da4` | **LOAD** | `(unique, 0x100000de, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x357da4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x357da4` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x100000de, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x357da8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x357da8` | **CBRANCH** | `` | `(ram, 0x357e04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x357dac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x357db0` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x357db0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x357db0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x357dc0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x357dc0` | **INT_ADD** | `(unique, 0x1000007e, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8)` | Integer addition |
| 60 | `0x357dc0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (unique, 0x1000007e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x357dc4` | **LOAD** | `(unique, 0x1000013e, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 62 | `0x357dc4` | **INT_ADD** | `(unique, 0x1000008e, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8)` | Integer addition |
| 63 | `0x357dc4` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (unique, 0x1000008e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x357dc4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000013e, 8)` | Type cast without changing bit representation |
| 65 | `0x357dc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x357dc8` | **CBRANCH** | `` | `(ram, 0x357dd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x357dcc` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x357dcc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x357dd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 70 | `0x357dd0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x357dd0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x357dd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x357dd4` | **CBRANCH** | `` | `(ram, 0x357de4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x357dd8` | **INT_ADD** | `(unique, 0x10000146, 8)` | `(register, 0x40b8, 8), (const, 0x64, 8)` | Integer addition |
| 75 | `0x357dd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x357dd8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000146, 8)` | Type cast without changing bit representation |
| 77 | `0x357ddc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 78 | `0x357de0` | **INT_ADD** | `(unique, 0x1000014e, 8)` | `(register, 0x40b8, 8), (const, 0x64, 8)` | Integer addition |
| 79 | `0x357de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 80 | `0x357de0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x357de0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 82 | `0x357de4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x357de8` | **INT_ADD** | `(unique, 0x1000015e, 8)` | `(unique, 0x10000156, 8), (unique, 0x1000009e, 8)` | Integer addition |
| 84 | `0x357de8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 85 | `0x357de8` | **INT_ADD** | `(unique, 0x1000009e, 8)` | `(register, 0x40a8, 8), (const, 0x50, 8)` | Integer addition |
| 86 | `0x357de8` | **CAST** | `(unique, 0x10000156, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 87 | `0x357de8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015e, 8)` | Type cast without changing bit representation |
| 88 | `0x357df0` | **INT_ADD** | `(unique, 0x1000016e, 8)` | `(unique, 0x10000166, 8), (unique, 0x100000a6, 8)` | Integer addition |
| 89 | `0x357df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 90 | `0x357df0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x357df0` | **INT_ADD** | `(unique, 0x100000a6, 8)` | `(register, 0x40a8, 8), (const, 0x50, 8)` | Integer addition |
| 92 | `0x357df0` | **CAST** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 93 | `0x357df0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016e, 8)` | Type cast without changing bit representation |
| 94 | `0x357df4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000176, 8)` | Load value from memory address |
| 95 | `0x357df4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x357df4` | **CAST** | `(unique, 0x10000176, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 97 | `0x357df8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 98 | `0x357dfc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 99 | `0x357e00` | **CBRANCH** | `` | `(ram, 0x357db0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 100 | `0x357e04` | **LOAD** | `(unique, 0x1000017e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x357e04` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x357e04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x357e04` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000017e, 8)` | Type cast without changing bit representation |
| 104 | `0x357e08` | **LOAD** | `(unique, 0x10000186, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x357e08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x357e08` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000186, 8)` | Type cast without changing bit representation |
| 107 | `0x357e0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x357e0c` | **CBRANCH** | `` | `(ram, 0x357e14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 109 | `0x357e10` | **CALL** | `` | `(ram, 0x31a040, 8), (register, 0x4000, 8)` | Direct function call |
| 110 | `0x357e10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x357e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000018e, 8)` | Store value to memory address |
| 112 | `0x357e14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x357e14` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x357e14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x357e14` | **CAST** | `(unique, 0x1000018e, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 116 | `0x357e18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x357e18` | **CBRANCH** | `` | `(ram, 0x357e4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 118 | `0x357e20` | **CALL** | `` | `(ram, 0x330120, 8), (register, 0x40a8, 8)` | Direct function call |
| 119 | `0x357e20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x357e24` | **BRANCH** | `` | `(ram, 0x357e4c, 1)` | Unconditional jump to target address |
| 121 | `0x357e34` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 122 | `0x357e38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40a8, 8)` | Direct function call |
| 123 | `0x357e38` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x357e38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x357e40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x357e44` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 127 | `0x357e44` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x357e44` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x357e44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x357e48` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 131 | `0x357e4c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 132 | `0x357e4c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x357e4c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x357e64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 135 | `0x357e64` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dstObject | (register, 0x4000, 8) | ? | — | 554 | 786 | 232 |
| dstObject | (register, 0x4098, 8) | ? | — | 206 | 554 | 348 |
| dstObject | (register, 0x4098, 8) | ? | — | 257 | 554 | 297 |
| srcObject | (register, 0x4008, 8) | ? | — | 68 | 777 | 709 |
| offset | (register, 0x4010, 4) | ? | — | 34 | 68 | 34 |
| size | (register, 0x4018, 4) | ? | — | 68 | 68 | 0 |
| texture | (register, 0x4000, 8) | ? | — | 129 | 788 | 659 |
| __s | (register, 0x4000, 8) | ? | — | 70 | 793 | 723 |
| local_48 | (register, 0x4000, 4) | ? | — | 245 | 619 | 374 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 619 | 619 | 0 |
| uVar2 | (register, 0x40a8, 8) | ? | — | 62 | 245 | 183 |
| uVar2 | (register, 0x40a8, 8) | ? | — | 109 | 769 | 660 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 175 | 582 | 407 |
| uVar1 | (register, 0x4040, 4) | ? | — | 109 | 582 | 473 |
| uVar1 | (register, 0x4040, 4) | ? | — | 581 | 582 | 1 |
| plVar3 | (register, 0x40b0, 8) | ? | — | 39 | 791 | 752 |
| effect | (register, 0x40a8, 8) | ? | — | 200 | 798 | 598 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 45 | 82 | 37 |
| lVar4 | (unique, 0x100000d6, 8) | ? | — | 49 | 775 | 726 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 126 | 147 | 21 |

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
| texture | RwTexture * | (register, 0x4000, 8) |
| __s | long * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| dstObject | (register, 0x4098, 8) | 0x357e4c | COPY@0x357e4c |
| uVar1 | (register, 0x4040, 4) | 0x357db0 | INT_ZEXT@0x357db0, INT_ADD@0x357df8 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 72

## Decompiler AST

Nodes: 290 | Edges: 289

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x357d20 | — |
| block_1 | BlockNode | B1 | 0x357d48 | — |
| block_2 | BlockNode | B2 | 0x357e28 | — |
| block_3 | BlockNode | B3 | 0x357d78 | — |
| block_4 | BlockNode | B4 | 0x357d98 | — |
| block_5 | BlockNode | B5 | 0x357da0 | — |
| block_6 | BlockNode | B6 | 0x357dac | — |
| block_7 | BlockNode | B7 | 0x357db0 | — |
| block_8 | BlockNode | B8 | 0x357dcc | — |
| block_9 | BlockNode | B9 | 0x357dd0 | — |
| block_10 | BlockNode | B10 | 0x357dd8 | — |
| block_11 | BlockNode | B11 | 0x357de4 | — |
| block_12 | BlockNode | B12 | 0x357e04 | — |
| block_13 | BlockNode | B13 | 0x357e10 | — |
| block_14 | BlockNode | B14 | 0x357e14 | — |
| block_15 | BlockNode | B15 | 0x357e1c | — |
| block_16 | BlockNode | B16 | 0x357e4c | — |
| stmt_0 | StmtNode | assignment | 0x357d38 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x357d3c | 1 |
| expr_3 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000e6, 8), (register, 0x40b8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x357d3c | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x357d3c | 3 |
| expr_7 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x357d3c | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ee, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x357d44 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x357d44 | 6 |
| expr_13 | ExprNode | None (ram, 0x357e4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x357d4c | 7 |
| expr_15 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x357d54 | 8 |
| expr_17 | ExprNode | (unique, 0x100000d6, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x357d54 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x357d54 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (unique, 0x100000d6, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x357d58 | 11 |
| expr_23 | ExprNode | (unique, 0x100000f6, 8) (register, 0x40c0, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | load | 0x357d58 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x357d58 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x357d60 | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x68, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x357d60 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x357d64 | 16 |
| expr_33 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000fe, 8), (const, 0x248, 8) | — | — |
| stmt_34 | StmtNode | load | 0x357d64 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x357d64 | 18 |
| expr_37 | ExprNode | (unique, 0x100000fe, 8) (ram, 0x99a358, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x357d64 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000106, 8) | — | — |
| stmt_40 | StmtNode | call | 0x357d6c | 20 |
| expr_41 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (regist... | — | — |
| stmt_42 | StmtNode | assignment | 0x357d6c | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x44, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x357d6c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (unique, 0x1000010e, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x357d74 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x357d74 | 24 |
| expr_49 | ExprNode | None (ram, 0x357e28, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x357d84 | 25 |
| expr_51 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x357d84 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4d, 4) | — | — |
| stmt_54 | StmtNode | store | 0x357d88 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40c0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x357d88 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4f, 4) | — | — |
| stmt_58 | StmtNode | store | 0x357d8c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000116, 8), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x357d8c | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x51, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x357d8c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x357d8c | 32 |
| expr_65 | ExprNode | (unique, 0x10000116, 8) (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x357d90 | 33 |
| expr_67 | ExprNode | (unique, 0x1000011e, 8) (register, 0x40c0, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | load | 0x357d90 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x357d90 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011e, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x357d94 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x357d94 | 37 |
| expr_75 | ExprNode | None (ram, 0x357da0, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x357d98 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | store | 0x357d9c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000126, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x357d9c | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x357d9c | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x357d9c | 42 |
| expr_85 | ExprNode | (unique, 0x10000126, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x357da0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000012e, 8), (register, 0x40b8, 8) | — | — |
| stmt_88 | StmtNode | store | 0x357da0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x357da0 | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x65, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x357da0 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x357da0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x357da0 | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000136, 8) | — | — |
| stmt_98 | StmtNode | load | 0x357da4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000de, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x357da4 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x357da4 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (unique, 0x100000de, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x357da8 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x357da8 | 53 |
| expr_107 | ExprNode | None (ram, 0x357e04, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x357dac | 54 |
| expr_109 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x357db0 | 55 |
| expr_111 | ExprNode | (register, 0x40a8, 8) (register, 0x4040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x357db0 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x357db0 | 57 |
| expr_115 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_116 | StmtNode | load | 0x357dc0 | 58 |
| expr_117 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x357dc0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000007e, 8) (register, 0x40a8, 8), (const, 0x2, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x357dc0 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (unique, 0x1000007e, 8), (const, 0... | — | — |
| stmt_122 | StmtNode | load | 0x357dc4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000013e, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x357dc4 | 62 |
| expr_125 | ExprNode | (unique, 0x1000008e, 8) (register, 0x40a8, 8), (const, 0x2, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x357dc4 | 63 |
| expr_127 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 8), (unique, 0x1000008e, 8), (const,... | — | — |
| stmt_128 | StmtNode | assignment | 0x357dc4 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (unique, 0x1000013e, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x357dc8 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x357dc8 | 66 |
| expr_133 | ExprNode | None (ram, 0x357dd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | call | 0x357dcc | 67 |
| expr_135 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x357dcc | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x84, 4) | — | — |
| stmt_138 | StmtNode | store | 0x357dd0 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x40b8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x357dd0 | 70 |
| expr_141 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x86, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x357dd0 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x357dd4 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x357dd4 | 73 |
| expr_147 | ExprNode | None (ram, 0x357de4, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x357dd8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000146, 8) (register, 0x40b8, 8), (const, 0x64, 8) | — | — |
| stmt_150 | StmtNode | load | 0x357dd8 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x357dd8 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000146, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x357ddc | 77 |
| expr_155 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x357de0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000014e, 8) (register, 0x40b8, 8), (const, 0x64, 8) | — | — |
| stmt_158 | StmtNode | store | 0x357de0 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x357de0 | 80 |
| expr_161 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x94, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x357de0 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x357de4 | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x357de8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x10000156, 8), (unique, 0x1000009e, 8) | — | — |
| stmt_168 | StmtNode | load | 0x357de8 | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x357de8 | 85 |
| expr_171 | ExprNode | (unique, 0x1000009e, 8) (register, 0x40a8, 8), (const, 0x50, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x357de8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000156, 8) (register, 0x40b0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x357de8 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015e, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x357df0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x10000166, 8), (unique, 0x100000a6, 8) | — | — |
| stmt_178 | StmtNode | store | 0x357df0 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x357df0 | 90 |
| expr_181 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x357df0 | 91 |
| expr_183 | ExprNode | (unique, 0x100000a6, 8) (register, 0x40a8, 8), (const, 0x50, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x357df0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x357df0 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016e, 8) | — | — |
| stmt_188 | StmtNode | load | 0x357df4 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000176, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x357df4 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x357df4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000176, 8) (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x357df8 | 97 |
| expr_195 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x357dfc | 98 |
| expr_197 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x357e00 | 99 |
| expr_199 | ExprNode | None (ram, 0x357db0, 1), (register, 0x105, 1) | — | — |
| stmt_200 | StmtNode | load | 0x357e04 | 100 |
| expr_201 | ExprNode | (unique, 0x1000017e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x357e04 | 101 |
| expr_203 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x357e04 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x357e04 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (unique, 0x1000017e, 8) | — | — |
| stmt_208 | StmtNode | load | 0x357e08 | 104 |
| expr_209 | ExprNode | (unique, 0x10000186, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x357e08 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x357e08 | 106 |
| expr_213 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000186, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x357e0c | 107 |
| expr_215 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x357e0c | 108 |
| expr_217 | ExprNode | None (ram, 0x357e14, 1), (unique, 0x31600, 1) | — | — |
| stmt_218 | StmtNode | call | 0x357e10 | 109 |
| expr_219 | ExprNode | None (ram, 0x31a040, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x357e10 | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc5, 4) | — | — |
| stmt_222 | StmtNode | store | 0x357e14 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000018e, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x357e14 | 112 |
| expr_225 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc7, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x357e14 | 113 |
| expr_227 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x357e14 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x357e14 | 115 |
| expr_231 | ExprNode | (unique, 0x1000018e, 8) (register, 0x40a8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x357e18 | 116 |
| expr_233 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x357e18 | 117 |
| expr_235 | ExprNode | None (ram, 0x357e4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_236 | StmtNode | call | 0x357e20 | 118 |
| expr_237 | ExprNode | None (ram, 0x330120, 8), (register, 0x40a8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x357e20 | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcc, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x357e24 | 120 |
| expr_241 | ExprNode | None (ram, 0x357e4c, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x357e34 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | call | 0x357e38 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_246 | StmtNode | assignment | 0x357e38 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xf5, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x357e38 | 124 |
| expr_249 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf5, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x357e40 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_252 | StmtNode | call | 0x357e44 | 126 |
| expr_253 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x357e44 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x100, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x357e44 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffbc, 4) (register, 0x4000, 4), (const, 0x100, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x357e44 | 129 |
| expr_259 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x100, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x357e48 | 130 |
| expr_261 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x357e4c | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x357e4c | 132 |
| expr_265 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_266 | StmtNode | assignment | 0x357e4c | 133 |
| expr_267 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_268 | StmtNode | return | 0x357e64 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x357e64 | 135 |
| expr_271 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x357d38 | (register, 0x40b8, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b8, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x357d3c | (unique, 0x100000ee, 8) = (unique, 0x100000e6, 8) + (register, 0x40b8, 8) | (unique, 0x100000ee, 8) | (unique, 0x100000e6, 8), (register, 0x40b8, 8) | exact |
| 2 | 0x357d3c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x357d3c | (unique, 0x100000e6, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000e6, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x357d3c | (unique, 0xe300, 8) = cast((unique, 0x100000ee, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ee, 8) | inferred |
| 5 | 0x357d44 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x357d44 | if ((unique, 0x31600, 1)) goto (ram, 0x357e4c, 1) |  | (ram, 0x357e4c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x357d4c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 8 | 0x357d54 | (unique, 0x100000d6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000d6, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x357d54 | (unique, 0xc000, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 10 | 0x357d54 | (unique, 0x48f00, 4) = subpiece((unique, 0x100000d6, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x100000d6, 8), (const, 0x0, 4) | inferred |
| 11 | 0x357d58 | (unique, 0x100000f6, 8) = (register, 0x40c0, 8) + (const, 0xc, 8) | (unique, 0x100000f6, 8) | (register, 0x40c0, 8), (const, 0xc, 8) | exact |
| 12 | 0x357d58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x357d58 | (unique, 0xc000, 8) = cast((unique, 0x100000f6, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f6, 8) | inferred |
| 14 | 0x357d60 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x68, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x68, 4) | exact |
| 15 | 0x357d60 | (register, 0x40a8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40a8, 8) | (unique, 0x22f00, 4) | inferred |
| 16 | 0x357d64 | (unique, 0x10000106, 8) = (unique, 0x100000fe, 8) + (const, 0x248, 8) | (unique, 0x10000106, 8) | (unique, 0x100000fe, 8), (const, 0x248, 8) | exact |
| 17 | 0x357d64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x357d64 | (unique, 0x100000fe, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000fe, 8) | (ram, 0x99a358, 8) | inferred |
| 19 | 0x357d64 | (unique, 0xc200, 8) = cast((unique, 0x10000106, 8)) | (unique, 0xc200, 8) | (unique, 0x10000106, 8) | inferred |
| 20 | 0x357d6c | (unique, 0x1000010e, 8) = (register, 0x4040, 8)((register, 0x40a8, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4)) | (unique, 0x1000010e, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (register, 0x4008, 8)... | inferred |
| 21 | 0x357d6c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x44, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x44, 4) | inferred |
| 22 | 0x357d6c | (register, 0x4000, 8) = cast((unique, 0x1000010e, 8)) | (register, 0x4000, 8) | (unique, 0x1000010e, 8) | inferred |
| 23 | 0x357d74 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x357d74 | if ((unique, 0x31600, 1)) goto (ram, 0x357e28, 1) |  | (ram, 0x357e28, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x357d84 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40a8, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 26 | 0x357d84 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4d, 4) | inferred |
| 27 | 0x357d88 | *((register, 0x4000, 8)) = (register, 0x40c0, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40c0, 8) | exact |
| 28 | 0x357d88 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4f, 4) | inferred |
| 29 | 0x357d8c | *((unique, 0x10000116, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000116, 8), (unique, 0x48f00, 4) | exact |
| 30 | 0x357d8c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x51, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x51, 4) | inferred |
| 31 | 0x357d8c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 32 | 0x357d8c | (unique, 0x10000116, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000116, 8) | (unique, 0xc000, 8) | inferred |
| 33 | 0x357d90 | (unique, 0x1000011e, 8) = (register, 0x40c0, 8) + (const, 0xc, 8) | (unique, 0x1000011e, 8) | (register, 0x40c0, 8), (const, 0xc, 8) | exact |
| 34 | 0x357d90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x357d90 | (unique, 0xc000, 8) = cast((unique, 0x1000011e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011e, 8) | inferred |
| 36 | 0x357d94 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 37 | 0x357d94 | if ((unique, 0x31500, 1)) goto (ram, 0x357da0, 1) |  | (ram, 0x357da0, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x357d98 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 39 | 0x357d9c | *((unique, 0xc200, 8)) = (unique, 0x10000126, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000126, 8) | exact |
| 40 | 0x357d9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5f, 4) | inferred |
| 41 | 0x357d9c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 42 | 0x357d9c | (unique, 0x10000126, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000126, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x357da0 | (unique, 0x10000136, 8) = (unique, 0x1000012e, 8) + (register, 0x40b8, 8) | (unique, 0x10000136, 8) | (unique, 0x1000012e, 8), (register, 0x40b8, 8) | exact |
| 44 | 0x357da0 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 45 | 0x357da0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x65, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x65, 4) | inferred |
| 46 | 0x357da0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 47 | 0x357da0 | (unique, 0x1000012e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8) | inferred |
| 48 | 0x357da0 | (unique, 0xe300, 8) = cast((unique, 0x10000136, 8)) | (unique, 0xe300, 8) | (unique, 0x10000136, 8) | inferred |
| 49 | 0x357da4 | (unique, 0x100000de, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000de, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x357da4 | (unique, 0xc000, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 51 | 0x357da4 | (unique, 0x48f00, 4) = subpiece((unique, 0x100000de, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x100000de, 8), (const, 0x0, 4) | inferred |
| 52 | 0x357da8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 53 | 0x357da8 | if ((unique, 0x31500, 1)) goto (ram, 0x357e04, 1) |  | (ram, 0x357e04, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x357dac | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x357db0 | (register, 0x40a8, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40a8, 8) | (register, 0x4040, 4) | inferred |
| 56 | 0x357db0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 57 | 0x357db0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 58 | 0x357dc0 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x357dc0 | (unique, 0x1000007e, 8) = (register, 0x40a8, 8) + (const, 0x2, 8) | (unique, 0x1000007e, 8) | (register, 0x40a8, 8), (const, 0x2, 8) | exact |
| 60 | 0x357dc0 | (unique, 0xc200, 8) = ptradd((register, 0x40b0, 8), (unique, 0x1000007e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (unique, 0x1000007e, 8), (const, 0x8, 8) | inferred |
| 61 | 0x357dc4 | (unique, 0x1000013e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000013e, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 62 | 0x357dc4 | (unique, 0x1000008e, 8) = (register, 0x40a8, 8) + (const, 0x2, 8) | (unique, 0x1000008e, 8) | (register, 0x40a8, 8), (const, 0x2, 8) | exact |
| 63 | 0x357dc4 | (register, 0x40c0, 8) = ptradd((register, 0x4000, 8), (unique, 0x1000008e, 8), (const, 0x8, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (unique, 0x1000008e, 8), (const, 0x8, 8) | inferred |
| 64 | 0x357dc4 | (register, 0x4000, 8) = cast((unique, 0x1000013e, 8)) | (register, 0x4000, 8) | (unique, 0x1000013e, 8) | inferred |
| 65 | 0x357dc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x357dc8 | if ((unique, 0x31600, 1)) goto (ram, 0x357dd0, 1) |  | (ram, 0x357dd0, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x357dcc | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x357dcc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x84, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x84, 4) | inferred |
| 69 | 0x357dd0 | *((register, 0x40c0, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x40b8, 8) | exact |
| 70 | 0x357dd0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x86, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x86, 4) | inferred |
| 71 | 0x357dd0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 72 | 0x357dd4 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 73 | 0x357dd4 | if ((unique, 0x31600, 1)) goto (ram, 0x357de4, 1) |  | (ram, 0x357de4, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x357dd8 | (unique, 0x10000146, 8) = (register, 0x40b8, 8) + (const, 0x64, 8) | (unique, 0x10000146, 8) | (register, 0x40b8, 8), (const, 0x64, 8) | exact |
| 75 | 0x357dd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x357dd8 | (unique, 0xc000, 8) = cast((unique, 0x10000146, 8)) | (unique, 0xc000, 8) | (unique, 0x10000146, 8) | inferred |
| 77 | 0x357ddc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 78 | 0x357de0 | (unique, 0x1000014e, 8) = (register, 0x40b8, 8) + (const, 0x64, 8) | (unique, 0x1000014e, 8) | (register, 0x40b8, 8), (const, 0x64, 8) | exact |
| 79 | 0x357de0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 80 | 0x357de0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x94, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x94, 4) | inferred |
| 81 | 0x357de0 | (unique, 0xc000, 8) = cast((unique, 0x1000014e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014e, 8) | inferred |
| 82 | 0x357de4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 83 | 0x357de8 | (unique, 0x1000015e, 8) = (unique, 0x10000156, 8) + (unique, 0x1000009e, 8) | (unique, 0x1000015e, 8) | (unique, 0x10000156, 8), (unique, 0x1000009e, 8) | exact |
| 84 | 0x357de8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 85 | 0x357de8 | (unique, 0x1000009e, 8) = (register, 0x40a8, 8) + (const, 0x50, 8) | (unique, 0x1000009e, 8) | (register, 0x40a8, 8), (const, 0x50, 8) | exact |
| 86 | 0x357de8 | (unique, 0x10000156, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000156, 8) | (register, 0x40b0, 8) | inferred |
| 87 | 0x357de8 | (unique, 0xbc00, 8) = cast((unique, 0x1000015e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015e, 8) | inferred |
| 88 | 0x357df0 | (unique, 0x1000016e, 8) = (unique, 0x10000166, 8) + (unique, 0x100000a6, 8) | (unique, 0x1000016e, 8) | (unique, 0x10000166, 8), (unique, 0x100000a6, 8) | exact |
| 89 | 0x357df0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 90 | 0x357df0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa8, 4) | inferred |
| 91 | 0x357df0 | (unique, 0x100000a6, 8) = (register, 0x40a8, 8) + (const, 0x50, 8) | (unique, 0x100000a6, 8) | (register, 0x40a8, 8), (const, 0x50, 8) | exact |
| 92 | 0x357df0 | (unique, 0x10000166, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x357df0 | (unique, 0xbc00, 8) = cast((unique, 0x1000016e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016e, 8) | inferred |
| 94 | 0x357df4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000176, 8) | exact |
| 95 | 0x357df4 | (unique, 0xc000, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 96 | 0x357df4 | (unique, 0x10000176, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000176, 8) | (unique, 0xc000, 8) | inferred |
| 97 | 0x357df8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 98 | 0x357dfc | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 99 | 0x357e00 | if ((register, 0x105, 1)) goto (ram, 0x357db0, 1) |  | (ram, 0x357db0, 1), (register, 0x105, 1) | inferred |
| 100 | 0x357e04 | (unique, 0x1000017e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000017e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x357e04 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 102 | 0x357e04 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 103 | 0x357e04 | (register, 0x4000, 8) = cast((unique, 0x1000017e, 8)) | (register, 0x4000, 8) | (unique, 0x1000017e, 8) | inferred |
| 104 | 0x357e08 | (unique, 0x10000186, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000186, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x357e08 | (unique, 0xc200, 8) = ptradd((register, 0x40b0, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 106 | 0x357e08 | (register, 0x40a8, 8) = cast((unique, 0x10000186, 8)) | (register, 0x40a8, 8) | (unique, 0x10000186, 8) | inferred |
| 107 | 0x357e0c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x357e0c | if ((unique, 0x31600, 1)) goto (ram, 0x357e14, 1) |  | (ram, 0x357e14, 1), (unique, 0x31600, 1) | inferred |
| 109 | 0x357e10 | (ram, 0x31a040, 8)((register, 0x4000, 8)) |  | (ram, 0x31a040, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x357e10 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc5, 4) | inferred |
| 111 | 0x357e14 | *((unique, 0xc200, 8)) = (unique, 0x1000018e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000018e, 8) | exact |
| 112 | 0x357e14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc7, 4) | inferred |
| 113 | 0x357e14 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 114 | 0x357e14 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 115 | 0x357e14 | (unique, 0x1000018e, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000018e, 8) | (register, 0x40a8, 8) | inferred |
| 116 | 0x357e18 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 117 | 0x357e18 | if ((unique, 0x31600, 1)) goto (ram, 0x357e4c, 1) |  | (ram, 0x357e4c, 1), (unique, 0x31600, 1) | inferred |
| 118 | 0x357e20 | (ram, 0x330120, 8)((register, 0x40a8, 8)) |  | (ram, 0x330120, 8), (register, 0x40a8, 8) | inferred |
| 119 | 0x357e20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcc, 4) | inferred |
| 120 | 0x357e24 | branch((ram, 0x357e4c, 1)) |  | (ram, 0x357e4c, 1) | inferred |
| 121 | 0x357e34 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 122 | 0x357e38 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40a8, 8) | inferred |
| 123 | 0x357e38 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf5, 4) | inferred |
| 124 | 0x357e38 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf5, 4) | inferred |
| 125 | 0x357e40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 126 | 0x357e44 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 127 | 0x357e44 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x100, 4) | inferred |
| 128 | 0x357e44 | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x4000, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x4000, 4), (const, 0x100, 4) | inferred |
| 129 | 0x357e44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x100, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x100, 4) | inferred |
| 130 | 0x357e48 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 131 | 0x357e4c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 132 | 0x357e4c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 133 | 0x357e4c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 134 | 0x357e64 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x357e64 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x357d20\n0x357d44"]
    BB1["Block 1\n0x357d48\n0x357d74"]
    BB2["Block 2\n0x357e28\n0x357e48"]
    BB3["Block 3\n0x357d78\n0x357d94"]
    BB4["Block 4\n0x357d98\n0x357d9c"]
    BB5["Block 5\n0x357da0\n0x357da8"]
    BB6["Block 6\n0x357dac\n0x357dac"]
    BB7["Block 7\n0x357db0\n0x357dc8"]
    BB8["Block 8\n0x357dcc\n0x357dcc"]
    BB9["Block 9\n0x357dd0\n0x357dd4"]
    BB10["Block 10\n0x357dd8\n0x357de0"]
    BB11["Block 11\n0x357de4\n0x357e00"]
    BB12["Block 12\n0x357e04\n0x357e0c"]
    BB13["Block 13\n0x357e10\n0x357e10"]
    BB14["Block 14\n0x357e14\n0x357e18"]
    BB15["Block 15\n0x357e1c\n0x357e24"]
    BB16["Block 16\n0x357e4c\n0x357e64"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB16
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x357d20 | 0x357d44 | 0 | 2 |
| 1 | 0x357d48 | 0x357d74 | 1 | 2 |
| 2 | 0x357e28 | 0x357e48 | 1 | 1 |
| 3 | 0x357d78 | 0x357d94 | 1 | 2 |
| 4 | 0x357d98 | 0x357d9c | 1 | 1 |
| 5 | 0x357da0 | 0x357da8 | 2 | 2 |
| 6 | 0x357dac | 0x357dac | 1 | 1 |
| 7 | 0x357db0 | 0x357dc8 | 2 | 2 |
| 8 | 0x357dcc | 0x357dcc | 1 | 1 |
| 9 | 0x357dd0 | 0x357dd4 | 2 | 2 |
| 10 | 0x357dd8 | 0x357de0 | 1 | 1 |
| 11 | 0x357de4 | 0x357e00 | 2 | 2 |
| 12 | 0x357e04 | 0x357e0c | 2 | 2 |
| 13 | 0x357e10 | 0x357e10 | 1 | 1 |
| 14 | 0x357e14 | 0x357e18 | 2 | 2 |
| 15 | 0x357e1c | 0x357e24 | 1 | 1 |
| 16 | 0x357e4c | 0x357e64 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x357d20\n0x357d47"]
    BB1["Block 1\n0x357d48\n0x357d77"]
    BB2["Block 2\n0x357d78\n0x357d97"]
    BB3["Block 3\n0x357d98\n0x357d9f"]
    BB4["Block 4\n0x357da0\n0x357dab"]
    BB5["Block 5\n0x357dac\n0x357daf"]
    BB6["Block 6\n0x357db0\n0x357dcb"]
    BB7["Block 7\n0x357dcc\n0x357dcf"]
    BB8["Block 8\n0x357dd0\n0x357dd7"]
    BB9["Block 9\n0x357dd8\n0x357de3"]
    BB10["Block 10\n0x357de4\n0x357e03"]
    BB11["Block 11\n0x357e04\n0x357e0f"]
    BB12["Block 12\n0x357e10\n0x357e13"]
    BB13["Block 13\n0x357e14\n0x357e1b"]
    BB14["Block 14\n0x357e1c\n0x357e27"]
    BB15["Block 15\n0x357e28\n0x357e4b"]
    BB16["Block 16\n0x357e4c\n0x357e67"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x357d20 | 0x357d47 | 10 |
| 1 | 0x357d48 | 0x357d77 | 12 |
| 2 | 0x357d78 | 0x357d97 | 8 |
| 3 | 0x357d98 | 0x357d9f | 2 |
| 4 | 0x357da0 | 0x357dab | 3 |
| 5 | 0x357dac | 0x357daf | 1 |
| 6 | 0x357db0 | 0x357dcb | 7 |
| 7 | 0x357dcc | 0x357dcf | 1 |
| 8 | 0x357dd0 | 0x357dd7 | 2 |
| 9 | 0x357dd8 | 0x357de3 | 3 |
| 10 | 0x357de4 | 0x357e03 | 8 |
| 11 | 0x357e04 | 0x357e0f | 3 |
| 12 | 0x357e10 | 0x357e13 | 1 |
| 13 | 0x357e14 | 0x357e1b | 2 |
| 14 | 0x357e1c | 0x357e27 | 3 |
| 15 | 0x357e28 | 0x357e4b | 9 |
| 16 | 0x357e4c | 0x357e67 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 5 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 0 | 16 |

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
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x10000116, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31a040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x330120, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MultiTextureCopy["MultiTextureCopy"]
    None_callee[""]
    MultiTextureCopy --->|"indirect"| None_callee
    memset_callee["memset"]
    MultiTextureCopy -->|"call"| memset_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    MultiTextureCopy -->|"call"| RwTextureDestroy_callee
    RpMTEffectDestroy_callee["RpMTEffectDestroy"]
    MultiTextureCopy -->|"call"| RpMTEffectDestroy_callee
    RpMTEffectAddRef_callee["RpMTEffectAddRef"]
    MultiTextureCopy -->|"call"| RpMTEffectAddRef_callee
    _rwerror_callee["_rwerror"]
    MultiTextureCopy -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    MultiTextureCopy -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x357d6c` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x357d84` | No | Yes | memset |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x357dcc` | No | Yes | RwTextureDestroy |
| `RpMTEffectDestroy` | `—` | `0x31a040` | `0x357e10` | No | Yes | RpMTEffectDestroy |
| `RpMTEffectAddRef` | `—` | `0x330120` | `0x357e20` | No | Yes | RpMTEffectAddRef |
| `_rwerror` | `—` | `0x32c620` | `0x357e38` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x357e44` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867bb0` | — | — | INDIRECTION | No | Yes |
| `0x88ba68` | — | — | DATA | No | Yes |
| `0x357c0c` | _rpMaterialRegisterMultiTexturePlugin | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | MultiTextureCopy | — | WRITE | Yes | Yes |
