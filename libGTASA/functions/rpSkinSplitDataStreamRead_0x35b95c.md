# Function: `_rpSkinSplitDataStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35b95c` |
| **Signature** | `RwStream * _rpSkinSplitDataStreamRead(RwStream * stream, RpSkin * skin)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x35b95c` .. `0x35baa3` |

## Function Metadata

**Comment:**

bsplit.cpp:208
DWARF DIE: 858a4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35b95c
 * Signature: RwStream * _rpSkinSplitDataStreamRead(RwStream * stream, RpSkin * skin)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamReadInt32 @ 0x32b0e0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: uint | uint
 * TYPE: RwStream * | RwStream
 * TYPE: RpSkin * | RpSkin
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: ulong | ulong
 */

/* bsplit.cpp:208
   DWARF DIE: 858a4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream * _rpSkinSplitDataStreamRead(RwStream *stream,RpSkin *skin)

{
  uint uVar1;
  RwUInt32 RVar2;
  RwStream *pRVar3;
  RwUInt8 *pRVar4;
  RwUInt8 *buffer;
  RwUInt8 **ppRVar5;
  ulong __n;
  RwUInt32 local_64;
  RwUInt32 local_58;
  RwUInt32 local_54;
  
                    /* Unresolved local var: RwInt32 boneLimit@[???]
                       Unresolved local var: RwInt32 numMeshes@[???]
                       Unresolved local var: RwInt32 numRLE@[???]
                       Unresolved local var: RwInt32 streamSize@[???]
                       Unresolved local var: SkinSplitData * skinSplitData@[???] */
  pRVar3 = RwStreamReadInt32(stream,(RwInt32 *)&local_64,4);
  if (((pRVar3 != (RwStream *)0x0) &&
      (pRVar3 = RwStreamReadInt32(stream,(RwInt32 *)&local_54,4), pRVar3 != (RwStream *)0x0)) &&
     (pRVar3 = RwStreamReadInt32(stream,(RwInt32 *)&local_58,4), pRVar3 != (RwStream *)0x0)) {
    if ((int)local_54 < 1) {
      return stream;
    }
                    /* Begin: inline RpSkin * _rpSkinSplitDataCreate(RpSkin * skin, RwUInt32
                       boneLimit, RwUInt32 numMatrices, RwUInt32 numMeshes, RwUInt32 numRLE)
                       Unresolved local var: RwUInt32 size@[???]
                       Begin: inline RwBool _rpSkinSplitDataDestroy(RpSkin * skin)
                       Unresolved local var: SkinSplitData * skinSplitData@[???] */
    uVar1 = (skin->boneData).numBones;
    ppRVar5 = &(skin->skinSplitData).matrixRemapIndices;
    if (*ppRVar5 != (RwUInt8 *)0x0) {
      (**(code **)((long)RwEngineInstance + 0x250))();
    }
    (skin->skinSplitData).boneLimit = 0;
    (skin->skinSplitData).numMeshes = 0;
    (skin->skinSplitData).numRLE = 0;
    (skin->skinSplitData).meshRLECount = (RwUInt8 *)0x0;
    (skin->skinSplitData).meshRLE = (RwUInt8 *)0x0;
    *ppRVar5 = (RwUInt8 *)0x0;
    __n = (ulong)(uVar1 + local_54 * 2 + local_58 * 2);
    pRVar4 = (RwUInt8 *)(**(code **)((long)RwEngineInstance + 0x248))(__n);
    (skin->skinSplitData).matrixRemapIndices = pRVar4;
    if (pRVar4 != (RwUInt8 *)0x0) {
      memset(pRVar4,0,__n);
      buffer = (skin->skinSplitData).matrixRemapIndices;
      RVar2 = (skin->boneData).numBones;
      pRVar4 = buffer + uVar1;
      (skin->skinSplitData).boneLimit = local_64;
      (skin->skinSplitData).numMeshes = local_54;
      (skin->skinSplitData).numRLE = local_58;
      (skin->skinSplitData).meshRLECount = pRVar4;
      (skin->skinSplitData).meshRLE = pRVar4 + local_54 * 2;
      RVar2 = RwStreamRead(stream,buffer,RVar2 + (local_58 + local_54) * 2);
      if (RVar2 != 0) {
        return stream;
      }
      (**(code **)((long)RwEngineInstance + 0x250))(&skin->skinSplitData);
    }
  }
  return (RwStream *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35b980` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x35b98c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100001c9, 8), (...` | Direct function call |
| 2 | `0x35b98c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x35b98c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x35b98c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x35b98c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x35b98c` | **CAST** | `(unique, 0x100001c9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7 | `0x35b990` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x35b990` | **CBRANCH** | `` | `(ram, 0x35ba7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x35b994` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x35b9a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100001d1, 8), (...` | Direct function call |
| 11 | `0x35b9a0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x35b9a0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x35b9a0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x35b9a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x35b9a0` | **CAST** | `(unique, 0x100001d1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x35b9a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x35b9a4` | **CBRANCH** | `` | `(ram, 0x35ba7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x35b9a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x35b9b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100001d9, 8), (...` | Direct function call |
| 20 | `0x35b9b4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x35b9b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x35b9b4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x35b9b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x35b9b4` | **CAST** | `(unique, 0x100001d9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x35b9b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x35b9b8` | **CBRANCH** | `` | `(ram, 0x35ba7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x35b9c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100001e1, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 28 | `0x35b9c4` | **CBRANCH** | `` | `(ram, 0x35ba80, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x35b9c4` | **CAST** | `(unique, 0x100001e1, 4)` | `(stack, 0xffffffffffffffac, 4)` | Type cast without changing bit representation |
| 30 | `0x35b9d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 31 | `0x35b9d0` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x35b9d0` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x35b9d0` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x35b9d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 35 | `0x35b9d8` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x35b9d8` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000079, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x35b9dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x35b9dc` | **CBRANCH** | `` | `(ram, 0x35b9f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x35b9ec` | **INT_ADD** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001e5, 8), (const, 0x250, 8)` | Integer addition |
| 40 | `0x35b9ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x35b9ec` | **CAST** | `(unique, 0x100001e5, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 42 | `0x35b9ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001ed, 8)` | Type cast without changing bit representation |
| 43 | `0x35b9f0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 44 | `0x35b9f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x35b9f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x35b9f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x35b9f4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x35b9f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x35b9f4` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x35b9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x35b9f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x35b9f8` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x35b9f8` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100001a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x35b9f8` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x35b9f8` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x35b9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x35b9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x35b9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 59 | `0x35b9fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x35b9fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x35b9fc` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x35b9fc` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x35b9fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x35b9fc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000b9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x35ba00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 66 | `0x35ba00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x35ba0c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2, 4)` | Integer multiplication |
| 68 | `0x35ba10` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 69 | `0x35ba14` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2, 4)` | Integer multiplication |
| 70 | `0x35ba14` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x7d00, 4)` | Integer addition |
| 71 | `0x35ba14` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x35ba20` | **INT_ADD** | `(unique, 0x100001fd, 8)` | `(unique, 0x100001f5, 8), (const, 0x248, 8)` | Integer addition |
| 73 | `0x35ba20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x35ba20` | **CAST** | `(unique, 0x100001f5, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 75 | `0x35ba20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001fd, 8)` | Type cast without changing bit representation |
| 76 | `0x35ba24` | **CALLIND** | `(unique, 0x10000205, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 77 | `0x35ba24` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x35ba24` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000205, 8)` | Type cast without changing bit representation |
| 79 | `0x35ba28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 80 | `0x35ba28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x35ba28` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x35ba28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x35ba2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x35ba2c` | **CBRANCH** | `` | `(ram, 0x35ba7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x35ba38` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 86 | `0x35ba38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x35ba3c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x35ba3c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x35ba3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x35ba40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000181, 8)` | Load value from memory address |
| 91 | `0x35ba40` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x35ba40` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x35ba44` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffac, 4)` | Integer addition |
| 94 | `0x35ba4c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x35ba50` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 96 | `0x35ba50` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x24100, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x35ba54` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer multiplication |
| 98 | `0x35ba54` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x7d00, 4)` | Integer addition |
| 99 | `0x35ba58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 100 | `0x35ba58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffac, 4)` | Store value to memory address |
| 101 | `0x35ba58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x35ba58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x35ba58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x35ba58` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x35ba58` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x35ba58` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000101, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x35ba5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 108 | `0x35ba5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x35ba5c` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x35ba5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000111, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x35ba60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 112 | `0x35ba60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 113 | `0x35ba60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x35ba60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x35ba60` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x35ba60` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x35ba60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000121, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x35ba60` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000131, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x35ba64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 120 | `0x35ba64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x35ba68` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x35ba68` | **CBRANCH** | `` | `(ram, 0x35ba80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 123 | `0x35ba70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x35ba74` | **INT_ADD** | `(unique, 0x10000215, 8)` | `(unique, 0x1000020d, 8), (const, 0x250, 8)` | Integer addition |
| 125 | `0x35ba74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x35ba74` | **CAST** | `(unique, 0x1000020d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 127 | `0x35ba74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000215, 8)` | Type cast without changing bit representation |
| 128 | `0x35ba78` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 129 | `0x35ba78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x35ba7c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x35ba80` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 132 | `0x35ba80` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 133 | `0x35ba80` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 134 | `0x35ba80` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 135 | `0x35baa0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 136 | `0x35baa0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 137 | `0x35baa0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 138 | `0x35baa0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 139 | `0x35baa0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 140 | `0x35baa0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 645 | 645 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 645 | 646 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 646 | 647 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 140 | 854 | 714 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 100 | 145 | 45 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 177 | 208 | 31 |
| RVar2 | (register, 0x4000, 4) | ? | — | 227 | 228 | 1 |
| stream | (register, 0x4000, 8) | ? | — | 51 | 801 | 750 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 51 | 52 | 1 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 64 | 65 | 1 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 77 | 78 | 1 |
| skin | (register, 0x4008, 8) | ? | — | 807 | 848 | 41 |
| pRVar4 | (unique, 0x24100, 8) | ? | — | 190 | 223 | 33 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 166 | 859 | 693 |
| buffer | (register, 0x4008, 8) | ? | — | 175 | 227 | 52 |
| ppRVar5 | (register, 0x40a8, 8) | ? | — | 106 | 835 | 729 |
| __n | (register, 0x40a8, 8) | ? | — | 156 | 173 | 17 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 612 | 612 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 612 | 613 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 613 | 614 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 215 | 614 | 399 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 634 | 634 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 634 | 635 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 635 | 636 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 149 | 636 | 487 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| skin | RpSkin * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar3 | RwStream * | (register, 0x4000, 8) |
| pRVar3 | RwStream * | (register, 0x4000, 8) |
| pRVar3 | RwStream * | (register, 0x4000, 8) |
| pRVar4 | RwUInt8 * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 25 | Edges: 77

## Decompiler AST

Nodes: 295 | Edges: 294

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35b95c | — |
| block_1 | BlockNode | B1 | 0x35b994 | — |
| block_2 | BlockNode | B2 | 0x35b9a8 | — |
| block_3 | BlockNode | B3 | 0x35b9bc | — |
| block_4 | BlockNode | B4 | 0x35ba80 | — |
| block_5 | BlockNode | B5 | 0x35b9c8 | — |
| block_6 | BlockNode | B6 | 0x35b9e0 | — |
| block_7 | BlockNode | B7 | 0x35b9f4 | — |
| block_8 | BlockNode | B8 | 0x35ba30 | — |
| block_9 | BlockNode | B9 | 0x35ba80 | — |
| block_10 | BlockNode | B10 | 0x35ba6c | — |
| block_11 | BlockNode | B11 | 0x35ba7c | — |
| stmt_0 | StmtNode | assignment | 0x35b980 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_2 | StmtNode | call | 0x35b98c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_4 | StmtNode | assignment | 0x35b98c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x33, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x35b98c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x33, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x35b98c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x33, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x35b98c | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x33, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x35b98c | 6 |
| expr_13 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35b990 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x35b990 | 8 |
| expr_17 | ExprNode | None (ram, 0x35ba7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x35b994 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_20 | StmtNode | call | 0x35b9a0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_22 | StmtNode | assignment | 0x35b9a0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x40, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x35b9a0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x40, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35b9a0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x40, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x35b9a0 | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x40, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x35b9a0 | 15 |
| expr_31 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35b9a4 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x35b9a4 | 17 |
| expr_35 | ExprNode | None (ram, 0x35ba7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x35b9a8 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x35b9b4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_40 | StmtNode | assignment | 0x35b9b4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x4d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x35b9b4 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x4d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x35b9b4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x4d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x35b9b4 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x35b9b4 | 24 |
| expr_49 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35b9b8 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x35b9b8 | 26 |
| expr_53 | ExprNode | None (ram, 0x35ba7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x35b9c4 | 27 |
| expr_55 | ExprNode | (unique, 0x2400, 1) (unique, 0x100001e1, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x35b9c4 | 28 |
| expr_57 | ExprNode | None (ram, 0x35ba80, 1), (unique, 0x2400, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x35b9c4 | 29 |
| expr_59 | ExprNode | (unique, 0x100001e1, 4) (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_60 | StmtNode | load | 0x35b9d0 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35b9d0 | 31 |
| expr_63 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x35b9d0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000071, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35b9d0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x35b9d8 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35b9d8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000079, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35b9d8 | 36 |
| expr_73 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000079, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35b9dc | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x35b9dc | 38 |
| expr_77 | ExprNode | None (ram, 0x35b9f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x35b9ec | 39 |
| expr_79 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001e5, 8), (const, 0x250, 8) | — | — |
| stmt_80 | StmtNode | load | 0x35b9ec | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x35b9ec | 41 |
| expr_83 | ExprNode | (unique, 0x100001e5, 8) (ram, 0x99a358, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x35b9ec | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ed, 8) | — | — |
| stmt_86 | StmtNode | call | 0x35b9f0 | 43 |
| expr_87 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35b9f0 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x76, 4) | — | — |
| stmt_90 | StmtNode | store | 0x35b9f4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x35b9f4 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x79, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x35b9f4 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x35b9f4 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35b9f4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000091, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | store | 0x35b9f8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b1, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x35b9f8 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x35b9f8 | 52 |
| expr_105 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x35b9f8 | 53 |
| expr_107 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100001a9, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35b9f8 | 54 |
| expr_109 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x35b9f8 | 55 |
| expr_111 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | store | 0x35b9f8 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c1, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | store | 0x35b9fc | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | store | 0x35b9fc | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x35b9fc | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x83, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x35b9fc | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x85, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x35b9fc | 61 |
| expr_123 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x35b9fc | 62 |
| expr_125 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x35b9fc | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a9, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x35b9fc | 64 |
| expr_129 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000b9, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | store | 0x35ba00 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x35ba00 | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x88, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x35ba0c | 67 |
| expr_135 | ExprNode | (unique, 0x4fd00, 4) (stack, 0xffffffffffffffac, 4), (const, 0x2, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x35ba10 | 68 |
| expr_137 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x35ba14 | 69 |
| expr_139 | ExprNode | (unique, 0x7d00, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x2, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x35ba14 | 70 |
| expr_141 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x35ba14 | 71 |
| expr_143 | ExprNode | (register, 0x40a8, 8) (unique, 0x23d00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x35ba20 | 72 |
| expr_145 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100001f5, 8), (const, 0x248, 8) | — | — |
| stmt_146 | StmtNode | load | 0x35ba20 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x35ba20 | 74 |
| expr_149 | ExprNode | (unique, 0x100001f5, 8) (ram, 0x99a358, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x35ba20 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fd, 8) | — | — |
| stmt_152 | StmtNode | call | 0x35ba24 | 76 |
| expr_153 | ExprNode | (unique, 0x10000205, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x35ba24 | 77 |
| expr_155 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x35ba24 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (unique, 0x10000205, 8) | — | — |
| stmt_158 | StmtNode | store | 0x35ba28 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x35ba28 | 80 |
| expr_161 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa6, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x35ba28 | 81 |
| expr_163 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x35ba28 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c9, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x35ba2c | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x35ba2c | 84 |
| expr_169 | ExprNode | None (ram, 0x35ba7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | call | 0x35ba38 | 85 |
| expr_171 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_172 | StmtNode | assignment | 0x35ba38 | 86 |
| expr_173 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xad, 4) | — | — |
| stmt_174 | StmtNode | load | 0x35ba3c | 87 |
| expr_175 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x35ba3c | 88 |
| expr_177 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x35ba3c | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d9, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | load | 0x35ba40 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000181, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x35ba40 | 91 |
| expr_183 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x35ba40 | 92 |
| expr_185 | ExprNode | (unique, 0x10000181, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x35ba44 | 93 |
| expr_187 | ExprNode | (unique, 0x23d00, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x35ba4c | 94 |
| expr_189 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x... | — | — |
| stmt_190 | StmtNode | assignment | 0x35ba50 | 95 |
| expr_191 | ExprNode | (unique, 0xab00, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x35ba50 | 96 |
| expr_193 | ExprNode | (unique, 0x22800, 8) (unique, 0x24100, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x35ba54 | 97 |
| expr_195 | ExprNode | (unique, 0x7d00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x35ba54 | 98 |
| expr_197 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_198 | StmtNode | store | 0x35ba58 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f9, 8), (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_200 | StmtNode | store | 0x35ba58 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x35ba58 | 101 |
| expr_203 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x35ba58 | 102 |
| expr_205 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd9, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x35ba58 | 103 |
| expr_207 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x35ba58 | 104 |
| expr_209 | ExprNode | (unique, 0x100000f9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x35ba58 | 105 |
| expr_211 | ExprNode | (unique, 0x10000101, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x35ba58 | 106 |
| expr_213 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000101, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | store | 0x35ba5c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x35ba5c | 108 |
| expr_217 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdb, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x35ba5c | 109 |
| expr_219 | ExprNode | (unique, 0x10000111, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x35ba5c | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000111, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | store | 0x35ba60 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24100, 8) | — | — |
| stmt_224 | StmtNode | store | 0x35ba60 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x22800, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x35ba60 | 113 |
| expr_227 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdf, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x35ba60 | 114 |
| expr_229 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x35ba60 | 115 |
| expr_231 | ExprNode | (unique, 0x10000121, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x35ba60 | 116 |
| expr_233 | ExprNode | (unique, 0x10000131, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x35ba60 | 117 |
| expr_235 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000121, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x35ba60 | 118 |
| expr_237 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000131, 8), (const, 0x20, 8) | — | — |
| stmt_238 | StmtNode | call | 0x35ba64 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_240 | StmtNode | assignment | 0x35ba64 | 120 |
| expr_241 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe3, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x35ba68 | 121 |
| expr_243 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x35ba68 | 122 |
| expr_245 | ExprNode | None (ram, 0x35ba80, 1), (unique, 0x31300, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x35ba70 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x35ba74 | 124 |
| expr_249 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000020d, 8), (const, 0x250, 8) | — | — |
| stmt_250 | StmtNode | load | 0x35ba74 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x35ba74 | 126 |
| expr_253 | ExprNode | (unique, 0x1000020d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x35ba74 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000215, 8) | — | — |
| stmt_256 | StmtNode | call | 0x35ba78 | 128 |
| expr_257 | ExprNode | None (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x35ba78 | 129 |
| expr_259 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x35ba7c | 130 |
| expr_261 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_262 | StmtNode | assignment | 0x35ba80 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x35ba80 | 132 |
| expr_265 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x35ba80 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x35ba80 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | return | 0x35baa0 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x35baa0 | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x35baa0 | 137 |
| expr_275 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_276 | StmtNode | return | 0x35baa0 | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x35baa0 | 139 |
| expr_279 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_280 | StmtNode | return | 0x35baa0 | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35b980 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 1 | 0x35b98c | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x100001c9, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100001c9, 8),... | inferred |
| 2 | 0x35b98c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x33, 4) | inferred |
| 3 | 0x35b98c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x33, 4) | inferred |
| 4 | 0x35b98c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x33, 4) | inferred |
| 5 | 0x35b98c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x33, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x33, 4) | inferred |
| 6 | 0x35b98c | (unique, 0x100001c9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c9, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x35b990 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x35b990 | if ((unique, 0x31600, 1)) goto (ram, 0x35ba7c, 1) |  | (ram, 0x35ba7c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x35b994 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 10 | 0x35b9a0 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x100001d1, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100001d1, 8),... | inferred |
| 11 | 0x35b9a0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x40, 4) | inferred |
| 12 | 0x35b9a0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x40, 4) | inferred |
| 13 | 0x35b9a0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x40, 4) | inferred |
| 14 | 0x35b9a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x40, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x40, 4) | inferred |
| 15 | 0x35b9a0 | (unique, 0x100001d1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d1, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x35b9a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x35b9a4 | if ((unique, 0x31600, 1)) goto (ram, 0x35ba7c, 1) |  | (ram, 0x35ba7c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x35b9a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 19 | 0x35b9b4 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x100001d9, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100001d9, 8),... | inferred |
| 20 | 0x35b9b4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x4d, 4) | inferred |
| 21 | 0x35b9b4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x4d, 4) | inferred |
| 22 | 0x35b9b4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x4d, 4) | inferred |
| 23 | 0x35b9b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4d, 4) | inferred |
| 24 | 0x35b9b4 | (unique, 0x100001d9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d9, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x35b9b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x35b9b8 | if ((unique, 0x31600, 1)) goto (ram, 0x35ba7c, 1) |  | (ram, 0x35ba7c, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x35b9c4 | (unique, 0x2400, 1) = int_sless((unique, 0x100001e1, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x100001e1, 4), (const, 0x1, 4) | inferred |
| 28 | 0x35b9c4 | if ((unique, 0x2400, 1)) goto (ram, 0x35ba80, 1) |  | (ram, 0x35ba80, 1), (unique, 0x2400, 1) | inferred |
| 29 | 0x35b9c4 | (unique, 0x100001e1, 4) = cast((stack, 0xffffffffffffffac, 4)) | (unique, 0x100001e1, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 30 | 0x35b9d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 31 | 0x35b9d0 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 32 | 0x35b9d0 | (unique, 0x10000071, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x35b9d0 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 34 | 0x35b9d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 35 | 0x35b9d8 | (unique, 0x10000079, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x10000079, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 36 | 0x35b9d8 | (register, 0x40a8, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (unique, 0x10000079, 8), (const, 0x10, 8) | inferred |
| 37 | 0x35b9dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x35b9dc | if ((unique, 0x31600, 1)) goto (ram, 0x35b9f4, 1) |  | (ram, 0x35b9f4, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x35b9ec | (unique, 0x100001ed, 8) = (unique, 0x100001e5, 8) + (const, 0x250, 8) | (unique, 0x100001ed, 8) | (unique, 0x100001e5, 8), (const, 0x250, 8) | exact |
| 40 | 0x35b9ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x35b9ec | (unique, 0x100001e5, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001e5, 8) | (ram, 0x99a358, 8) | inferred |
| 42 | 0x35b9ec | (unique, 0xc200, 8) = cast((unique, 0x100001ed, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ed, 8) | inferred |
| 43 | 0x35b9f0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 44 | 0x35b9f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x76, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x76, 4) | inferred |
| 45 | 0x35b9f4 | *((unique, 0x10000091, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4) | exact |
| 46 | 0x35b9f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x79, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x79, 4) | inferred |
| 47 | 0x35b9f4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 48 | 0x35b9f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 49 | 0x35b9f4 | (unique, 0x10000091, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x35b9f8 | *((unique, 0x100001b1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b1, 8), (const, 0x0, 4) | exact |
| 51 | 0x35b9f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7d, 4) | inferred |
| 52 | 0x35b9f8 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x100001a9, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 53 | 0x35b9f8 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x4, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100001a9, 8), (const, 0x4, 8) | inferred |
| 54 | 0x35b9f8 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x100001b9, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 55 | 0x35b9f8 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x8, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8), (const, 0x8, 8) | inferred |
| 56 | 0x35b9f8 | *((unique, 0x100001c1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c1, 8), (const, 0x0, 4) | exact |
| 57 | 0x35b9fc | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 58 | 0x35b9fc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 59 | 0x35b9fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x83, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x83, 4) | inferred |
| 60 | 0x35b9fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x85, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x85, 4) | inferred |
| 61 | 0x35b9fc | (unique, 0x100000a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x100000a9, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 62 | 0x35b9fc | (unique, 0x100000b9, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x100000b9, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 63 | 0x35b9fc | (unique, 0xef00, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a9, 8), (const, 0x18, 8) | inferred |
| 64 | 0x35b9fc | (unique, 0x74100, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (unique, 0x100000b9, 8), (const, 0x20, 8) | inferred |
| 65 | 0x35ba00 | *((register, 0x40a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | exact |
| 66 | 0x35ba00 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x88, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x88, 4) | inferred |
| 67 | 0x35ba0c | (unique, 0x4fd00, 4) = int_mult((stack, 0xffffffffffffffac, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x2, 4) | inferred |
| 68 | 0x35ba10 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x4fd00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x4fd00, 4) | exact |
| 69 | 0x35ba14 | (unique, 0x7d00, 4) = int_mult((stack, 0xffffffffffffffa8, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2, 4) | inferred |
| 70 | 0x35ba14 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x7d00, 4) | exact |
| 71 | 0x35ba14 | (register, 0x40a8, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40a8, 8) | (unique, 0x23d00, 4) | inferred |
| 72 | 0x35ba20 | (unique, 0x100001fd, 8) = (unique, 0x100001f5, 8) + (const, 0x248, 8) | (unique, 0x100001fd, 8) | (unique, 0x100001f5, 8), (const, 0x248, 8) | exact |
| 73 | 0x35ba20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x35ba20 | (unique, 0x100001f5, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001f5, 8) | (ram, 0x99a358, 8) | inferred |
| 75 | 0x35ba20 | (unique, 0xc200, 8) = cast((unique, 0x100001fd, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fd, 8) | inferred |
| 76 | 0x35ba24 | (unique, 0x10000205, 8) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (unique, 0x10000205, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 77 | 0x35ba24 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa4, 4) | inferred |
| 78 | 0x35ba24 | (register, 0x4000, 8) = cast((unique, 0x10000205, 8)) | (register, 0x4000, 8) | (unique, 0x10000205, 8) | inferred |
| 79 | 0x35ba28 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 80 | 0x35ba28 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa6, 4) | inferred |
| 81 | 0x35ba28 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x100000c9, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 82 | 0x35ba28 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c9, 8), (const, 0x10, 8) | inferred |
| 83 | 0x35ba2c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x35ba2c | if ((unique, 0x31600, 1)) goto (ram, 0x35ba7c, 1) |  | (ram, 0x35ba7c, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x35ba38 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40a8, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 86 | 0x35ba38 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xad, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xad, 4) | inferred |
| 87 | 0x35ba3c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x35ba3c | (unique, 0x100000d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x100000d9, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 89 | 0x35ba3c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d9, 8), (const, 0x10, 8) | inferred |
| 90 | 0x35ba40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000181, 8) | exact |
| 91 | 0x35ba40 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 92 | 0x35ba40 | (unique, 0x10000181, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 93 | 0x35ba44 | (unique, 0x23d00, 4) = (stack, 0xffffffffffffffa8, 4) + (stack, 0xffffffffffffffac, 4) | (unique, 0x23d00, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffac, 4) | exact |
| 94 | 0x35ba4c | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 95 | 0x35ba50 | (unique, 0xab00, 8) = int_zext((unique, 0x4fd00, 4)) | (unique, 0xab00, 8) | (unique, 0x4fd00, 4) | inferred |
| 96 | 0x35ba50 | (unique, 0x22800, 8) = ptradd((unique, 0x24100, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x24100, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 97 | 0x35ba54 | (unique, 0x7d00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 98 | 0x35ba54 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x7d00, 4) | exact |
| 99 | 0x35ba58 | *((unique, 0x100000f9, 8)) = (stack, 0xffffffffffffff9c, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f9, 8), (stack, 0xfffffffffffff... | exact |
| 100 | 0x35ba58 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffac, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffac... | exact |
| 101 | 0x35ba58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd7, 4) | inferred |
| 102 | 0x35ba58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd9, 4) | inferred |
| 103 | 0x35ba58 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 104 | 0x35ba58 | (unique, 0x100000f9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 105 | 0x35ba58 | (unique, 0x10000101, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x10000101, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 106 | 0x35ba58 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000101, 8), (const, 0x4, 8) | inferred |
| 107 | 0x35ba5c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | exact |
| 108 | 0x35ba5c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdb, 4) | inferred |
| 109 | 0x35ba5c | (unique, 0x10000111, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x10000111, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 110 | 0x35ba5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000111, 8), (const, 0x8, 8) | inferred |
| 111 | 0x35ba60 | *((unique, 0xef00, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24100, 8) | exact |
| 112 | 0x35ba60 | *((unique, 0x74100, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x22800, 8) | exact |
| 113 | 0x35ba60 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdf, 4) | inferred |
| 114 | 0x35ba60 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe1, 4) | inferred |
| 115 | 0x35ba60 | (unique, 0x10000121, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x10000121, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 116 | 0x35ba60 | (unique, 0x10000131, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x10000131, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 117 | 0x35ba60 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000121, 8), (const, 0x18, 8) | inferred |
| 118 | 0x35ba60 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (unique, 0x10000131, 8), (const, 0x20, 8) | inferred |
| 119 | 0x35ba64 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23d00, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 120 | 0x35ba64 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe3, 4) | inferred |
| 121 | 0x35ba68 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 122 | 0x35ba68 | if ((unique, 0x31300, 1)) goto (ram, 0x35ba80, 1) |  | (ram, 0x35ba80, 1), (unique, 0x31300, 1) | inferred |
| 123 | 0x35ba70 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 124 | 0x35ba74 | (unique, 0x10000215, 8) = (unique, 0x1000020d, 8) + (const, 0x250, 8) | (unique, 0x10000215, 8) | (unique, 0x1000020d, 8), (const, 0x250, 8) | exact |
| 125 | 0x35ba74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x35ba74 | (unique, 0x1000020d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000020d, 8) | (ram, 0x99a358, 8) | inferred |
| 127 | 0x35ba74 | (unique, 0xc200, 8) = cast((unique, 0x10000215, 8)) | (unique, 0xc200, 8) | (unique, 0x10000215, 8) | inferred |
| 128 | 0x35ba78 | (register, 0x4040, 8)((unique, 0x23700, 8)) |  | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 129 | 0x35ba78 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf3, 4) | inferred |
| 130 | 0x35ba7c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 131 | 0x35ba80 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 132 | 0x35ba80 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 133 | 0x35ba80 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 134 | 0x35ba80 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 135 | 0x35baa0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 136 | 0x35baa0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 137 | 0x35baa0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 138 | 0x35baa0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 139 | 0x35baa0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 140 | 0x35baa0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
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

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x35b95c\n0x35b990"]
    BB1["Block 1\n0x35b994\n0x35b9a4"]
    BB2["Block 2\n0x35b9a8\n0x35b9b8"]
    BB3["Block 3\n0x35b9bc\n0x35b9c4"]
    BB4["Block 4\n0x35ba80\n0x35baa0"]
    BB5["Block 5\n0x35b9c8\n0x35b9dc"]
    BB6["Block 6\n0x35b9e0\n0x35b9f0"]
    BB7["Block 7\n0x35b9f4\n0x35ba2c"]
    BB8["Block 8\n0x35ba30\n0x35ba68"]
    BB9["Block 9\n0x35ba80\n0x35baa0"]
    BB10["Block 10\n0x35ba6c\n0x35ba78"]
    BB11["Block 11\n0x35ba7c\n0x35baa0"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35b95c | 0x35b990 | 0 | 2 |
| 1 | 0x35b994 | 0x35b9a4 | 1 | 2 |
| 2 | 0x35b9a8 | 0x35b9b8 | 1 | 2 |
| 3 | 0x35b9bc | 0x35b9c4 | 1 | 2 |
| 4 | 0x35ba80 | 0x35baa0 | 1 | 0 |
| 5 | 0x35b9c8 | 0x35b9dc | 1 | 2 |
| 6 | 0x35b9e0 | 0x35b9f0 | 1 | 1 |
| 7 | 0x35b9f4 | 0x35ba2c | 2 | 2 |
| 8 | 0x35ba30 | 0x35ba68 | 1 | 2 |
| 9 | 0x35ba80 | 0x35baa0 | 1 | 0 |
| 10 | 0x35ba6c | 0x35ba78 | 1 | 1 |
| 11 | 0x35ba7c | 0x35baa0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x35b95c\n0x35b993"]
    BB1["Block 1\n0x35b994\n0x35b9a7"]
    BB2["Block 2\n0x35b9a8\n0x35b9bb"]
    BB3["Block 3\n0x35b9bc\n0x35b9c7"]
    BB4["Block 4\n0x35b9c8\n0x35b9df"]
    BB5["Block 5\n0x35b9e0\n0x35b9f3"]
    BB6["Block 6\n0x35b9f4\n0x35ba2f"]
    BB7["Block 7\n0x35ba30\n0x35ba6b"]
    BB8["Block 8\n0x35ba6c\n0x35ba7b"]
    BB9["Block 9\n0x35ba7c\n0x35ba7f"]
    BB10["Block 10\n0x35ba80\n0x35baa3"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35b95c | 0x35b993 | 14 |
| 1 | 0x35b994 | 0x35b9a7 | 5 |
| 2 | 0x35b9a8 | 0x35b9bb | 5 |
| 3 | 0x35b9bc | 0x35b9c7 | 3 |
| 4 | 0x35b9c8 | 0x35b9df | 6 |
| 5 | 0x35b9e0 | 0x35b9f3 | 5 |
| 6 | 0x35b9f4 | 0x35ba2f | 15 |
| 7 | 0x35ba30 | 0x35ba6b | 15 |
| 8 | 0x35ba6c | 0x35ba7b | 4 |
| 9 | 0x35ba7c | 0x35ba7f | 1 |
| 10 | 0x35ba80 | 0x35baa3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 3 | 9 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | skin | RpSkin * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0x100001b1, 8) |
| global_write | addr: (unique, 0x100001c1, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x100000f9, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpSkinSplitDataStreamRead["_rpSkinSplitDataStreamRead"]
    _rpSkinSplitDataStreamRead_caller["_rpSkinSplitDataStreamRead"]
    _rpSkinSplitDataStreamRead_caller --> _rpSkinSplitDataStreamRead
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    _rpSkinSplitDataStreamRead -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    _rpSkinSplitDataStreamRead -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    _rpSkinSplitDataStreamRead -->|"call"| RwStreamReadInt32_callee
    None_callee[""]
    _rpSkinSplitDataStreamRead --->|"indirect"| None_callee
    None_callee[""]
    _rpSkinSplitDataStreamRead --->|"indirect"| None_callee
    memset_callee["memset"]
    _rpSkinSplitDataStreamRead -->|"call"| memset_callee
    RwStreamRead_callee["RwStreamRead"]
    _rpSkinSplitDataStreamRead -->|"call"| RwStreamRead_callee
    None_callee[""]
    _rpSkinSplitDataStreamRead --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpSkinSplitDataStreamRead` | `—` | `0x32d520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x35b98c` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x35b9a0` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x35b9b4` | No | Yes | RwStreamReadInt32 |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35b9f0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35ba24` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x35ba38` | No | Yes | memset |
| `RwStreamRead` | `—` | `0x3291a0` | `0x35ba64` | No | Yes | RwStreamRead |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35ba78` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947b40` | — | — | DATA | No | Yes |
| `0x32d52c` | _rpSkinSplitDataStreamRead | — | COMPUTED_CALL | Yes | Yes |
| `0x867f08` | — | — | INDIRECTION | No | Yes |
| `0x88c750` | — | — | DATA | No | Yes |
