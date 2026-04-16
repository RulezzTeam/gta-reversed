# Function: `_rwMipmapRasterSetFromImage8888`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33ac60` |
| **Signature** | `RwBool _rwMipmapRasterSetFromImage8888(RwUInt8 * rasPixels, RwInt32 rasStride, RwImage * image, RwInt32 level)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x33ac60` .. `0x33ad8f` |

## Function Metadata

**Comment:**

imrascnv.cpp:636
DWARF DIE: 9973
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33ac60
 * Signature: RwBool _rwMipmapRasterSetFromImage8888(RwUInt8 * rasPixels, RwInt32 rasStride, RwImage * image, RwInt32 level)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x40d8, 8) | (global)
 * TYPE: undefined * | undefined
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwImage * | RwImage
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: long | long
 */

/* imrascnv.cpp:636
   DWARF DIE: 9973
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwMipmapRasterSetFromImage8888
                 (RwUInt8 *rasPixels,RwInt32 rasStride,RwImage *image,RwInt32 level)

{
  int iVar1;
  int iVar2;
  int iVar3;
  RwUInt8 *pRVar4;
  long lVar5;
  int iVar6;
  RwUInt8 *pRVar7;
  code *pcVar8;
  byte local_68;
  byte local_67;
  byte local_66;
  byte local_65;
  
                    /* Unresolved local var: RwInt32 y@[???]
                       Unresolved local var: RwInt32 targetHeight@[???]
                       Unresolved local var: RwUInt8 * imagePixels@[???]
                       Unresolved local var: mipmapPixFn getMipmapTexel@[???]
                       Unresolved local var: RwInt32 targetWidth@[???]
                       Unresolved local var: RwInt32 yStep@[???]
                       Unresolved local var: RwInt32 xStep@[???]
                       Unresolved local var: RwInt32 x@[???] */
  iVar1 = image->height >> (level & 0x1fU);
  if (0 < iVar1) {
    iVar3 = image->stride;
    pRVar7 = image->cpPixels;
    pcVar8 = *(code **)((long)image->depth * 8 + 0x921e18);
    iVar2 = image->width >> (level & 0x1fU);
    iVar6 = 0;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt8 * inCur@[???]
                       Unresolved local var: RwUInt32 * outCur@[???] */
      if (0 < iVar2) {
        lVar5 = 0;
        pRVar4 = pRVar7;
        do {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwRGBA colOut@[???] */
          (*pcVar8)(&local_68,pRVar4,image,level);
          *(uint *)(rasPixels + lVar5 * 4) =
               (uint)local_65 << 0x18 | (uint)local_68 << 0x10 | (uint)local_67 << 8 |
               (uint)local_66;
          lVar5 = lVar5 + 1;
          pRVar4 = pRVar4 + (1 << (ulong)(level & 0x1f));
        } while (iVar2 != (int)lVar5);
      }
      iVar6 = iVar6 + 1;
      pRVar7 = pRVar7 + (iVar3 << (ulong)(level & 0x1f));
      rasPixels = rasPixels + rasStride;
    } while (iVar6 != iVar1);
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33ac84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x33ac84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x33ac90` | **INT_AND** | `(unique, 0x25b00, 4)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3 | `0x33ac90` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 4 | `0x33ac9c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x25d00, 4)` | Signed integer less-than (<) |
| 5 | `0x33ac9c` | **CBRANCH** | `` | `(ram, 0x33ad6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x33aca0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x33aca0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 8 | `0x33aca0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x33aca0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x33aca8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x33aca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x33acb0` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x33acb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x33acb4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x33acb8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 16 | `0x33acbc` | **INT_ADD** | `(unique, 0x10000087, 8)` | `(unique, 0x8800, 8), (const, 0x921e18, 8)` | Integer addition |
| 17 | `0x33acbc` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 18 | `0x33acbc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 19 | `0x33acc4` | **INT_AND** | `(unique, 0x25b00, 4)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Bitwise AND |
| 20 | `0x33acc4` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 21 | `0x33acc8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Bitwise AND |
| 22 | `0x33acc8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x33acc8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x48000, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 24 | `0x33accc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Bitwise AND |
| 25 | `0x33accc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x33accc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 27 | `0x33acd0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4f200, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x33acd4` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x33acdc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x33ace0` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x4f200, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x33acf0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x33acf0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x33acf0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x33acf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x33acf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x33acf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x33acf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x33acf8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x25d00, 4)` | Signed integer less-than (<) |
| 39 | `0x33acf8` | **CBRANCH** | `` | `(ram, 0x33ad4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x33acfc` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x33ad00` | **COPY** | `(unique, 0x1000007f, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 42 | `0x33ad04` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000007f, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x33ad04` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x33ad04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x33ad04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x33ad04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x33ad04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x33ad04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x33ad14` | **CALLIND** | `` | `(register, 0x40d8, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (...` | Indirect (virtual/computed) function call |
| 50 | `0x33ad14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x33ad14` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x33ad14` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x33ad14` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x33ad28` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x18, 4)` | Left bit shift |
| 55 | `0x33ad28` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff9b, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x33ad2c` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4048, 4), (const, 0x10, 4)` | Left bit shift |
| 57 | `0x33ad2c` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 58 | `0x33ad2c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff98, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x33ad30` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Left bit shift |
| 60 | `0x33ad30` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28800, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 61 | `0x33ad30` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(stack, 0xffffffffffffff99, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x33ad34` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28800, 4), (register, 0x4058, 4)` | Bitwise OR |
| 63 | `0x33ad34` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(stack, 0xffffffffffffff9a, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x33ad38` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer multiplication |
| 65 | `0x33ad38` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x33ad38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 67 | `0x33ad38` | **CAST** | `(unique, 0x1000008f, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 68 | `0x33ad3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 69 | `0x33ad40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x25d00, 4), (register, 0x40b8, 4)` | Integer inequality comparison (!=) |
| 70 | `0x33ad40` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x33ad44` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x40e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x33ad48` | **CBRANCH** | `` | `(ram, 0x33ad04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x33ad4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x33ad4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x33ad4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x33ad4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x33ad50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 78 | `0x33ad54` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x33ad5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x25d00, 4)` | Integer inequality comparison (!=) |
| 80 | `0x33ad64` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x33ad68` | **CBRANCH** | `` | `(ram, 0x33acf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x33ad8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 83 | `0x33ad8c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar8 | (register, 0x40d8, 8) | ? | — | 98 | 152 | 54 |
| rasPixels | (unique, 0x24100, 8) | ? | — | 267 | 603 | 336 |
| rasPixels | (register, 0x4000, 8) | ? | — | 603 | 603 | 0 |
| rasPixels | (register, 0x40a8, 8) | ? | — | 207 | 603 | 396 |
| rasStride | (register, 0x4008, 4) | ? | — | 116 | 116 | 0 |
| image | (register, 0x4010, 8) | ? | — | 152 | 777 | 625 |
| level | (register, 0x4018, 4) | ? | — | 50 | 152 | 102 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 694 | 694 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 691 | 694 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 690 | 692 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 568 | 692 | 124 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 691 | 694 | 3 |
| iVar2 | (unique, 0x25d00, 4) | ? | — | 101 | 220 | 119 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 709 | 709 | 0 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 706 | 709 | 3 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 705 | 707 | 2 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 553 | 707 | 154 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 706 | 709 | 3 |
| iVar3 | (unique, 0x48000, 4) | ? | — | 71 | 105 | 34 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 699 | 699 | 0 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 696 | 699 | 3 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 695 | 697 | 2 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 576 | 697 | 121 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 696 | 699 | 3 |
| iVar1 | (unique, 0x25d00, 4) | ? | — | 51 | 257 | 206 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 704 | 704 | 0 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 701 | 704 | 3 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 700 | 702 | 2 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 585 | 702 | 117 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 701 | 704 | 3 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 239 | 650 | 411 |
| iVar6 | (register, 0x40c0, 4) | ? | — | 239 | 650 | 411 |
| iVar6 | (register, 0x40c0, 4) | ? | — | 649 | 650 | 1 |
| pRVar7 | (unique, 0x24100, 8) | ? | — | 246 | 624 | 378 |
| pRVar7 | (register, 0x40c8, 8) | ? | — | 246 | 779 | 533 |
| pRVar7 | (register, 0x40c8, 8) | ? | — | 87 | 624 | 537 |
| pRVar4 | (unique, 0x24100, 8) | ? | — | 228 | 605 | 377 |
| pRVar4 | (unique, 0x1000007f, 8) | ? | — | 605 | 779 | 174 |
| pRVar4 | (register, 0x40b0, 8) | ? | — | 152 | 605 | 453 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 212 | 612 | 400 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 206 | 612 | 406 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 138 | 612 | 474 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rasPixels | RwUInt8 * | 3 |
| rasStride | typedef RwInt32 sdword | 1 |
| image | RwImage * | 1 |
| level | typedef RwInt32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| rasPixels | (register, 0x40a8, 8) | 0x33acf0 | PTRADD@0x33ad38, PTRADD@0x33ad64 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x33acf0 | MULTIEQUAL@0x33ad04, MULTIEQUAL@0x33ad4c |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x33ad04 | INDIRECT@0x33ad14 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x33ad4c | MULTIEQUAL@0x33acf0 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | 0x33acf0 | MULTIEQUAL@0x33ad04, MULTIEQUAL@0x33ad4c |
| local_65 | (stack, 0xffffffffffffff9b, 1) | 0x33ad04 | INDIRECT@0x33ad14 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | 0x33ad4c | MULTIEQUAL@0x33acf0 |
| local_67 | (stack, 0xffffffffffffff99, 1) | 0x33acf0 | MULTIEQUAL@0x33ad04, MULTIEQUAL@0x33ad4c |
| local_67 | (stack, 0xffffffffffffff99, 1) | 0x33ad04 | INDIRECT@0x33ad14 |
| local_67 | (stack, 0xffffffffffffff99, 1) | 0x33ad4c | MULTIEQUAL@0x33acf0 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | 0x33acf0 | MULTIEQUAL@0x33ad04, MULTIEQUAL@0x33ad4c |
| local_66 | (stack, 0xffffffffffffff9a, 1) | 0x33ad04 | INDIRECT@0x33ad14 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | 0x33ad4c | MULTIEQUAL@0x33acf0 |
| iVar6 | (register, 0x40c0, 4) | 0x33acf0 | INT_ADD@0x33ad50 |
| pRVar7 | (register, 0x40c8, 8) | 0x33acf0 | COPY@0x33ad00, PTRADD@0x33ad54 |
| pRVar4 | (register, 0x40b0, 8) | 0x33ad04 | CALLIND@0x33ad14, PTRADD@0x33ad44 |
| lVar5 | (register, 0x40b8, 8) | 0x33ad04 | INT_MULT@0x33ad38, INT_ADD@0x33ad3c |

### SSA Def-Use Graph

Nodes: 42 | Edges: 105

## Decompiler AST

Nodes: 176 | Edges: 175

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33ac60 | — |
| block_1 | BlockNode | B1 | 0x33aca0 | — |
| block_2 | BlockNode | B2 | 0x33acf0 | — |
| block_3 | BlockNode | B3 | 0x33acfc | — |
| block_4 | BlockNode | B4 | 0x33ad04 | — |
| block_5 | BlockNode | B5 | 0x33ad4c | — |
| block_6 | BlockNode | B6 | 0x33ad6c | — |
| stmt_0 | StmtNode | load | 0x33ac84 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33ac84 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33ac90 | 2 |
| expr_5 | ExprNode | (unique, 0x25b00, 4) (register, 0x4018, 4), (const, 0x1f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x33ac90 | 3 |
| expr_7 | ExprNode | (unique, 0x25d00, 4) (unique, 0x48f00, 4), (unique, 0x25b00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x33ac9c | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x25d00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x33ac9c | 5 |
| expr_11 | ExprNode | None (ram, 0x33ad6c, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | load | 0x33aca0 | 6 |
| expr_13 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x33aca0 | 7 |
| expr_15 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x33aca0 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33aca0 | 9 |
| expr_19 | ExprNode | (unique, 0x47f00, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | load | 0x33aca8 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33aca8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x33acb0 | 12 |
| expr_25 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x33acb0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x33acb4 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x33acb8 | 15 |
| expr_31 | ExprNode | (unique, 0x8800, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x33acbc | 16 |
| expr_33 | ExprNode | (unique, 0x10000087, 8) (unique, 0x8800, 8), (const, 0x921e18, 8) | — | — |
| stmt_34 | StmtNode | load | 0x33acbc | 17 |
| expr_35 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x33acbc | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000087, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33acc4 | 19 |
| expr_39 | ExprNode | (unique, 0x25b00, 4) (register, 0x4018, 4), (const, 0x1f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x33acc4 | 20 |
| expr_41 | ExprNode | (unique, 0x25d00, 4) (unique, 0x48f00, 4), (unique, 0x25b00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x33acc8 | 21 |
| expr_43 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4018, 4), (const, 0x1f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x33acc8 | 22 |
| expr_45 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x33acc8 | 23 |
| expr_47 | ExprNode | (unique, 0x4f200, 4) (unique, 0x48000, 4), (unique, 0x4f000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x33accc | 24 |
| expr_49 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4018, 4), (const, 0x1f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x33accc | 25 |
| expr_51 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x33accc | 26 |
| expr_53 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33acd0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x4f200, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x33acd4 | 28 |
| expr_57 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x33acdc | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x33ace0 | 30 |
| expr_61 | ExprNode | (register, 0x40e0, 8) (unique, 0x4f200, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x33acf0 | 31 |
| expr_63 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x33acf0 | 32 |
| expr_65 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x24100, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33acf0 | 33 |
| expr_67 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x33acf0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x33acf0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x33acf0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x33acf0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x33acf8 | 38 |
| expr_77 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x25d00, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x33acf8 | 39 |
| expr_79 | ExprNode | None (ram, 0x33ad4c, 1), (unique, 0x2400, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x33acfc | 40 |
| expr_81 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33ad00 | 41 |
| expr_83 | ExprNode | (unique, 0x1000007f, 8) (register, 0x40c8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x33ad04 | 42 |
| expr_85 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000007f, 8), (unique, 0x24100, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x33ad04 | 43 |
| expr_87 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x33ad04 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x33ad04 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x33ad04 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x33ad04 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x33ad04 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_98 | StmtNode | call | 0x33ad14 | 49 |
| expr_99 | ExprNode | None (register, 0x40d8, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (reg... | — | — |
| stmt_100 | StmtNode | assignment | 0x33ad14 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x98, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x33ad14 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x98, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x33ad14 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x98, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x33ad14 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (const, 0x98, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x33ad28 | 54 |
| expr_109 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x18, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x33ad28 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffff9b, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x33ad2c | 56 |
| expr_113 | ExprNode | (unique, 0x28200, 4) (register, 0x4048, 4), (const, 0x10, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x33ad2c | 57 |
| expr_115 | ExprNode | (unique, 0x28800, 4) (unique, 0x4fd00, 4), (unique, 0x28200, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x33ad2c | 58 |
| expr_117 | ExprNode | (register, 0x4048, 4) (stack, 0xffffffffffffff98, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x33ad30 | 59 |
| expr_119 | ExprNode | (unique, 0x28200, 4) (register, 0x4050, 4), (const, 0x8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x33ad30 | 60 |
| expr_121 | ExprNode | (unique, 0x28800, 4) (unique, 0x28800, 4), (unique, 0x28200, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x33ad30 | 61 |
| expr_123 | ExprNode | (register, 0x4050, 4) (stack, 0xffffffffffffff99, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x33ad34 | 62 |
| expr_125 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28800, 4), (register, 0x4058, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x33ad34 | 63 |
| expr_127 | ExprNode | (register, 0x4058, 4) (stack, 0xffffffffffffff9a, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x33ad38 | 64 |
| expr_129 | ExprNode | (unique, 0xda00, 8) (register, 0x40b8, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x33ad38 | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (register, 0x40a8, 8), (unique, 0xda00, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | store | 0x33ad38 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008f, 8), (unique, 0x5a100, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x33ad38 | 67 |
| expr_135 | ExprNode | (unique, 0x1000008f, 8) (unique, 0xe300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x33ad3c | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x33ad40 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x25d00, 4), (register, 0x40b8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x33ad40 | 70 |
| expr_141 | ExprNode | (register, 0x40b8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x33ad44 | 71 |
| expr_143 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (register, 0x40e0, 8), (const, 0x... | — | — |
| stmt_144 | StmtNode | branch | 0x33ad48 | 72 |
| expr_145 | ExprNode | None (ram, 0x33ad04, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x33ad4c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x33ad4c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x33ad4c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x33ad4c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x33ad50 | 77 |
| expr_155 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x33ad54 | 78 |
| expr_157 | ExprNode | (unique, 0x24100, 8) (register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_158 | StmtNode | assignment | 0x33ad5c | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x25d00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x33ad64 | 80 |
| expr_161 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_162 | StmtNode | branch | 0x33ad68 | 81 |
| expr_163 | ExprNode | None (ram, 0x33acf0, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | return | 0x33ad8c | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x33ad8c | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33ac84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x33ac84 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 2 | 0x33ac90 | (unique, 0x25b00, 4) = int_and((register, 0x4018, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 3 | 0x33ac90 | (unique, 0x25d00, 4) = int_sright((unique, 0x48f00, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (unique, 0x48f00, 4), (unique, 0x25b00, 4) | inferred |
| 4 | 0x33ac9c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x25d00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x25d00, 4) | inferred |
| 5 | 0x33ac9c | if ((unique, 0x2400, 1)) goto (ram, 0x33ad6c, 1) |  | (ram, 0x33ad6c, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x33aca0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x33aca0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 8 | 0x33aca0 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 9 | 0x33aca0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 10 | 0x33aca8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x33aca8 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 12 | 0x33acb0 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x33acb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 14 | 0x33acb4 | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 15 | 0x33acb8 | (unique, 0x8800, 8) = int_mult((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x8800, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 16 | 0x33acbc | (unique, 0x10000087, 8) = (unique, 0x8800, 8) + (const, 0x921e18, 8) | (unique, 0x10000087, 8) | (unique, 0x8800, 8), (const, 0x921e18, 8) | exact |
| 17 | 0x33acbc | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 18 | 0x33acbc | (unique, 0xcb00, 8) = cast((unique, 0x10000087, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000087, 8) | inferred |
| 19 | 0x33acc4 | (unique, 0x25b00, 4) = int_and((register, 0x4018, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 20 | 0x33acc4 | (unique, 0x25d00, 4) = int_sright((unique, 0x48f00, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (unique, 0x48f00, 4), (unique, 0x25b00, 4) | inferred |
| 21 | 0x33acc8 | (unique, 0x4ee00, 4) = int_and((register, 0x4018, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 22 | 0x33acc8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 23 | 0x33acc8 | (unique, 0x4f200, 4) = int_left((unique, 0x48000, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x48000, 4), (unique, 0x4f000, 8) | inferred |
| 24 | 0x33accc | (unique, 0x4ee00, 4) = int_and((register, 0x4018, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 25 | 0x33accc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 26 | 0x33accc | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 27 | 0x33acd0 | (register, 0x4040, 8) = int_sext((unique, 0x4f200, 4)) | (register, 0x4040, 8) | (unique, 0x4f200, 4) | inferred |
| 28 | 0x33acd4 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x33acdc | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 30 | 0x33ace0 | (register, 0x40e0, 8) = int_sext((unique, 0x4f200, 4)) | (register, 0x40e0, 8) | (unique, 0x4f200, 4) | inferred |
| 31 | 0x33acf0 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 32 | 0x33acf0 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x24100, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x24100, 8) | inferred |
| 33 | 0x33acf0 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 34 | 0x33acf0 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 35 | 0x33acf0 | (stack, 0xffffffffffffff99, 1) = phi((stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1) | inferred |
| 36 | 0x33acf0 | (stack, 0xffffffffffffff9a, 1) = phi((stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1) | inferred |
| 37 | 0x33acf0 | (stack, 0xffffffffffffff9b, 1) = phi((stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9b, 1)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9b, 1) | inferred |
| 38 | 0x33acf8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x25d00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x25d00, 4) | inferred |
| 39 | 0x33acf8 | if ((unique, 0x2400, 1)) goto (ram, 0x33ad4c, 1) |  | (ram, 0x33ad4c, 1), (unique, 0x2400, 1) | inferred |
| 40 | 0x33acfc | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x33ad00 | (unique, 0x1000007f, 8) = copy((register, 0x40c8, 8)) | (unique, 0x1000007f, 8) | (register, 0x40c8, 8) | inferred |
| 42 | 0x33ad04 | (register, 0x40b0, 8) = phi((unique, 0x1000007f, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (unique, 0x1000007f, 8), (unique, 0x24100, 8) | inferred |
| 43 | 0x33ad04 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x33ad04 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 45 | 0x33ad04 | (stack, 0xffffffffffffff99, 1) = phi((stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1) | inferred |
| 46 | 0x33ad04 | (stack, 0xffffffffffffff9a, 1) = phi((stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1) | inferred |
| 47 | 0x33ad04 | (stack, 0xffffffffffffff9b, 1) = phi((stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9b, 1)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9b, 1) | inferred |
| 48 | 0x33ad04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 49 | 0x33ad14 | (register, 0x40d8, 8)((unique, 0x23700, 8), (register, 0x40b0, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (register, 0x40d8, 8), (unique, 0x23700, 8), (register, 0x40b0, 8),... | inferred |
| 50 | 0x33ad14 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x98, 4) | inferred |
| 51 | 0x33ad14 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x98, 4) | inferred |
| 52 | 0x33ad14 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x98, 4) | inferred |
| 53 | 0x33ad14 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x98, 4) | inferred |
| 54 | 0x33ad28 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x18, 4) | inferred |
| 55 | 0x33ad28 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffff9b, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff9b, 1) | inferred |
| 56 | 0x33ad2c | (unique, 0x28200, 4) = int_left((register, 0x4048, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4048, 4), (const, 0x10, 4) | inferred |
| 57 | 0x33ad2c | (unique, 0x28800, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x4fd00, 4), (unique, 0x28200, 4) | inferred |
| 58 | 0x33ad2c | (register, 0x4048, 4) = int_zext((stack, 0xffffffffffffff98, 1)) | (register, 0x4048, 4) | (stack, 0xffffffffffffff98, 1) | inferred |
| 59 | 0x33ad30 | (unique, 0x28200, 4) = int_left((register, 0x4050, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (register, 0x4050, 4), (const, 0x8, 4) | inferred |
| 60 | 0x33ad30 | (unique, 0x28800, 4) = int_or((unique, 0x28800, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x28800, 4), (unique, 0x28200, 4) | inferred |
| 61 | 0x33ad30 | (register, 0x4050, 4) = int_zext((stack, 0xffffffffffffff99, 1)) | (register, 0x4050, 4) | (stack, 0xffffffffffffff99, 1) | inferred |
| 62 | 0x33ad34 | (unique, 0x5a100, 4) = int_or((unique, 0x28800, 4), (register, 0x4058, 4)) | (unique, 0x5a100, 4) | (unique, 0x28800, 4), (register, 0x4058, 4) | inferred |
| 63 | 0x33ad34 | (register, 0x4058, 4) = int_zext((stack, 0xffffffffffffff9a, 1)) | (register, 0x4058, 4) | (stack, 0xffffffffffffff9a, 1) | inferred |
| 64 | 0x33ad38 | (unique, 0xda00, 8) = int_mult((register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 65 | 0x33ad38 | (unique, 0xe300, 8) = ptradd((register, 0x40a8, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40a8, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 66 | 0x33ad38 | *((unique, 0x1000008f, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008f, 8), (unique, 0x5a100, 4) | exact |
| 67 | 0x33ad38 | (unique, 0x1000008f, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000008f, 8) | (unique, 0xe300, 8) | inferred |
| 68 | 0x33ad3c | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 69 | 0x33ad40 | (register, 0x108, 1) = int_notequal((unique, 0x25d00, 4), (register, 0x40b8, 4)) | (register, 0x108, 1) | (unique, 0x25d00, 4), (register, 0x40b8, 4) | inferred |
| 70 | 0x33ad40 | (register, 0x40b8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 71 | 0x33ad44 | (unique, 0x24100, 8) = ptradd((register, 0x40b0, 8), (register, 0x40e0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (register, 0x40e0, 8), (const, 0x1, 8) | inferred |
| 72 | 0x33ad48 | if ((register, 0x108, 1)) goto (ram, 0x33ad04, 1) |  | (ram, 0x33ad04, 1), (register, 0x108, 1) | inferred |
| 73 | 0x33ad4c | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 74 | 0x33ad4c | (stack, 0xffffffffffffff99, 1) = phi((stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1) | inferred |
| 75 | 0x33ad4c | (stack, 0xffffffffffffff9a, 1) = phi((stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1) | inferred |
| 76 | 0x33ad4c | (stack, 0xffffffffffffff9b, 1) = phi((stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9b, 1)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9b, 1) | inferred |
| 77 | 0x33ad50 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 78 | 0x33ad54 | (unique, 0x24100, 8) = ptradd((register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 79 | 0x33ad5c | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x25d00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x25d00, 4) | inferred |
| 80 | 0x33ad64 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 81 | 0x33ad68 | if ((register, 0x108, 1)) goto (ram, 0x33acf0, 1) |  | (ram, 0x33acf0, 1), (register, 0x108, 1) | inferred |
| 82 | 0x33ad8c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 83 | 0x33ad8c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined1 | local | 0 | 0 | 0 |
| -103 | local_67 | undefined1 | local | 0 | 0 | 0 |
| -102 | local_66 | undefined1 | local | 0 | 0 | 0 |
| -101 | local_65 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x33ac60\n0x33ac9c"]
    BB1["Block 1\n0x33aca0\n0x33acec"]
    BB2["Block 2\n0x33acf0\n0x33acf8"]
    BB3["Block 3\n0x33acfc\n0x33ad00"]
    BB4["Block 4\n0x33ad04\n0x33ad48"]
    BB5["Block 5\n0x33ad4c\n0x33ad68"]
    BB6["Block 6\n0x33ad6c\n0x33ad8c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33ac60 | 0x33ac9c | 0 | 2 |
| 1 | 0x33aca0 | 0x33acec | 1 | 1 |
| 2 | 0x33acf0 | 0x33acf8 | 2 | 2 |
| 3 | 0x33acfc | 0x33ad00 | 1 | 1 |
| 4 | 0x33ad04 | 0x33ad48 | 2 | 2 |
| 5 | 0x33ad4c | 0x33ad68 | 2 | 2 |
| 6 | 0x33ad6c | 0x33ad8c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x33ac60\n0x33ac9f"]
    BB1["Block 1\n0x33aca0\n0x33acef"]
    BB2["Block 2\n0x33acf0\n0x33acfb"]
    BB3["Block 3\n0x33acfc\n0x33ad03"]
    BB4["Block 4\n0x33ad04\n0x33ad4b"]
    BB5["Block 5\n0x33ad4c\n0x33ad6b"]
    BB6["Block 6\n0x33ad6c\n0x33ad8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33ac60 | 0x33ac9f | 16 |
| 1 | 0x33aca0 | 0x33acef | 20 |
| 2 | 0x33acf0 | 0x33acfb | 3 |
| 3 | 0x33acfc | 0x33ad03 | 2 |
| 4 | 0x33ad04 | 0x33ad4b | 18 |
| 5 | 0x33ad4c | 0x33ad6b | 8 |
| 6 | 0x33ad6c | 0x33ad8f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rasPixels | RwUInt8 * |
| parameter | rasStride | typedef RwInt32 sdword |
| parameter | image | RwImage * |
| parameter | level | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x40d8, 8) |
| global_write | addr: (unique, 0x1000008f, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwMipmapRasterSetFromImage8888["_rwMipmapRasterSetFromImage8888"]
    None_callee[""]
    _rwMipmapRasterSetFromImage8888 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x40d8, 8)` | `—` | `(register, 0x40d8, 8)` | `0x33ad14` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x866db8` | — | — | INDIRECTION | No | Yes |
| `0x888058` | — | — | DATA | No | Yes |
