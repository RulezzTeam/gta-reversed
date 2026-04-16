# Function: `_rwMipmapRasterSetFromImage888`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33ad90` |
| **Signature** | `RwBool _rwMipmapRasterSetFromImage888(RwUInt8 * rasPixels, RwInt32 rasStride, RwImage * image, RwInt32 level)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x33ad90` .. `0x33aebb` |

## Function Metadata

**Comment:**

imrascnv.cpp:690
DWARF DIE: 9a87
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33ad90
 * Signature: RwBool _rwMipmapRasterSetFromImage888(RwUInt8 * rasPixels, RwInt32 rasStride, RwImage * image, RwInt32 level)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x40d8, 8) | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: undefined * | undefined
 * TYPE: long | long
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwImage * | RwImage
 */

/* imrascnv.cpp:690
   DWARF DIE: 9a87
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwMipmapRasterSetFromImage888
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
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwRGBA colOut@[???] */
          (*pcVar8)(&local_68,pRVar4,image,level);
          pRVar4 = pRVar4 + (1 << (ulong)(level & 0x1f));
          *(uint *)(rasPixels + lVar5 * 4) =
               (uint)local_67 << 8 | (uint)local_68 << 0x10 | (uint)local_66 | 0xff000000;
          lVar5 = lVar5 + 1;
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
| 0 | `0x33adb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x33adb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x33adc0` | **INT_AND** | `(unique, 0x25b00, 4)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3 | `0x33adc0` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 4 | `0x33adcc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x25d00, 4)` | Signed integer less-than (<) |
| 5 | `0x33adcc` | **CBRANCH** | `` | `(ram, 0x33ae98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x33add0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x33add0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 8 | `0x33add0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x33add0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x33add8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x33add8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x33ade0` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x33ade0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x33ade4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x33ade8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 16 | `0x33adec` | **INT_ADD** | `(unique, 0x1000006b, 8)` | `(unique, 0x8800, 8), (const, 0x921e18, 8)` | Integer addition |
| 17 | `0x33adec` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 18 | `0x33adec` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 19 | `0x33adf4` | **INT_AND** | `(unique, 0x25b00, 4)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Bitwise AND |
| 20 | `0x33adf4` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 21 | `0x33adf8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Bitwise AND |
| 22 | `0x33adf8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x33adf8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x48000, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 24 | `0x33adfc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Bitwise AND |
| 25 | `0x33adfc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x33adfc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 27 | `0x33ae00` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4f200, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x33ae04` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x33ae0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x33ae10` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x4f200, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x33ae20` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x33ae20` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x33ae20` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x33ae20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x33ae20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x33ae20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x33ae28` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x25d00, 4)` | Signed integer less-than (<) |
| 38 | `0x33ae28` | **CBRANCH** | `` | `(ram, 0x33ae78, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x33ae2c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x33ae30` | **COPY** | `(unique, 0x10000063, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 41 | `0x33ae34` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000063, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x33ae34` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x33ae34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x33ae34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x33ae34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x33ae34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x33ae44` | **CALLIND** | `` | `(register, 0x40d8, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (...` | Indirect (virtual/computed) function call |
| 48 | `0x33ae44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x33ae44` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x33ae44` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x33ae54` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x40e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x33ae58` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Left bit shift |
| 53 | `0x33ae58` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff99, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x33ae5c` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4048, 4), (const, 0x10, 4)` | Left bit shift |
| 55 | `0x33ae5c` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 56 | `0x33ae5c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff98, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x33ae60` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28400, 4), (register, 0x4050, 4)` | Bitwise OR |
| 58 | `0x33ae60` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(stack, 0xffffffffffffff9a, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x33ae64` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x5a100, 4), (const, 0xff000000, 4)` | Bitwise OR |
| 60 | `0x33ae68` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer multiplication |
| 61 | `0x33ae68` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x33ae68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 63 | `0x33ae68` | **CAST** | `(unique, 0x10000073, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 64 | `0x33ae6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 65 | `0x33ae70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x25d00, 4), (register, 0x40b8, 4)` | Integer inequality comparison (!=) |
| 66 | `0x33ae70` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x33ae74` | **CBRANCH** | `` | `(ram, 0x33ae34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x33ae78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x33ae78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x33ae78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x33ae7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 72 | `0x33ae80` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x33ae88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x25d00, 4)` | Integer inequality comparison (!=) |
| 74 | `0x33ae90` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x33ae94` | **CBRANCH** | `` | `(ram, 0x33ae20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x33aeb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 77 | `0x33aeb8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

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
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 682 | 682 | 0 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 679 | 682 | 3 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 678 | 680 | 2 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 562 | 680 | 118 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 679 | 682 | 3 |
| iVar3 | (unique, 0x48000, 4) | ? | — | 71 | 105 | 34 |
| pRVar4 | (unique, 0x24100, 8) | ? | — | 165 | 590 | 425 |
| pRVar4 | (unique, 0x10000063, 8) | ? | — | 590 | 752 | 162 |
| pRVar4 | (register, 0x40b0, 8) | ? | — | 152 | 590 | 438 |
| iVar1 | (unique, 0x25d00, 4) | ? | — | 51 | 239 | 188 |
| iVar2 | (unique, 0x25d00, 4) | ? | — | 101 | 209 | 108 |
| pRVar7 | (unique, 0x24100, 8) | ? | — | 228 | 609 | 381 |
| pRVar7 | (register, 0x40c8, 8) | ? | — | 228 | 752 | 524 |
| pRVar7 | (register, 0x40c8, 8) | ? | — | 87 | 609 | 522 |
| pcVar8 | (register, 0x40d8, 8) | ? | — | 98 | 152 | 54 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 201 | 597 | 396 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 195 | 597 | 402 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 138 | 597 | 459 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 221 | 635 | 414 |
| iVar6 | (register, 0x40c0, 4) | ? | — | 221 | 635 | 414 |
| iVar6 | (register, 0x40c0, 4) | ? | — | 634 | 635 | 1 |
| rasPixels | (unique, 0x24100, 8) | ? | — | 249 | 588 | 339 |
| rasPixels | (register, 0x4000, 8) | ? | — | 588 | 588 | 0 |
| rasPixels | (register, 0x40a8, 8) | ? | — | 196 | 588 | 392 |
| rasStride | (register, 0x4008, 4) | ? | — | 116 | 116 | 0 |
| image | (register, 0x4010, 8) | ? | — | 152 | 750 | 598 |
| level | (register, 0x4018, 4) | ? | — | 50 | 152 | 102 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 672 | 672 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 669 | 672 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 668 | 670 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 554 | 670 | 116 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 669 | 672 | 3 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 677 | 677 | 0 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 674 | 677 | 3 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 673 | 675 | 2 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 539 | 675 | 136 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 674 | 677 | 3 |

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
| local_66 | (stack, 0xffffffffffffff9a, 1) | 0x33ae20 | MULTIEQUAL@0x33ae34, MULTIEQUAL@0x33ae78 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | 0x33ae34 | INDIRECT@0x33ae44 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | 0x33ae78 | MULTIEQUAL@0x33ae20 |
| pRVar4 | (register, 0x40b0, 8) | 0x33ae34 | CALLIND@0x33ae44, PTRADD@0x33ae54 |
| pRVar7 | (register, 0x40c8, 8) | 0x33ae20 | COPY@0x33ae30, PTRADD@0x33ae80 |
| lVar5 | (register, 0x40b8, 8) | 0x33ae34 | INT_MULT@0x33ae68, INT_ADD@0x33ae6c |
| iVar6 | (register, 0x40c0, 4) | 0x33ae20 | INT_ADD@0x33ae7c |
| rasPixels | (register, 0x40a8, 8) | 0x33ae20 | PTRADD@0x33ae68, PTRADD@0x33ae90 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x33ae20 | MULTIEQUAL@0x33ae34, MULTIEQUAL@0x33ae78 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x33ae34 | INDIRECT@0x33ae44 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x33ae78 | MULTIEQUAL@0x33ae20 |
| local_67 | (stack, 0xffffffffffffff99, 1) | 0x33ae20 | MULTIEQUAL@0x33ae34, MULTIEQUAL@0x33ae78 |
| local_67 | (stack, 0xffffffffffffff99, 1) | 0x33ae34 | INDIRECT@0x33ae44 |
| local_67 | (stack, 0xffffffffffffff99, 1) | 0x33ae78 | MULTIEQUAL@0x33ae20 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 93

## Decompiler AST

Nodes: 164 | Edges: 163

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33ad90 | — |
| block_1 | BlockNode | B1 | 0x33add0 | — |
| block_2 | BlockNode | B2 | 0x33ae20 | — |
| block_3 | BlockNode | B3 | 0x33ae2c | — |
| block_4 | BlockNode | B4 | 0x33ae34 | — |
| block_5 | BlockNode | B5 | 0x33ae78 | — |
| block_6 | BlockNode | B6 | 0x33ae98 | — |
| stmt_0 | StmtNode | load | 0x33adb4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33adb4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33adc0 | 2 |
| expr_5 | ExprNode | (unique, 0x25b00, 4) (register, 0x4018, 4), (const, 0x1f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x33adc0 | 3 |
| expr_7 | ExprNode | (unique, 0x25d00, 4) (unique, 0x48f00, 4), (unique, 0x25b00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x33adcc | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x25d00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x33adcc | 5 |
| expr_11 | ExprNode | None (ram, 0x33ae98, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | load | 0x33add0 | 6 |
| expr_13 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x33add0 | 7 |
| expr_15 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x33add0 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33add0 | 9 |
| expr_19 | ExprNode | (unique, 0x47f00, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | load | 0x33add8 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33add8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x33ade0 | 12 |
| expr_25 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x33ade0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x33ade4 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x33ade8 | 15 |
| expr_31 | ExprNode | (unique, 0x8800, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x33adec | 16 |
| expr_33 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x8800, 8), (const, 0x921e18, 8) | — | — |
| stmt_34 | StmtNode | load | 0x33adec | 17 |
| expr_35 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x33adec | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33adf4 | 19 |
| expr_39 | ExprNode | (unique, 0x25b00, 4) (register, 0x4018, 4), (const, 0x1f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x33adf4 | 20 |
| expr_41 | ExprNode | (unique, 0x25d00, 4) (unique, 0x48f00, 4), (unique, 0x25b00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x33adf8 | 21 |
| expr_43 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4018, 4), (const, 0x1f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x33adf8 | 22 |
| expr_45 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x33adf8 | 23 |
| expr_47 | ExprNode | (unique, 0x4f200, 4) (unique, 0x48000, 4), (unique, 0x4f000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x33adfc | 24 |
| expr_49 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4018, 4), (const, 0x1f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x33adfc | 25 |
| expr_51 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x33adfc | 26 |
| expr_53 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33ae00 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x4f200, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x33ae04 | 28 |
| expr_57 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x33ae0c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x33ae10 | 30 |
| expr_61 | ExprNode | (register, 0x40e0, 8) (unique, 0x4f200, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x33ae20 | 31 |
| expr_63 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x33ae20 | 32 |
| expr_65 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x24100, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33ae20 | 33 |
| expr_67 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x33ae20 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x33ae20 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x33ae20 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x33ae28 | 37 |
| expr_75 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x25d00, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x33ae28 | 38 |
| expr_77 | ExprNode | None (ram, 0x33ae78, 1), (unique, 0x2400, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x33ae2c | 39 |
| expr_79 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x33ae30 | 40 |
| expr_81 | ExprNode | (unique, 0x10000063, 8) (register, 0x40c8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33ae34 | 41 |
| expr_83 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000063, 8), (unique, 0x24100, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x33ae34 | 42 |
| expr_85 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x33ae34 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x33ae34 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x33ae34 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x33ae34 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_94 | StmtNode | call | 0x33ae44 | 47 |
| expr_95 | ExprNode | None (register, 0x40d8, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (reg... | — | — |
| stmt_96 | StmtNode | assignment | 0x33ae44 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x98, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x33ae44 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x98, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x33ae44 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x98, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x33ae54 | 51 |
| expr_103 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (register, 0x40e0, 8), (const, 0x... | — | — |
| stmt_104 | StmtNode | assignment | 0x33ae58 | 52 |
| expr_105 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x33ae58 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffff99, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x33ae5c | 54 |
| expr_109 | ExprNode | (unique, 0x28200, 4) (register, 0x4048, 4), (const, 0x10, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x33ae5c | 55 |
| expr_111 | ExprNode | (unique, 0x28400, 4) (unique, 0x4fd00, 4), (unique, 0x28200, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x33ae5c | 56 |
| expr_113 | ExprNode | (register, 0x4048, 4) (stack, 0xffffffffffffff98, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x33ae60 | 57 |
| expr_115 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28400, 4), (register, 0x4050, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x33ae60 | 58 |
| expr_117 | ExprNode | (register, 0x4050, 4) (stack, 0xffffffffffffff9a, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x33ae64 | 59 |
| expr_119 | ExprNode | (unique, 0x59b00, 4) (unique, 0x5a100, 4), (const, 0xff000000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x33ae68 | 60 |
| expr_121 | ExprNode | (unique, 0xda00, 8) (register, 0x40b8, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x33ae68 | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (register, 0x40a8, 8), (unique, 0xda00, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | store | 0x33ae68 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x59b00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x33ae68 | 63 |
| expr_127 | ExprNode | (unique, 0x10000073, 8) (unique, 0xe300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x33ae6c | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x33ae70 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x25d00, 4), (register, 0x40b8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x33ae70 | 66 |
| expr_133 | ExprNode | (register, 0x40b8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x33ae74 | 67 |
| expr_135 | ExprNode | None (ram, 0x33ae34, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x33ae78 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x33ae78 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x33ae78 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x33ae7c | 71 |
| expr_143 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x33ae80 | 72 |
| expr_145 | ExprNode | (unique, 0x24100, 8) (register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_146 | StmtNode | assignment | 0x33ae88 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x25d00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x33ae90 | 74 |
| expr_149 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_150 | StmtNode | branch | 0x33ae94 | 75 |
| expr_151 | ExprNode | None (ram, 0x33ae20, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | return | 0x33aeb8 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x33aeb8 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33adb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x33adb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 2 | 0x33adc0 | (unique, 0x25b00, 4) = int_and((register, 0x4018, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 3 | 0x33adc0 | (unique, 0x25d00, 4) = int_sright((unique, 0x48f00, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (unique, 0x48f00, 4), (unique, 0x25b00, 4) | inferred |
| 4 | 0x33adcc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x25d00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x25d00, 4) | inferred |
| 5 | 0x33adcc | if ((unique, 0x2400, 1)) goto (ram, 0x33ae98, 1) |  | (ram, 0x33ae98, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x33add0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x33add0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 8 | 0x33add0 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 9 | 0x33add0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 10 | 0x33add8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x33add8 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 12 | 0x33ade0 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x33ade0 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 14 | 0x33ade4 | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 15 | 0x33ade8 | (unique, 0x8800, 8) = int_mult((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x8800, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 16 | 0x33adec | (unique, 0x1000006b, 8) = (unique, 0x8800, 8) + (const, 0x921e18, 8) | (unique, 0x1000006b, 8) | (unique, 0x8800, 8), (const, 0x921e18, 8) | exact |
| 17 | 0x33adec | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 18 | 0x33adec | (unique, 0xcb00, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000006b, 8) | inferred |
| 19 | 0x33adf4 | (unique, 0x25b00, 4) = int_and((register, 0x4018, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 20 | 0x33adf4 | (unique, 0x25d00, 4) = int_sright((unique, 0x48f00, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (unique, 0x48f00, 4), (unique, 0x25b00, 4) | inferred |
| 21 | 0x33adf8 | (unique, 0x4ee00, 4) = int_and((register, 0x4018, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 22 | 0x33adf8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 23 | 0x33adf8 | (unique, 0x4f200, 4) = int_left((unique, 0x48000, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x48000, 4), (unique, 0x4f000, 8) | inferred |
| 24 | 0x33adfc | (unique, 0x4ee00, 4) = int_and((register, 0x4018, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 25 | 0x33adfc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 26 | 0x33adfc | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 27 | 0x33ae00 | (register, 0x4040, 8) = int_sext((unique, 0x4f200, 4)) | (register, 0x4040, 8) | (unique, 0x4f200, 4) | inferred |
| 28 | 0x33ae04 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x33ae0c | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 30 | 0x33ae10 | (register, 0x40e0, 8) = int_sext((unique, 0x4f200, 4)) | (register, 0x40e0, 8) | (unique, 0x4f200, 4) | inferred |
| 31 | 0x33ae20 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 32 | 0x33ae20 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x24100, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x24100, 8) | inferred |
| 33 | 0x33ae20 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 34 | 0x33ae20 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 35 | 0x33ae20 | (stack, 0xffffffffffffff99, 1) = phi((stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1) | inferred |
| 36 | 0x33ae20 | (stack, 0xffffffffffffff9a, 1) = phi((stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1) | inferred |
| 37 | 0x33ae28 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x25d00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x25d00, 4) | inferred |
| 38 | 0x33ae28 | if ((unique, 0x2400, 1)) goto (ram, 0x33ae78, 1) |  | (ram, 0x33ae78, 1), (unique, 0x2400, 1) | inferred |
| 39 | 0x33ae2c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x33ae30 | (unique, 0x10000063, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000063, 8) | (register, 0x40c8, 8) | inferred |
| 41 | 0x33ae34 | (register, 0x40b0, 8) = phi((unique, 0x10000063, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (unique, 0x10000063, 8), (unique, 0x24100, 8) | inferred |
| 42 | 0x33ae34 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x33ae34 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 44 | 0x33ae34 | (stack, 0xffffffffffffff99, 1) = phi((stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1) | inferred |
| 45 | 0x33ae34 | (stack, 0xffffffffffffff9a, 1) = phi((stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1) | inferred |
| 46 | 0x33ae34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 47 | 0x33ae44 | (register, 0x40d8, 8)((unique, 0x23700, 8), (register, 0x40b0, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (register, 0x40d8, 8), (unique, 0x23700, 8), (register, 0x40b0, 8),... | inferred |
| 48 | 0x33ae44 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x98, 4) | inferred |
| 49 | 0x33ae44 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x98, 4) | inferred |
| 50 | 0x33ae44 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x98, 4) | inferred |
| 51 | 0x33ae54 | (unique, 0x24100, 8) = ptradd((register, 0x40b0, 8), (register, 0x40e0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (register, 0x40e0, 8), (const, 0x1, 8) | inferred |
| 52 | 0x33ae58 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 53 | 0x33ae58 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffff99, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff99, 1) | inferred |
| 54 | 0x33ae5c | (unique, 0x28200, 4) = int_left((register, 0x4048, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4048, 4), (const, 0x10, 4) | inferred |
| 55 | 0x33ae5c | (unique, 0x28400, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x28200, 4)) | (unique, 0x28400, 4) | (unique, 0x4fd00, 4), (unique, 0x28200, 4) | inferred |
| 56 | 0x33ae5c | (register, 0x4048, 4) = int_zext((stack, 0xffffffffffffff98, 1)) | (register, 0x4048, 4) | (stack, 0xffffffffffffff98, 1) | inferred |
| 57 | 0x33ae60 | (unique, 0x5a100, 4) = int_or((unique, 0x28400, 4), (register, 0x4050, 4)) | (unique, 0x5a100, 4) | (unique, 0x28400, 4), (register, 0x4050, 4) | inferred |
| 58 | 0x33ae60 | (register, 0x4050, 4) = int_zext((stack, 0xffffffffffffff9a, 1)) | (register, 0x4050, 4) | (stack, 0xffffffffffffff9a, 1) | inferred |
| 59 | 0x33ae64 | (unique, 0x59b00, 4) = int_or((unique, 0x5a100, 4), (const, 0xff000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x5a100, 4), (const, 0xff000000, 4) | inferred |
| 60 | 0x33ae68 | (unique, 0xda00, 8) = int_mult((register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 61 | 0x33ae68 | (unique, 0xe300, 8) = ptradd((register, 0x40a8, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40a8, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 62 | 0x33ae68 | *((unique, 0x10000073, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x59b00, 4) | exact |
| 63 | 0x33ae68 | (unique, 0x10000073, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000073, 8) | (unique, 0xe300, 8) | inferred |
| 64 | 0x33ae6c | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 65 | 0x33ae70 | (register, 0x108, 1) = int_notequal((unique, 0x25d00, 4), (register, 0x40b8, 4)) | (register, 0x108, 1) | (unique, 0x25d00, 4), (register, 0x40b8, 4) | inferred |
| 66 | 0x33ae70 | (register, 0x40b8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 67 | 0x33ae74 | if ((register, 0x108, 1)) goto (ram, 0x33ae34, 1) |  | (ram, 0x33ae34, 1), (register, 0x108, 1) | inferred |
| 68 | 0x33ae78 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 69 | 0x33ae78 | (stack, 0xffffffffffffff99, 1) = phi((stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1) | inferred |
| 70 | 0x33ae78 | (stack, 0xffffffffffffff9a, 1) = phi((stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1) | inferred |
| 71 | 0x33ae7c | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 72 | 0x33ae80 | (unique, 0x24100, 8) = ptradd((register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 73 | 0x33ae88 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x25d00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x25d00, 4) | inferred |
| 74 | 0x33ae90 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 75 | 0x33ae94 | if ((register, 0x108, 1)) goto (ram, 0x33ae20, 1) |  | (ram, 0x33ae20, 1), (register, 0x108, 1) | inferred |
| 76 | 0x33aeb8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 77 | 0x33aeb8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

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
    BB0["Block 0\n0x33ad90\n0x33adcc"]
    BB1["Block 1\n0x33add0\n0x33ae1c"]
    BB2["Block 2\n0x33ae20\n0x33ae28"]
    BB3["Block 3\n0x33ae2c\n0x33ae30"]
    BB4["Block 4\n0x33ae34\n0x33ae74"]
    BB5["Block 5\n0x33ae78\n0x33ae94"]
    BB6["Block 6\n0x33ae98\n0x33aeb8"]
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
| 0 | 0x33ad90 | 0x33adcc | 0 | 2 |
| 1 | 0x33add0 | 0x33ae1c | 1 | 1 |
| 2 | 0x33ae20 | 0x33ae28 | 2 | 2 |
| 3 | 0x33ae2c | 0x33ae30 | 1 | 1 |
| 4 | 0x33ae34 | 0x33ae74 | 2 | 2 |
| 5 | 0x33ae78 | 0x33ae94 | 2 | 2 |
| 6 | 0x33ae98 | 0x33aeb8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x33ad90\n0x33adcf"]
    BB1["Block 1\n0x33add0\n0x33ae1f"]
    BB2["Block 2\n0x33ae20\n0x33ae2b"]
    BB3["Block 3\n0x33ae2c\n0x33ae33"]
    BB4["Block 4\n0x33ae34\n0x33ae77"]
    BB5["Block 5\n0x33ae78\n0x33ae97"]
    BB6["Block 6\n0x33ae98\n0x33aebb"]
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
| 0 | 0x33ad90 | 0x33adcf | 16 |
| 1 | 0x33add0 | 0x33ae1f | 20 |
| 2 | 0x33ae20 | 0x33ae2b | 3 |
| 3 | 0x33ae2c | 0x33ae33 | 2 |
| 4 | 0x33ae34 | 0x33ae77 | 17 |
| 5 | 0x33ae78 | 0x33ae97 | 8 |
| 6 | 0x33ae98 | 0x33aebb | 9 |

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
| global_write | addr: (unique, 0x10000073, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwMipmapRasterSetFromImage888["_rwMipmapRasterSetFromImage888"]
    None_callee[""]
    _rwMipmapRasterSetFromImage888 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x40d8, 8)` | `—` | `(register, 0x40d8, 8)` | `0x33ae44` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x866dc0` | — | — | INDIRECTION | No | Yes |
| `0x888088` | — | — | DATA | No | Yes |
