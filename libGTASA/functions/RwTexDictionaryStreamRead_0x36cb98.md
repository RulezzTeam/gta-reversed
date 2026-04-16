# Function: `RwTexDictionaryStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36cb98` |
| **Signature** | `RwTexDictionary * RwTexDictionaryStreamRead(RwStream * stream)` |
| **Return Type** | `RwTexDictionary *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 119 |
| **Body Range** | `0x36cb98` .. `0x36cd73` |

## Function Metadata

**Comment:**

babintex.cpp:1147
DWARF DIE: d0662
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36cb98
 * Signature: RwTexDictionary * RwTexDictionaryStreamRead(RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: RwTexDictionaryCreate @ 0x31a2e0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwPluginRegistryReadDataChunks @ 0x330430 | (global)
 * CALLEE: RwTexDictionaryAddTexture @ 0x32bee0 | (global)
 * CALLEE: RwTexDictionaryForAllTextures @ 0x32dce0 | (global)
 * CALLEE: RwTexDictionaryDestroy @ 0x329950 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: undefined4 | undefined4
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
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: RwStream * | RwStream
 * TYPE: RwError * | RwError
 */

/* babintex.cpp:1147
   DWARF DIE: d0662
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexDictionary * RwTexDictionaryStreamRead(RwStream *stream)

{
  short sVar1;
  RwBool RVar2;
  RwUInt32 RVar3;
  int iVar4;
  RwTexDictionary *dict;
  RwPluginRegistry *pRVar5;
  RwError *code;
  RwError local_58;
  RwError local_50;
  uint local_44;
  RwUInt32 local_38;
  RwUInt32 local_34;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???] */
  RVar2 = RwStreamFindChunk(stream,1,&local_34,&local_38);
  if (RVar2 != 0) {
    if (local_38 - 0x34000 >> 2 < 0x801) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwTexDictionary * texDict@[???]
                       Unresolved local var: rwStreamTexDictionary binTexDict@[???] */
      local_44 = 0;
      RVar3 = RwStreamRead(stream,&local_44,local_34);
      if (RVar3 == local_34) {
        RwMemNative32(&local_44,4);
        dict = RwTexDictionaryCreate();
        if (dict == (RwTexDictionary *)0x0) {
          return (RwTexDictionary *)0x0;
        }
        sVar1 = (short)local_44;
        local_44 = CONCAT22(local_44._2_2_,(short)local_44 + -1);
        while (sVar1 != 0) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwTexture * newTex@[???] */
          RVar2 = RwStreamFindChunk(stream,0x15,&local_34,&local_38);
          if (RVar2 == 0) goto LAB_0036cce0;
          if (0x800 < local_38 - 0x34000 >> 2) {
            RwTexDictionaryForAllTextures(dict,destroyTexture,(void *)0x0);
            RwTexDictionaryDestroy(dict);
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
            local_58.pluginID = 0;
            local_58.errorCode = _rwerror(-0x7ffffffc);
            code = &local_58;
            goto LAB_0036cd08;
          }
          iVar4 = (**(code **)((long)RwEngineInstance + 0x150))(stream,&local_50,local_34);
          if (((iVar4 == 0) ||
              ((void *)CONCAT44(local_50.errorCode,local_50.pluginID) == (void *)0x0)) ||
             (pRVar5 = _rwPluginRegistryReadDataChunks
                                 (&textureTKList,stream,
                                  (void *)CONCAT44(local_50.errorCode,local_50.pluginID)),
             pRVar5 == (RwPluginRegistry *)0x0)) goto LAB_0036cce0;
          RwTexDictionaryAddTexture
                    (dict,(RwTexture *)CONCAT44(local_50.errorCode,local_50.pluginID));
          sVar1 = (short)local_44;
          local_44 = CONCAT22(local_44._2_2_,(short)local_44 + -1);
        }
        pRVar5 = _rwPluginRegistryReadDataChunks(&texDictTKList,stream,dict);
        if (pRVar5 != (RwPluginRegistry *)0x0) {
          return dict;
        }
LAB_0036cce0:
        RwTexDictionaryForAllTextures(dict,destroyTexture,(void *)0x0);
        RwTexDictionaryDestroy(dict);
      }
    }
    else {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_50.pluginID = 0;
      local_50.errorCode = _rwerror(-0x7ffffffc);
      code = &local_50;
LAB_0036cd08:
      RwErrorSet(code);
    }
  }
  return (RwTexDictionary *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36cbb4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x36cbb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36cbc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 3 | `0x36cbc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x36cbc0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x36cbc0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x36cbc0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x36cbc0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x36cbc0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x36cbc0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x36cbc0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x36cbc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x36cbc4` | **CBRANCH** | `` | `(ram, 0x36cd0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x36cbcc` | **INT_SUB** | `(unique, 0x79000, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x34000, 4)` | Integer subtraction |
| 14 | `0x36cbd0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x36cbd8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x50c00, 4), (const, 0x801, 4)` | Unsigned integer less-than (<) |
| 16 | `0x36cbd8` | **CBRANCH** | `` | `(ram, 0x36ccf0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x36cbe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x36cbe8` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x36cbec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (sta...` | Direct function call |
| 20 | `0x36cbec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x36cbec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x36cbec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x36cbec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x36cbec` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x36cbec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x36cbf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (stack, 0xffffffffffffffcc, 4)` | Integer equality comparison (==) |
| 27 | `0x36cbf8` | **CBRANCH** | `` | `(ram, 0x36cd0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x36cbfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x36cc04` | **CALL** | `` | `(ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 30 | `0x36cc04` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x36cc04` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x36cc04` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x36cc04` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x36cc04` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x36cc04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x36cc08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a2e0, 8)` | Direct function call |
| 37 | `0x36cc08` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x36cc08` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x36cc08` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x36cc08` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x36cc08` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x36cc08` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x36cc10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x36cc10` | **CBRANCH** | `` | `(ram, 0x36cd10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x36cc14` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x36cc14` | **COPY** | `(unique, 0x10000166, 2)` | `(stack, 0xffffffffffffffbc, 2)` | Direct copy/assignment of a value |
| 47 | `0x36cc18` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffffbc, 2), (const, 0xffff, 2)` | Integer addition |
| 48 | `0x36cc1c` | **SUBPIECE** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x36cc1c` | **PIECE** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbe, 2), (unique, 0x74a00, 2)` | Concatenate two values into a larger one |
| 50 | `0x36cc20` | **INT_NOTEQUAL** | `(unique, 0x10000147, 1)` | `(unique, 0x10000164, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 51 | `0x36cc20` | **CBRANCH** | `` | `(ram, 0x36ccb8, 1), (unique, 0x10000147, 1)` | Conditional branch based on boolean condition |
| 52 | `0x36cc20` | **MULTIEQUAL** | `(unique, 0x10000148, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x36cc20` | **MULTIEQUAL** | `(unique, 0x1000014c, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x36cc20` | **MULTIEQUAL** | `(unique, 0x10000150, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x36cc20` | **MULTIEQUAL** | `(unique, 0x10000154, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x36cc20` | **MULTIEQUAL** | `(unique, 0x10000158, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x36cc20` | **MULTIEQUAL** | `(unique, 0x1000015c, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x36cc20` | **MULTIEQUAL** | `(unique, 0x10000164, 2)` | `(unique, 0x10000166, 2), (unique, 0x10000168, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x36cc40` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x36cc44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x36cc4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x15, 4), (registe...` | Direct function call |
| 62 | `0x36cc4c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000148, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x36cc4c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000014c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x36cc4c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000150, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x36cc4c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000154, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x36cc4c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000158, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x36cc4c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x1000015c, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x36cc50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 69 | `0x36cc50` | **CBRANCH** | `` | `(ram, 0x36ccd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x36cc58` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x34000, 4)` | Integer subtraction |
| 71 | `0x36cc5c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 72 | `0x36cc60` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x800, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 73 | `0x36cc64` | **CBRANCH** | `` | `(ram, 0x36cd2c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 74 | `0x36cc70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x36cc78` | **INT_ADD** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x150, 8)` | Integer addition |
| 76 | `0x36cc78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x36cc78` | **CAST** | `(unique, 0x1000016a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 78 | `0x36cc78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 79 | `0x36cc7c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 80 | `0x36cc7c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x36cc7c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x36cc7c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x36cc7c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x36cc7c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x36cc7c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x36cc80` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 87 | `0x36cc80` | **CBRANCH** | `` | `(ram, 0x36ccd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x36cc84` | **PIECE** | `(unique, 0x1000017a, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 89 | `0x36cc84` | **CAST** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 90 | `0x36cc88` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 91 | `0x36cc88` | **CBRANCH** | `` | `(ram, 0x36cd64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x36cc94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330430, 8), (unique, 0x100000ef, 8), (register, 0x4000, 8), (...` | Direct function call |
| 93 | `0x36cc94` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x36cc94` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x36cc94` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x36cc94` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x36cc94` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x36cc94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x36cc94` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(const, 0x0, 8), (const, 0x95a6a8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x36cc98` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x36cc98` | **CBRANCH** | `` | `(ram, 0x36ccd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x36cc9c` | **PIECE** | `(unique, 0x10000182, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 103 | `0x36cc9c` | **CAST** | `(unique, 0x100000cc, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 104 | `0x36cca4` | **CALL** | `` | `(ram, 0x32bee0, 8), (register, 0x4000, 8), (unique, 0x100000cc, 8)` | Direct function call |
| 105 | `0x36cca4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x36cca4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x36cca4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x36cca4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x36cca4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x36cca4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x36cca8` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x36cca8` | **COPY** | `(unique, 0x10000168, 2)` | `(stack, 0xffffffffffffffbc, 2)` | Direct copy/assignment of a value |
| 113 | `0x36ccac` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffffbc, 2), (const, 0xffff, 2)` | Integer addition |
| 114 | `0x36ccb0` | **SUBPIECE** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x36ccb0` | **PIECE** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbe, 2), (unique, 0x74a00, 2)` | Concatenate two values into a larger one |
| 116 | `0x36ccc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330430, 8), (unique, 0x100000f7, 8), (register, 0x4000, 8), (...` | Direct function call |
| 117 | `0x36ccc8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000150, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x36ccc8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x1000015c, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x36ccc8` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(const, 0x0, 8), (const, 0x95a6c8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x36cccc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 121 | `0x36cccc` | **CBRANCH** | `` | `(ram, 0x36cd10, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 122 | `0x36cce0` | **CALL** | `` | `(ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x100000e7, 8), (...` | Direct function call |
| 123 | `0x36cce0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x36cce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x36cce0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x36cce0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x36cce0` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(const, 0x0, 8), (const, 0x36cd74, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x36cce8` | **CALL** | `` | `(ram, 0x329950, 8), (register, 0x4000, 8)` | Direct function call |
| 129 | `0x36cce8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x36cce8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x36ccec` | **BRANCH** | `` | `(ram, 0x36cd0c, 1)` | Unconditional jump to target address |
| 132 | `0x36ccf8` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 133 | `0x36ccfc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000004, 4)` | Direct function call |
| 134 | `0x36ccfc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x36ccfc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x36ccfc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x36ccfc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x36ccfc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x36cd04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x36cd08` | **CALL** | `` | `(ram, 0x31c910, 8), (register, 0x4000, 8)` | Direct function call |
| 141 | `0x36cd08` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x36cd08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x36cd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x36cd08` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x36cd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4000, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x36cd08` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x36cd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x36cd08` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x36cd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x36cd08` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x36cd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x36cd08` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x36cd08` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x36cd0c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x36cd10` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 156 | `0x36cd10` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 157 | `0x36cd10` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 158 | `0x36cd10` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 159 | `0x36cd28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 160 | `0x36cd28` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 161 | `0x36cd28` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 162 | `0x36cd28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 163 | `0x36cd28` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 164 | `0x36cd28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 165 | `0x36cd3c` | **CALL** | `` | `(ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x100000df, 8), (...` | Direct function call |
| 166 | `0x36cd3c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x36cd3c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x36cd3c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x36cd3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x36cd3c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0x36cd74, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x36cd44` | **CALL** | `` | `(ram, 0x329950, 8), (register, 0x4000, 8)` | Direct function call |
| 172 | `0x36cd44` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x36cd44` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x36cd44` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x36cd44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x36cd50` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 177 | `0x36cd54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000004, 4)` | Direct function call |
| 178 | `0x36cd54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x36cd54` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x36cd54` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x36cd54` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x36cd54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x36cd5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x36cd60` | **BRANCH** | `` | `(ram, 0x36cd08, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar2 | (register, 0x4000, 4) | ? | — | 39 | 40 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 139 | 140 | 1 |
| sVar1 | (unique, 0x10000164, 2) | ? | — | 116 | 1377 | 1261 |
| sVar1 | (unique, 0x10000166, 2) | ? | — | 1377 | 1388 | 11 |
| sVar1 | (unique, 0x10000168, 2) | ? | — | 1377 | 1389 | 12 |
| iVar4 | (register, 0x4000, 4) | ? | — | 182 | 183 | 1 |
| RVar3 | (register, 0x4000, 4) | ? | — | 78 | 86 | 8 |
| local_44 | (unique, 0x10000150, 4) | ? | — | 1103 | 1373 | 270 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1098 | 1098 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1098 | 1099 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 76 | 1100 | 1024 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1100 | 1101 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1101 | 1102 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1092 | 1102 | 10 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1095 | 1373 | 278 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1103 | 1117 | 14 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1108 | 1117 | 9 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1109 | 1117 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1093 | 1110 | 17 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1097 | 1373 | 276 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1111 | 1117 | 6 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1112 | 1113 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1112 | 1117 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1113 | 1113 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1099 | 1118 | 19 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1107 | 1107 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1107 | 1118 | 11 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1104 | 1105 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1105 | 1106 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1106 | 1118 | 12 |
| local_50 | (unique, 0x10000148, 4) | ? | — | 1051 | 1371 | 320 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1046 | 1046 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1046 | 1048 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1048 | 1049 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1049 | 1050 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1050 | 1371 | 321 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1051 | 1056 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1044 | 1057 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1045 | 1058 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1058 | 1371 | 313 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 318 | 1047 | 729 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1047 | 1066 | 19 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1055 | 1055 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1055 | 1066 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1052 | 1053 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1053 | 1054 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1054 | 1066 | 12 |
| local_58 | (register, 0x4000, 4) | ? | — | 299 | 1041 | 742 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 1021 | 1021 | 0 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 1021 | 1022 | 1 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 1022 | 1041 | 19 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 1030 | 1030 | 0 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 1030 | 1041 | 11 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 192 | 193 | 1 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 216 | 217 | 1 |
| dict | (register, 0x4000, 8) | ? | — | 104 | 1380 | 1276 |
| local_34 | (unique, 0x10000158, 4) | ? | — | 1172 | 1375 | 203 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1167 | 1167 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 78 | 1169 | 1091 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 86 | 1170 | 1084 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1170 | 1171 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1171 | 1375 | 204 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 182 | 1177 | 995 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1177 | 1178 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1178 | 1179 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1179 | 1375 | 196 |
| local_38 | (unique, 0x10000154, 4) | ? | — | 1149 | 1374 | 225 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1144 | 1144 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 46 | 1146 | 1100 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1146 | 1147 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1147 | 1148 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1148 | 1374 | 226 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 148 | 1154 | 1006 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1154 | 1155 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1155 | 1156 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1156 | 1374 | 218 |
| stream | (register, 0x4000, 8) | ? | — | 39 | 216 | 177 |
| code | (unique, 0x23700, 8) | ? | — | 790 | 1369 | 579 |
| code | (unique, 0x23700, 8) | ? | — | 790 | 1368 | 578 |
| code | (register, 0x4000, 8) | ? | — | 311 | 790 | 479 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar5 | RwPluginRegistry * | (register, 0x4000, 8) |
| pRVar5 | RwPluginRegistry * | (register, 0x4000, 8) |
| dict | RwTexDictionary * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |
| code | RwError * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar1 | (unique, 0x10000164, 2) | 0x36cc20 | INT_NOTEQUAL@0x36cc20 |
| local_44 | (unique, 0x10000150, 4) | 0x36cc20 | INDIRECT@0x36cc4c, INDIRECT@0x36ccc8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x36cce0 | INDIRECT@0x36cce0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x36cd08 | INDIRECT@0x36cd08 |
| local_50 | (unique, 0x10000148, 4) | 0x36cc20 | INDIRECT@0x36cc4c |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x36cd08 | INDIRECT@0x36cd08 |
| local_58 | (stack, 0xffffffffffffffac, 4) | 0x36cd08 | INDIRECT@0x36cd08 |
| local_34 | (unique, 0x10000158, 4) | 0x36cc20 | INDIRECT@0x36cc4c |
| local_38 | (unique, 0x10000154, 4) | 0x36cc20 | INDIRECT@0x36cc4c |
| code | (register, 0x4000, 8) | 0x36cd08 | CALL@0x36cd08 |

### SSA Def-Use Graph

Nodes: 80 | Edges: 178

## Decompiler AST

Nodes: 391 | Edges: 390

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36cb98 | — |
| block_1 | BlockNode | B1 | 0x36cbc8 | — |
| block_2 | BlockNode | B2 | 0x36ccf0 | — |
| block_3 | BlockNode | B3 | 0x36cbdc | — |
| block_4 | BlockNode | B4 | 0x36cbfc | — |
| block_5 | BlockNode | B5 | 0x36cd10 | — |
| block_6 | BlockNode | B6 | 0x36cc14 | — |
| block_7 | BlockNode | B7 | 0x36cc20 | — |
| block_8 | BlockNode | B8 | 0x36cc3c | — |
| block_9 | BlockNode | B9 | 0x36cc54 | — |
| block_10 | BlockNode | B10 | 0x36cd2c | — |
| block_11 | BlockNode | B11 | 0x36cd08 | — |
| block_12 | BlockNode | B12 | 0x36cc68 | — |
| block_13 | BlockNode | B13 | 0x36cc84 | — |
| block_14 | BlockNode | B14 | 0x36cc8c | — |
| block_15 | BlockNode | B15 | 0x36cc9c | — |
| block_16 | BlockNode | B16 | 0x36ccb8 | — |
| block_17 | BlockNode | B17 | 0x36cd10 | — |
| block_18 | BlockNode | B18 | 0x36cce0 | — |
| block_19 | BlockNode | B19 | 0x36cd0c | — |
| stmt_0 | StmtNode | assignment | 0x36cbb4 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36cbb8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x36cbc0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_6 | StmtNode | assignment | 0x36cbc0 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x27, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x36cbc0 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x27, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x36cbc0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x36cbc0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x36cbc0 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36cbc0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x36cbc0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x27, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x36cbc0 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x36cbc4 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x36cbc4 | 12 |
| expr_25 | ExprNode | None (ram, 0x36cd0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x36cbcc | 13 |
| expr_27 | ExprNode | (unique, 0x79000, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x34000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x36cbd0 | 14 |
| expr_29 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79000, 4), (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x36cbd8 | 15 |
| expr_31 | ExprNode | (unique, 0x1d00, 1) (unique, 0x50c00, 4), (const, 0x801, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x36cbd8 | 16 |
| expr_33 | ExprNode | None (ram, 0x36ccf0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x36cbe0 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x36cbe8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | call | 0x36cbec | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_40 | StmtNode | assignment | 0x36cbec | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x4e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x36cbec | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x4e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x36cbec | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x4e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x36cbec | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x4e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x36cbec | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x4e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x36cbec | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x36cbf4 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x36cbf8 | 27 |
| expr_55 | ExprNode | None (ram, 0x36cd0c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x36cbfc | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_58 | StmtNode | call | 0x36cc04 | 29 |
| expr_59 | ExprNode | None (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x36cc04 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x66, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x36cc04 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x66, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x36cc04 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x66, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x36cc04 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x66, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x36cc04 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x66, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x36cc04 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x66, 4) | — | — |
| stmt_72 | StmtNode | call | 0x36cc08 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x31a2e0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x36cc08 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x68, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x36cc08 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x68, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x36cc08 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x68, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x36cc08 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x68, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x36cc08 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x68, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x36cc08 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x68, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x36cc10 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x36cc10 | 44 |
| expr_89 | ExprNode | None (ram, 0x36cd10, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x36cc14 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffbc, 2) (stack, 0xffffffffffffffbc, 4), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x36cc14 | 46 |
| expr_93 | ExprNode | (unique, 0x10000166, 2) (stack, 0xffffffffffffffbc, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x36cc18 | 47 |
| expr_95 | ExprNode | (unique, 0x74a00, 2) (stack, 0xffffffffffffffbc, 2), (const, 0xffff, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x36cc1c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffbe, 2) (stack, 0xffffffffffffffbc, 4), (const, 0x2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x36cc1c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbe, 2), (unique, 0x74a... | — | — |
| stmt_100 | StmtNode | assignment | 0x36cc20 | 50 |
| expr_101 | ExprNode | (unique, 0x10000147, 1) (unique, 0x10000164, 2), (const, 0x0, 2) | — | — |
| stmt_102 | StmtNode | branch | 0x36cc20 | 51 |
| expr_103 | ExprNode | None (ram, 0x36ccb8, 1), (unique, 0x10000147, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x36cc20 | 52 |
| expr_105 | ExprNode | (unique, 0x10000148, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x36cc20 | 53 |
| expr_107 | ExprNode | (unique, 0x1000014c, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x36cc20 | 54 |
| expr_109 | ExprNode | (unique, 0x10000150, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x36cc20 | 55 |
| expr_111 | ExprNode | (unique, 0x10000154, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x36cc20 | 56 |
| expr_113 | ExprNode | (unique, 0x10000158, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x36cc20 | 57 |
| expr_115 | ExprNode | (unique, 0x1000015c, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x36cc20 | 58 |
| expr_117 | ExprNode | (unique, 0x10000164, 2) (unique, 0x10000166, 2), (unique, 0x10000168, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x36cc40 | 59 |
| expr_119 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x36cc44 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x36cc4c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x15... | — | — |
| stmt_124 | StmtNode | assignment | 0x36cc4c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x10000148, 4), (const, 0x8b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x36cc4c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x1000014c, 4), (const, 0x8b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x36cc4c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x10000150, 4), (const, 0x8b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x36cc4c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x10000154, 4), (const, 0x8b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x36cc4c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x10000158, 4), (const, 0x8b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x36cc4c | 67 |
| expr_135 | ExprNode | (ram, 0x99a358, 8) (unique, 0x1000015c, 8), (const, 0x8b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x36cc50 | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x36cc50 | 69 |
| expr_139 | ExprNode | None (ram, 0x36ccd0, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x36cc58 | 70 |
| expr_141 | ExprNode | (unique, 0x23d00, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x34000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x36cc5c | 71 |
| expr_143 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x36cc60 | 72 |
| expr_145 | ExprNode | (register, 0x105, 1) (const, 0x800, 4), (unique, 0x50c00, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x36cc64 | 73 |
| expr_147 | ExprNode | None (ram, 0x36cd2c, 1), (register, 0x105, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x36cc70 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x36cc78 | 75 |
| expr_151 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x150, 8) | — | — |
| stmt_152 | StmtNode | load | 0x36cc78 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x36cc78 | 77 |
| expr_155 | ExprNode | (unique, 0x1000016a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x36cc78 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000172, 8) | — | — |
| stmt_158 | StmtNode | call | 0x36cc7c | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_160 | StmtNode | assignment | 0x36cc7c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xb6, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x36cc7c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xb6, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x36cc7c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb6, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x36cc7c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x36cc7c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xb6, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x36cc7c | 85 |
| expr_171 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x36cc80 | 86 |
| expr_173 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x36cc80 | 87 |
| expr_175 | ExprNode | None (ram, 0x36ccd0, 1), (unique, 0x31500, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x36cc84 | 88 |
| expr_177 | ExprNode | (unique, 0x1000017a, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x36cc84 | 89 |
| expr_179 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x36cc88 | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x36cc88 | 91 |
| expr_183 | ExprNode | None (ram, 0x36cd64, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | call | 0x36cc94 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x330430, 8), (unique, 0x100000ef, 8), (register,... | — | — |
| stmt_186 | StmtNode | assignment | 0x36cc94 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xc0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x36cc94 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xc0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x36cc94 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xc0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x36cc94 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x36cc94 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xc0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x36cc94 | 98 |
| expr_197 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x36cc94 | 99 |
| expr_199 | ExprNode | (unique, 0x100000ef, 8) (const, 0x0, 8), (const, 0x95a6a8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x36cc98 | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x36cc98 | 101 |
| expr_203 | ExprNode | None (ram, 0x36ccd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x36cc9c | 102 |
| expr_205 | ExprNode | (unique, 0x10000182, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x36cc9c | 103 |
| expr_207 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x10000182, 8) | — | — |
| stmt_208 | StmtNode | call | 0x36cca4 | 104 |
| expr_209 | ExprNode | None (ram, 0x32bee0, 8), (register, 0x4000, 8), (unique, 0x100000cc, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x36cca4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xc7, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x36cca4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xc7, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x36cca4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xc7, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x36cca4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc7, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x36cca4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xc7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x36cca4 | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc7, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x36cca8 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffbc, 2) (stack, 0xffffffffffffffbc, 4), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x36cca8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000168, 2) (stack, 0xffffffffffffffbc, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x36ccac | 113 |
| expr_227 | ExprNode | (unique, 0x74a00, 2) (stack, 0xffffffffffffffbc, 2), (const, 0xffff, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x36ccb0 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffbe, 2) (stack, 0xffffffffffffffbc, 4), (const, 0x2, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x36ccb0 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbe, 2), (unique, 0x74a... | — | — |
| stmt_232 | StmtNode | call | 0x36ccc8 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (ram, 0x330430, 8), (unique, 0x100000f7, 8), (register,... | — | — |
| stmt_234 | StmtNode | assignment | 0x36ccc8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x10000150, 4), (const, 0xd8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x36ccc8 | 118 |
| expr_237 | ExprNode | (ram, 0x99a358, 8) (unique, 0x1000015c, 8), (const, 0xd8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x36ccc8 | 119 |
| expr_239 | ExprNode | (unique, 0x100000f7, 8) (const, 0x0, 8), (const, 0x95a6c8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x36cccc | 120 |
| expr_241 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x36cccc | 121 |
| expr_243 | ExprNode | None (ram, 0x36cd10, 1), (unique, 0x31400, 1) | — | — |
| stmt_244 | StmtNode | call | 0x36cce0 | 122 |
| expr_245 | ExprNode | None (ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x100000e7, 8), (con... | — | — |
| stmt_246 | StmtNode | assignment | 0x36cce0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xe6, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x36cce0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x36cce0 | 125 |
| expr_251 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe6, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x36cce0 | 126 |
| expr_253 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_254 | StmtNode | assignment | 0x36cce0 | 127 |
| expr_255 | ExprNode | (unique, 0x100000e7, 8) (const, 0x0, 8), (const, 0x36cd74, 8) | — | — |
| stmt_256 | StmtNode | call | 0x36cce8 | 128 |
| expr_257 | ExprNode | None (ram, 0x329950, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x36cce8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xe9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x36cce8 | 130 |
| expr_261 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe9, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x36ccec | 131 |
| expr_263 | ExprNode | None (ram, 0x36cd0c, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x36ccf8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | call | 0x36ccfc | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000004, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x36ccfc | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x140, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x36ccfc | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x140, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x36ccfc | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x140, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x36ccfc | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x140, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x36ccfc | 138 |
| expr_277 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x140, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x36cd04 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_280 | StmtNode | call | 0x36cd08 | 140 |
| expr_281 | ExprNode | None (ram, 0x31c910, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x36cd08 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x36cd08 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x137, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x36cd08 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x36cd08 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x137, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x36cd08 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffac, 4) (register, 0x4000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x36cd08 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x137, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x36cd08 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x36cd08 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x137, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x36cd08 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (register, 0x4... | — | — |
| stmt_300 | StmtNode | assignment | 0x36cd08 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x137, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x36cd08 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x36cd08 | 152 |
| expr_305 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x137, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x36cd08 | 153 |
| expr_307 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x36cd0c | 154 |
| expr_309 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_310 | StmtNode | assignment | 0x36cd10 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x36cd10 | 156 |
| expr_313 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x36cd10 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x36cd10 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | return | 0x36cd28 | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x36cd28 | 160 |
| expr_321 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x36cd28 | 161 |
| expr_323 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_324 | StmtNode | return | 0x36cd28 | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x36cd28 | 163 |
| expr_327 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_328 | StmtNode | return | 0x36cd28 | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | call | 0x36cd3c | 165 |
| expr_331 | ExprNode | None (ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x100000df, 8), (con... | — | — |
| stmt_332 | StmtNode | assignment | 0x36cd3c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x11f, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x36cd3c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x11f, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x36cd3c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x11f, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x36cd3c | 169 |
| expr_339 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x36cd3c | 170 |
| expr_341 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0x36cd74, 8) | — | — |
| stmt_342 | StmtNode | call | 0x36cd44 | 171 |
| expr_343 | ExprNode | None (ram, 0x329950, 8), (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x36cd44 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x122, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x36cd44 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x122, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x36cd44 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x122, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x36cd44 | 175 |
| expr_351 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x122, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x36cd50 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | call | 0x36cd54 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000004, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x36cd54 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x12b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x36cd54 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x12b, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x36cd54 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x12b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x36cd54 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x12b, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x36cd54 | 182 |
| expr_365 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12b, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x36cd5c | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x36cd60 | 184 |
| expr_369 | ExprNode | None (ram, 0x36cd08, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36cbb4 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 1 | 0x36cbb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 2 | 0x36cbc0 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x4010, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 3 | 0x36cbc0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x27, 4) | inferred |
| 4 | 0x36cbc0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x27, 4) | inferred |
| 5 | 0x36cbc0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x27, 4) | inferred |
| 6 | 0x36cbc0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x27, 4) | inferred |
| 7 | 0x36cbc0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x27, 4) | inferred |
| 8 | 0x36cbc0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x27, 4) | inferred |
| 9 | 0x36cbc0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x27, 4) | inferred |
| 10 | 0x36cbc0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27, 4) | inferred |
| 11 | 0x36cbc4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x36cbc4 | if ((unique, 0x31500, 1)) goto (ram, 0x36cd0c, 1) |  | (ram, 0x36cd0c, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x36cbcc | (unique, 0x79000, 4) = (stack, 0xffffffffffffffc8, 4) - (const, 0x34000, 4) | (unique, 0x79000, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x34000, 4) | exact |
| 14 | 0x36cbd0 | (unique, 0x50c00, 4) = int_right((unique, 0x79000, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79000, 4), (const, 0x2, 4) | inferred |
| 15 | 0x36cbd8 | (unique, 0x1d00, 1) = int_less((unique, 0x50c00, 4), (const, 0x801, 4)) | (unique, 0x1d00, 1) | (unique, 0x50c00, 4), (const, 0x801, 4) | inferred |
| 16 | 0x36cbd8 | if ((unique, 0x1d00, 1)) goto (ram, 0x36ccf0, 1) |  | (ram, 0x36ccf0, 1), (unique, 0x1d00, 1) | inferred |
| 17 | 0x36cbe0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 18 | 0x36cbe8 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x36cbec | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffffcc, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (s... | inferred |
| 20 | 0x36cbec | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x4e, 4) | inferred |
| 21 | 0x36cbec | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x4e, 4) | inferred |
| 22 | 0x36cbec | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x4e, 4) | inferred |
| 23 | 0x36cbec | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x4e, 4) | inferred |
| 24 | 0x36cbec | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x4e, 4) | inferred |
| 25 | 0x36cbec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4e, 4) | inferred |
| 26 | 0x36cbf4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (stack, 0xffffffffffffffcc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 27 | 0x36cbf8 | if ((register, 0x108, 1)) goto (ram, 0x36cd0c, 1) |  | (ram, 0x36cd0c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x36cbfc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 29 | 0x36cc04 | (ram, 0x324250, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 30 | 0x36cc04 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x66, 4) | inferred |
| 31 | 0x36cc04 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x66, 4) | inferred |
| 32 | 0x36cc04 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x66, 4) | inferred |
| 33 | 0x36cc04 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x66, 4) | inferred |
| 34 | 0x36cc04 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x66, 4) | inferred |
| 35 | 0x36cc04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x66, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x66, 4) | inferred |
| 36 | 0x36cc08 | (register, 0x4000, 8) = (ram, 0x31a2e0, 8)() | (register, 0x4000, 8) | (ram, 0x31a2e0, 8) | inferred |
| 37 | 0x36cc08 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x68, 4) | inferred |
| 38 | 0x36cc08 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x68, 4) | inferred |
| 39 | 0x36cc08 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x68, 4) | inferred |
| 40 | 0x36cc08 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x68, 4) | inferred |
| 41 | 0x36cc08 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x68, 4) | inferred |
| 42 | 0x36cc08 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x68, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x68, 4) | inferred |
| 43 | 0x36cc10 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x36cc10 | if ((unique, 0x31600, 1)) goto (ram, 0x36cd10, 1) |  | (ram, 0x36cd10, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x36cc14 | (stack, 0xffffffffffffffbc, 2) = subpiece((stack, 0xffffffffffffffbc, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 4), (const, 0x0, 8) | inferred |
| 46 | 0x36cc14 | (unique, 0x10000166, 2) = copy((stack, 0xffffffffffffffbc, 2)) | (unique, 0x10000166, 2) | (stack, 0xffffffffffffffbc, 2) | inferred |
| 47 | 0x36cc18 | (unique, 0x74a00, 2) = (stack, 0xffffffffffffffbc, 2) + (const, 0xffff, 2) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffffbc, 2), (const, 0xffff, 2) | exact |
| 48 | 0x36cc1c | (stack, 0xffffffffffffffbe, 2) = subpiece((stack, 0xffffffffffffffbc, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbc, 4), (const, 0x2, 8) | inferred |
| 49 | 0x36cc1c | (stack, 0xffffffffffffffbc, 4) = piece((stack, 0xffffffffffffffbe, 2), (unique, 0x74a00, 2)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbe, 2), (unique, 0x74a00, 2) | inferred |
| 50 | 0x36cc20 | (unique, 0x10000147, 1) = int_notequal((unique, 0x10000164, 2), (const, 0x0, 2)) | (unique, 0x10000147, 1) | (unique, 0x10000164, 2), (const, 0x0, 2) | inferred |
| 51 | 0x36cc20 | if ((unique, 0x10000147, 1)) goto (ram, 0x36ccb8, 1) |  | (ram, 0x36ccb8, 1), (unique, 0x10000147, 1) | inferred |
| 52 | 0x36cc20 | (unique, 0x10000148, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (unique, 0x10000148, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 53 | 0x36cc20 | (unique, 0x1000014c, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (unique, 0x1000014c, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 54 | 0x36cc20 | (unique, 0x10000150, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x10000150, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 55 | 0x36cc20 | (unique, 0x10000154, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x10000154, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 56 | 0x36cc20 | (unique, 0x10000158, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x10000158, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 57 | 0x36cc20 | (unique, 0x1000015c, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x1000015c, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 58 | 0x36cc20 | (unique, 0x10000164, 2) = phi((unique, 0x10000166, 2), (unique, 0x10000168, 2)) | (unique, 0x10000164, 2) | (unique, 0x10000166, 2), (unique, 0x10000168, 2) | inferred |
| 59 | 0x36cc40 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 60 | 0x36cc44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 61 | 0x36cc4c | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x15, 4), (register, 0x4010, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x15, 4), (regis... | inferred |
| 62 | 0x36cc4c | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x10000148, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x10000148, 4), (const, 0x8b, 4) | inferred |
| 63 | 0x36cc4c | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x1000014c, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x1000014c, 4), (const, 0x8b, 4) | inferred |
| 64 | 0x36cc4c | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x10000150, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x10000150, 4), (const, 0x8b, 4) | inferred |
| 65 | 0x36cc4c | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x10000154, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x10000154, 4), (const, 0x8b, 4) | inferred |
| 66 | 0x36cc4c | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x10000158, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x10000158, 4), (const, 0x8b, 4) | inferred |
| 67 | 0x36cc4c | (ram, 0x99a358, 8) = indirect((unique, 0x1000015c, 8), (const, 0x8b, 4)) | (ram, 0x99a358, 8) | (unique, 0x1000015c, 8), (const, 0x8b, 4) | inferred |
| 68 | 0x36cc50 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 69 | 0x36cc50 | if ((unique, 0x31500, 1)) goto (ram, 0x36ccd0, 1) |  | (ram, 0x36ccd0, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x36cc58 | (unique, 0x23d00, 4) = (stack, 0xffffffffffffffc8, 4) - (const, 0x34000, 4) | (unique, 0x23d00, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x34000, 4) | exact |
| 71 | 0x36cc5c | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 72 | 0x36cc60 | (register, 0x105, 1) = int_less((const, 0x800, 4), (unique, 0x50c00, 4)) | (register, 0x105, 1) | (const, 0x800, 4), (unique, 0x50c00, 4) | inferred |
| 73 | 0x36cc64 | if ((register, 0x105, 1)) goto (ram, 0x36cd2c, 1) |  | (ram, 0x36cd2c, 1), (register, 0x105, 1) | inferred |
| 74 | 0x36cc70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 75 | 0x36cc78 | (unique, 0x10000172, 8) = (unique, 0x1000016a, 8) + (const, 0x150, 8) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x150, 8) | exact |
| 76 | 0x36cc78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x36cc78 | (unique, 0x1000016a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000016a, 8) | (ram, 0x99a358, 8) | inferred |
| 78 | 0x36cc78 | (unique, 0xc200, 8) = cast((unique, 0x10000172, 8)) | (unique, 0xc200, 8) | (unique, 0x10000172, 8) | inferred |
| 79 | 0x36cc7c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffffcc, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8),... | inferred |
| 80 | 0x36cc7c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xb6, 4) | inferred |
| 81 | 0x36cc7c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xb6, 4) | inferred |
| 82 | 0x36cc7c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb6, 4) | inferred |
| 83 | 0x36cc7c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4) | inferred |
| 84 | 0x36cc7c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xb6, 4) | inferred |
| 85 | 0x36cc7c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb6, 4) | inferred |
| 86 | 0x36cc80 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 87 | 0x36cc80 | if ((unique, 0x31500, 1)) goto (ram, 0x36ccd0, 1) |  | (ram, 0x36ccd0, 1), (unique, 0x31500, 1) | inferred |
| 88 | 0x36cc84 | (unique, 0x1000017a, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (unique, 0x1000017a, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 89 | 0x36cc84 | (unique, 0x100000c4, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000017a, 8) | inferred |
| 90 | 0x36cc88 | (unique, 0x31600, 1) = int_equal((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 91 | 0x36cc88 | if ((unique, 0x31600, 1)) goto (ram, 0x36cd64, 1) |  | (ram, 0x36cd64, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x36cc94 | (register, 0x4000, 8) = (ram, 0x330430, 8)((unique, 0x100000ef, 8), (register, 0x4000, 8), (unique, 0x100000c4, 8)) | (register, 0x4000, 8) | (ram, 0x330430, 8), (unique, 0x100000ef, 8), (register, 0x4000, 8),... | inferred |
| 93 | 0x36cc94 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xc0, 4) | inferred |
| 94 | 0x36cc94 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xc0, 4) | inferred |
| 95 | 0x36cc94 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xc0, 4) | inferred |
| 96 | 0x36cc94 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc0, 4) | inferred |
| 97 | 0x36cc94 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xc0, 4) | inferred |
| 98 | 0x36cc94 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc0, 4) | inferred |
| 99 | 0x36cc94 | (unique, 0x100000ef, 8) = ptrsub((const, 0x0, 8), (const, 0x95a6a8, 8)) | (unique, 0x100000ef, 8) | (const, 0x0, 8), (const, 0x95a6a8, 8) | inferred |
| 100 | 0x36cc98 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x36cc98 | if ((unique, 0x31600, 1)) goto (ram, 0x36ccd0, 1) |  | (ram, 0x36ccd0, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x36cc9c | (unique, 0x10000182, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (unique, 0x10000182, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 103 | 0x36cc9c | (unique, 0x100000cc, 8) = cast((unique, 0x10000182, 8)) | (unique, 0x100000cc, 8) | (unique, 0x10000182, 8) | inferred |
| 104 | 0x36cca4 | (ram, 0x32bee0, 8)((register, 0x4000, 8), (unique, 0x100000cc, 8)) |  | (ram, 0x32bee0, 8), (register, 0x4000, 8), (unique, 0x100000cc, 8) | inferred |
| 105 | 0x36cca4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xc7, 4) | inferred |
| 106 | 0x36cca4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xc7, 4) | inferred |
| 107 | 0x36cca4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xc7, 4) | inferred |
| 108 | 0x36cca4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc7, 4) | inferred |
| 109 | 0x36cca4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xc7, 4) | inferred |
| 110 | 0x36cca4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc7, 4) | inferred |
| 111 | 0x36cca8 | (stack, 0xffffffffffffffbc, 2) = subpiece((stack, 0xffffffffffffffbc, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 4), (const, 0x0, 8) | inferred |
| 112 | 0x36cca8 | (unique, 0x10000168, 2) = copy((stack, 0xffffffffffffffbc, 2)) | (unique, 0x10000168, 2) | (stack, 0xffffffffffffffbc, 2) | inferred |
| 113 | 0x36ccac | (unique, 0x74a00, 2) = (stack, 0xffffffffffffffbc, 2) + (const, 0xffff, 2) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffffbc, 2), (const, 0xffff, 2) | exact |
| 114 | 0x36ccb0 | (stack, 0xffffffffffffffbe, 2) = subpiece((stack, 0xffffffffffffffbc, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbc, 4), (const, 0x2, 8) | inferred |
| 115 | 0x36ccb0 | (stack, 0xffffffffffffffbc, 4) = piece((stack, 0xffffffffffffffbe, 2), (unique, 0x74a00, 2)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbe, 2), (unique, 0x74a00, 2) | inferred |
| 116 | 0x36ccc8 | (register, 0x4000, 8) = (ram, 0x330430, 8)((unique, 0x100000f7, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330430, 8), (unique, 0x100000f7, 8), (register, 0x4000, 8),... | inferred |
| 117 | 0x36ccc8 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x10000150, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x10000150, 4), (const, 0xd8, 4) | inferred |
| 118 | 0x36ccc8 | (ram, 0x99a358, 8) = indirect((unique, 0x1000015c, 8), (const, 0xd8, 4)) | (ram, 0x99a358, 8) | (unique, 0x1000015c, 8), (const, 0xd8, 4) | inferred |
| 119 | 0x36ccc8 | (unique, 0x100000f7, 8) = ptrsub((const, 0x0, 8), (const, 0x95a6c8, 8)) | (unique, 0x100000f7, 8) | (const, 0x0, 8), (const, 0x95a6c8, 8) | inferred |
| 120 | 0x36cccc | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x36cccc | if ((unique, 0x31400, 1)) goto (ram, 0x36cd10, 1) |  | (ram, 0x36cd10, 1), (unique, 0x31400, 1) | inferred |
| 122 | 0x36cce0 | (ram, 0x32dce0, 8)((register, 0x4000, 8), (unique, 0x100000e7, 8), (const, 0x0, 8)) |  | (ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x100000e7, 8),... | inferred |
| 123 | 0x36cce0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xe6, 4) | inferred |
| 124 | 0x36cce0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 125 | 0x36cce0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe6, 4) | inferred |
| 126 | 0x36cce0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 127 | 0x36cce0 | (unique, 0x100000e7, 8) = ptrsub((const, 0x0, 8), (const, 0x36cd74, 8)) | (unique, 0x100000e7, 8) | (const, 0x0, 8), (const, 0x36cd74, 8) | inferred |
| 128 | 0x36cce8 | (ram, 0x329950, 8)((register, 0x4000, 8)) |  | (ram, 0x329950, 8), (register, 0x4000, 8) | inferred |
| 129 | 0x36cce8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xe9, 4) | inferred |
| 130 | 0x36cce8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe9, 4) | inferred |
| 131 | 0x36ccec | branch((ram, 0x36cd0c, 1)) |  | (ram, 0x36cd0c, 1) | inferred |
| 132 | 0x36ccf8 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 133 | 0x36ccfc | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000004, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000004, 4) | inferred |
| 134 | 0x36ccfc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x140, 4) | inferred |
| 135 | 0x36ccfc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x140, 4) | inferred |
| 136 | 0x36ccfc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x140, 4) | inferred |
| 137 | 0x36ccfc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x140, 4) | inferred |
| 138 | 0x36ccfc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x140, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x140, 4) | inferred |
| 139 | 0x36cd04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 140 | 0x36cd08 | (ram, 0x31c910, 8)((register, 0x4000, 8)) |  | (ram, 0x31c910, 8), (register, 0x4000, 8) | inferred |
| 141 | 0x36cd08 | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 142 | 0x36cd08 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x137, 4) | inferred |
| 143 | 0x36cd08 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 144 | 0x36cd08 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x137, 4) | inferred |
| 145 | 0x36cd08 | (stack, 0xffffffffffffffac, 4) = phi((register, 0x4000, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x4000, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 146 | 0x36cd08 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x137, 4) | inferred |
| 147 | 0x36cd08 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 148 | 0x36cd08 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x137, 4) | inferred |
| 149 | 0x36cd08 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (register, 0x4000, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (register, 0x4000, 4) | inferred |
| 150 | 0x36cd08 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x137, 4) | inferred |
| 151 | 0x36cd08 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 152 | 0x36cd08 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x137, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x137, 4) | inferred |
| 153 | 0x36cd08 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 154 | 0x36cd0c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 155 | 0x36cd10 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 156 | 0x36cd10 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 157 | 0x36cd10 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 158 | 0x36cd10 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 159 | 0x36cd28 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 160 | 0x36cd28 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 161 | 0x36cd28 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 162 | 0x36cd28 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 163 | 0x36cd28 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 164 | 0x36cd28 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 165 | 0x36cd3c | (ram, 0x32dce0, 8)((register, 0x4000, 8), (unique, 0x100000df, 8), (const, 0x0, 8)) |  | (ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x100000df, 8),... | inferred |
| 166 | 0x36cd3c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x11f, 4) | inferred |
| 167 | 0x36cd3c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x11f, 4) | inferred |
| 168 | 0x36cd3c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x11f, 4) | inferred |
| 169 | 0x36cd3c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11f, 4) | inferred |
| 170 | 0x36cd3c | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0x36cd74, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0x36cd74, 8) | inferred |
| 171 | 0x36cd44 | (ram, 0x329950, 8)((register, 0x4000, 8)) |  | (ram, 0x329950, 8), (register, 0x4000, 8) | inferred |
| 172 | 0x36cd44 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x122, 4) | inferred |
| 173 | 0x36cd44 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x122, 4) | inferred |
| 174 | 0x36cd44 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x122, 4) | inferred |
| 175 | 0x36cd44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x122, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x122, 4) | inferred |
| 176 | 0x36cd50 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 177 | 0x36cd54 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000004, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000004, 4) | inferred |
| 178 | 0x36cd54 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x12b, 4) | inferred |
| 179 | 0x36cd54 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x12b, 4) | inferred |
| 180 | 0x36cd54 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x12b, 4) | inferred |
| 181 | 0x36cd54 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x12b, 4) | inferred |
| 182 | 0x36cd54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12b, 4) | inferred |
| 183 | 0x36cd5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 184 | 0x36cd60 | branch((ram, 0x36cd08, 1)) |  | (ram, 0x36cd08, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x36cb98\n0x36cbc4"]
    BB1["Block 1\n0x36cbc8\n0x36cbd8"]
    BB2["Block 2\n0x36ccf0\n0x36cd04"]
    BB3["Block 3\n0x36cbdc\n0x36cbf8"]
    BB4["Block 4\n0x36cbfc\n0x36cc10"]
    BB5["Block 5\n0x36cd10\n0x36cd28"]
    BB6["Block 6\n0x36cc14\n0x36cc20"]
    BB7["Block 7\n0x36cc20\n0x36cc20"]
    BB8["Block 8\n0x36cc3c\n0x36cc50"]
    BB9["Block 9\n0x36cc54\n0x36cc64"]
    BB10["Block 10\n0x36cd2c\n0x36cd60"]
    BB11["Block 11\n0x36cd08\n0x36cd08"]
    BB12["Block 12\n0x36cc68\n0x36cc80"]
    BB13["Block 13\n0x36cc84\n0x36cc88"]
    BB14["Block 14\n0x36cc8c\n0x36cc98"]
    BB15["Block 15\n0x36cc9c\n0x36ccb4"]
    BB16["Block 16\n0x36ccb8\n0x36cccc"]
    BB17["Block 17\n0x36cd10\n0x36cd28"]
    BB18["Block 18\n0x36cce0\n0x36ccec"]
    BB19["Block 19\n0x36cd0c\n0x36cd28"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB11
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB17
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB18
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB19
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"fallthrough"| BB7
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36cb98 | 0x36cbc4 | 0 | 2 |
| 1 | 0x36cbc8 | 0x36cbd8 | 1 | 2 |
| 2 | 0x36ccf0 | 0x36cd04 | 1 | 1 |
| 3 | 0x36cbdc | 0x36cbf8 | 1 | 2 |
| 4 | 0x36cbfc | 0x36cc10 | 1 | 2 |
| 5 | 0x36cd10 | 0x36cd28 | 1 | 0 |
| 6 | 0x36cc14 | 0x36cc20 | 1 | 1 |
| 7 | 0x36cc20 | 0x36cc20 | 2 | 2 |
| 8 | 0x36cc3c | 0x36cc50 | 1 | 2 |
| 9 | 0x36cc54 | 0x36cc64 | 1 | 2 |
| 10 | 0x36cd2c | 0x36cd60 | 1 | 1 |
| 11 | 0x36cd08 | 0x36cd08 | 2 | 1 |
| 12 | 0x36cc68 | 0x36cc80 | 1 | 2 |
| 13 | 0x36cc84 | 0x36cc88 | 1 | 2 |
| 14 | 0x36cc8c | 0x36cc98 | 1 | 2 |
| 15 | 0x36cc9c | 0x36ccb4 | 1 | 1 |
| 16 | 0x36ccb8 | 0x36cccc | 1 | 2 |
| 17 | 0x36cd10 | 0x36cd28 | 1 | 0 |
| 18 | 0x36cce0 | 0x36ccec | 5 | 1 |
| 19 | 0x36cd0c | 0x36cd28 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x36cb98\n0x36cbc7"]
    BB1["Block 1\n0x36cbc8\n0x36cbdb"]
    BB2["Block 2\n0x36cbdc\n0x36cbfb"]
    BB3["Block 3\n0x36cbfc\n0x36cc13"]
    BB4["Block 4\n0x36cc14\n0x36cc23"]
    BB5["Block 5\n0x36cc24\n0x36cc3b"]
    BB6["Block 6\n0x36cc3c\n0x36cc53"]
    BB7["Block 7\n0x36cc54\n0x36cc67"]
    BB8["Block 8\n0x36cc68\n0x36cc83"]
    BB9["Block 9\n0x36cc84\n0x36cc8b"]
    BB10["Block 10\n0x36cc8c\n0x36cc9b"]
    BB11["Block 11\n0x36cc9c\n0x36ccb7"]
    BB12["Block 12\n0x36ccb8\n0x36cccf"]
    BB13["Block 13\n0x36ccd0\n0x36ccdf"]
    BB14["Block 14\n0x36cce0\n0x36ccef"]
    BB15["Block 15\n0x36ccf0\n0x36cd07"]
    BB16["Block 16\n0x36cd08\n0x36cd0b"]
    BB17["Block 17\n0x36cd0c\n0x36cd0f"]
    BB18["Block 18\n0x36cd10\n0x36cd2b"]
    BB19["Block 19\n0x36cd2c\n0x36cd63"]
    BB20["Block 20\n0x36cd64\n0x36cd73"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB6
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"UNCONDITIONAL JUMP"| BB16
    BB20 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36cb98 | 0x36cbc7 | 12 |
| 1 | 0x36cbc8 | 0x36cbdb | 5 |
| 2 | 0x36cbdc | 0x36cbfb | 8 |
| 3 | 0x36cbfc | 0x36cc13 | 6 |
| 4 | 0x36cc14 | 0x36cc23 | 4 |
| 5 | 0x36cc24 | 0x36cc3b | 6 |
| 6 | 0x36cc3c | 0x36cc53 | 6 |
| 7 | 0x36cc54 | 0x36cc67 | 5 |
| 8 | 0x36cc68 | 0x36cc83 | 7 |
| 9 | 0x36cc84 | 0x36cc8b | 2 |
| 10 | 0x36cc8c | 0x36cc9b | 4 |
| 11 | 0x36cc9c | 0x36ccb7 | 7 |
| 12 | 0x36ccb8 | 0x36cccf | 6 |
| 13 | 0x36ccd0 | 0x36ccdf | 4 |
| 14 | 0x36cce0 | 0x36ccef | 4 |
| 15 | 0x36ccf0 | 0x36cd07 | 6 |
| 16 | 0x36cd08 | 0x36cd0b | 1 |
| 17 | 0x36cd0c | 0x36cd0f | 1 |
| 18 | 0x36cd10 | 0x36cd2b | 7 |
| 19 | 0x36cd2c | 0x36cd63 | 14 |
| 20 | 0x36cd64 | 0x36cd73 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 1 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 7 | 16 |
| 4 | 17 |
| 7 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (ram, 0x31a2e0, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x330430, 8) |
| call_arg | callee: (ram, 0x32bee0, 8) |
| call_arg | callee: (ram, 0x330430, 8) |
| call_arg | callee: (ram, 0x32dce0, 8) |
| call_arg | callee: (ram, 0x329950, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32dce0, 8) |
| call_arg | callee: (ram, 0x329950, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |

## Call Graph

```mermaid
flowchart LR
    RwTexDictionaryStreamRead["RwTexDictionaryStreamRead"]
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RwTexDictionaryStreamRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    RwTexDictionaryStreamRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    RwTexDictionaryStreamRead -->|"call"| RwMemNative32_callee
    RwTexDictionaryCreate_callee["RwTexDictionaryCreate"]
    RwTexDictionaryStreamRead -->|"call"| RwTexDictionaryCreate_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RwTexDictionaryStreamRead -->|"call"| RwStreamFindChunk_callee
    None_callee[""]
    RwTexDictionaryStreamRead --->|"indirect"| None_callee
    _rwPluginRegistryReadDataChunks_callee["_rwPluginRegistryReadDataChunks"]
    RwTexDictionaryStreamRead -->|"call"| _rwPluginRegistryReadDataChunks_callee
    RwTexDictionaryAddTexture_callee["RwTexDictionaryAddTexture"]
    RwTexDictionaryStreamRead -->|"call"| RwTexDictionaryAddTexture_callee
    _rwPluginRegistryReadDataChunks_callee["_rwPluginRegistryReadDataChunks"]
    RwTexDictionaryStreamRead -->|"call"| _rwPluginRegistryReadDataChunks_callee
    RwTexDictionaryForAllTextures_callee["RwTexDictionaryForAllTextures"]
    RwTexDictionaryStreamRead -->|"call"| RwTexDictionaryForAllTextures_callee
    RwTexDictionaryDestroy_callee["RwTexDictionaryDestroy"]
    RwTexDictionaryStreamRead -->|"call"| RwTexDictionaryDestroy_callee
    _rwerror_callee["_rwerror"]
    RwTexDictionaryStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwTexDictionaryStreamRead -->|"call"| RwErrorSet_callee
    RwTexDictionaryForAllTextures_callee["RwTexDictionaryForAllTextures"]
    RwTexDictionaryStreamRead -->|"call"| RwTexDictionaryForAllTextures_callee
    RwTexDictionaryDestroy_callee["RwTexDictionaryDestroy"]
    RwTexDictionaryStreamRead -->|"call"| RwTexDictionaryDestroy_callee
    _rwerror_callee["_rwerror"]
    RwTexDictionaryStreamRead -->|"call"| _rwerror_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x36cbc0` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x36cbec` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x36cc04` | No | Yes | RwMemNative32 |
| `RwTexDictionaryCreate` | `—` | `0x31a2e0` | `0x36cc08` | No | Yes | RwTexDictionaryCreate |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x36cc4c` | No | Yes | RwStreamFindChunk |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36cc7c` | Yes | No |  |
| `_rwPluginRegistryReadDataChunks` | `—` | `0x330430` | `0x36cc94` | No | Yes | _rwPluginRegistryReadDataChunks |
| `RwTexDictionaryAddTexture` | `—` | `0x32bee0` | `0x36cca4` | No | Yes | RwTexDictionaryAddTexture |
| `_rwPluginRegistryReadDataChunks` | `—` | `0x330430` | `0x36ccc8` | No | Yes | _rwPluginRegistryReadDataChunks |
| `RwTexDictionaryForAllTextures` | `—` | `0x32dce0` | `0x36cce0` | No | Yes | RwTexDictionaryForAllTextures |
| `RwTexDictionaryDestroy` | `—` | `0x329950` | `0x36cce8` | No | Yes | RwTexDictionaryDestroy |
| `_rwerror` | `—` | `0x32c620` | `0x36ccfc` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x36cd08` | No | Yes | RwErrorSet |
| `RwTexDictionaryForAllTextures` | `—` | `0x32dce0` | `0x36cd3c` | No | Yes | RwTexDictionaryForAllTextures |
| `RwTexDictionaryDestroy` | `—` | `0x329950` | `0x36cd44` | No | Yes | RwTexDictionaryDestroy |
| `_rwerror` | `—` | `0x32c620` | `0x36cd54` | No | Yes | _rwerror |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868810` | — | — | INDIRECTION | No | Yes |
| `0x88eac0` | — | — | DATA | No | Yes |
