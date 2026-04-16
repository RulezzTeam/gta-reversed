# Function: `_rwMipmapRasterSetFromImage565`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33b134` |
| **Signature** | `RwBool _rwMipmapRasterSetFromImage565(RwUInt8 * rasPixels, RwInt32 rasStride, RwImage * image, RwInt32 level)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x33b134` .. `0x33b263` |

## Function Metadata

**Comment:**

imrascnv.cpp:852
DWARF DIE: 9dcb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33b134
 * Signature: RwBool _rwMipmapRasterSetFromImage565(RwUInt8 * rasPixels, RwInt32 rasStride, RwImage * image, RwInt32 level)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x40d8, 8) | (global)
 * TYPE: RwImage * | RwImage
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: undefined * | undefined
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: byte | byte
 */

/* imrascnv.cpp:852
   DWARF DIE: 9dcb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwMipmapRasterSetFromImage565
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
                       Unresolved local var: RwUInt16 * outCur@[???] */
      if (0 < iVar2) {
        lVar5 = 0;
        pRVar4 = pRVar7;
        do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwRGBA colOut@[???] */
          (*pcVar8)(&local_68,pRVar4,image,level);
          pRVar4 = pRVar4 + (1 << (ulong)(level & 0x1f));
          *(ushort *)(rasPixels + lVar5 * 2) =
               (local_68 & 0xf8) << 8 | (ushort)(local_67 >> 2) << 5 | (ushort)(local_66 >> 3);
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
| 0 | `0x33b158` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x33b158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x33b164` | **INT_AND** | `(unique, 0x25b00, 4)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3 | `0x33b164` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 4 | `0x33b170` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x25d00, 4)` | Signed integer less-than (<) |
| 5 | `0x33b170` | **CBRANCH** | `` | `(ram, 0x33b240, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x33b174` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x33b174` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 8 | `0x33b174` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x33b174` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x33b17c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x33b17c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x33b184` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x33b184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x33b188` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x33b18c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 16 | `0x33b190` | **INT_ADD** | `(unique, 0x10000095, 8)` | `(unique, 0x8800, 8), (const, 0x921e18, 8)` | Integer addition |
| 17 | `0x33b190` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 18 | `0x33b190` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 19 | `0x33b198` | **INT_AND** | `(unique, 0x25b00, 4)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Bitwise AND |
| 20 | `0x33b198` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 21 | `0x33b19c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Bitwise AND |
| 22 | `0x33b19c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x33b19c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x48000, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 24 | `0x33b1a0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Bitwise AND |
| 25 | `0x33b1a0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x33b1a0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 27 | `0x33b1a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4f200, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x33b1a8` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x33b1b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x33b1b4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x4f200, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x33b1c4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x33b1c4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x33b1c4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x33b1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x33b1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x33b1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x33b1cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x25d00, 4)` | Signed integer less-than (<) |
| 38 | `0x33b1cc` | **CBRANCH** | `` | `(ram, 0x33b220, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x33b1d0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x33b1d4` | **COPY** | `(unique, 0x1000008d, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 41 | `0x33b1d8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000008d, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x33b1d8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x33b1d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x33b1d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x33b1d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x33b1d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x33b1e8` | **CALLIND** | `` | `(register, 0x40d8, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (...` | Indirect (virtual/computed) function call |
| 48 | `0x33b1e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x33b1e8` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x33b1e8` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x33b1f8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x40e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x33b1fc` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(stack, 0xffffffffffffff98, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x33b200` | **INT_RIGHT** | `(unique, 0x10000041, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 54 | `0x33b204` | **INT_LEFT** | `(unique, 0x24300, 2)` | `(unique, 0x10000047, 2), (const, 0x8, 2)` | Left bit shift |
| 55 | `0x33b204` | **INT_AND** | `(unique, 0x10000047, 2)` | `(register, 0x4040, 2), (const, 0xf8, 2)` | Bitwise AND |
| 56 | `0x33b208` | **INT_OR** | `(unique, 0x10000055, 2)` | `(unique, 0x24300, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 57 | `0x33b208` | **INT_ZEXT** | `(unique, 0x1000002d, 2)` | `(unique, 0x10000041, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x33b208` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x1000002d, 2), (const, 0x5, 2)` | Left bit shift |
| 59 | `0x33b20c` | **INT_OR** | `(unique, 0x74c00, 2)` | `(unique, 0x10000055, 2), (unique, 0x10000057, 2)` | Bitwise OR |
| 60 | `0x33b20c` | **INT_RIGHT** | `(unique, 0x10000042, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 61 | `0x33b210` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8)` | Integer multiplication |
| 62 | `0x33b210` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x33b210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 64 | `0x33b210` | **INT_ZEXT** | `(unique, 0x10000057, 2)` | `(unique, 0x10000042, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x33b210` | **CAST** | `(unique, 0x1000009d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 66 | `0x33b214` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 67 | `0x33b218` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x25d00, 4), (register, 0x40b8, 4)` | Integer inequality comparison (!=) |
| 68 | `0x33b218` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x33b21c` | **CBRANCH** | `` | `(ram, 0x33b1d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x33b220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x33b220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x33b220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x33b224` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 74 | `0x33b228` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x33b230` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x25d00, 4)` | Integer inequality comparison (!=) |
| 76 | `0x33b238` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x33b23c` | **CBRANCH** | `` | `(ram, 0x33b1c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x33b260` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 79 | `0x33b260` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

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
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| image | (register, 0x4010, 8) | ? | — | 152 | 781 | 629 |
| level | (register, 0x4018, 4) | ? | — | 50 | 152 | 102 |
| pRVar7 | (unique, 0x24100, 8) | ? | — | 231 | 622 | 391 |
| pRVar7 | (register, 0x40c8, 8) | ? | — | 231 | 783 | 552 |
| pRVar7 | (register, 0x40c8, 8) | ? | — | 87 | 622 | 535 |
| pcVar8 | (register, 0x40d8, 8) | ? | — | 98 | 152 | 54 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 204 | 610 | 406 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 198 | 610 | 412 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 138 | 610 | 472 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 224 | 648 | 424 |
| iVar6 | (register, 0x40c0, 4) | ? | — | 224 | 648 | 424 |
| iVar6 | (register, 0x40c0, 4) | ? | — | 647 | 648 | 1 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 698 | 698 | 0 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 695 | 698 | 3 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 694 | 696 | 2 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 663 | 696 | 33 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 695 | 698 | 3 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 703 | 703 | 0 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 700 | 703 | 3 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 699 | 701 | 2 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 664 | 701 | 37 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 700 | 703 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 693 | 693 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 690 | 693 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 689 | 691 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 551 | 691 | 140 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 690 | 693 | 3 |
| iVar3 | (unique, 0x48000, 4) | ? | — | 71 | 105 | 34 |
| pRVar4 | (unique, 0x24100, 8) | ? | — | 165 | 603 | 438 |
| pRVar4 | (unique, 0x1000008d, 8) | ? | — | 603 | 783 | 180 |
| pRVar4 | (register, 0x40b0, 8) | ? | — | 152 | 603 | 451 |
| iVar1 | (unique, 0x25d00, 4) | ? | — | 51 | 242 | 191 |
| rasPixels | (unique, 0x24100, 8) | ? | — | 252 | 601 | 349 |
| rasPixels | (register, 0x4000, 8) | ? | — | 601 | 601 | 0 |
| rasPixels | (register, 0x40a8, 8) | ? | — | 199 | 601 | 402 |
| iVar2 | (unique, 0x25d00, 4) | ? | — | 101 | 212 | 111 |
| rasStride | (register, 0x4008, 4) | ? | — | 116 | 116 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 1 |
| level | typedef RwInt32 sdword | 1 |
| rasPixels | RwUInt8 * | 3 |
| rasStride | typedef RwInt32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar7 | (register, 0x40c8, 8) | 0x33b1c4 | COPY@0x33b1d4, PTRADD@0x33b228 |
| lVar5 | (register, 0x40b8, 8) | 0x33b1d8 | INT_MULT@0x33b210, INT_ADD@0x33b214 |
| iVar6 | (register, 0x40c0, 4) | 0x33b1c4 | INT_ADD@0x33b224 |
| local_67 | (stack, 0xffffffffffffff99, 1) | 0x33b1c4 | MULTIEQUAL@0x33b1d8, MULTIEQUAL@0x33b220 |
| local_67 | (stack, 0xffffffffffffff99, 1) | 0x33b1d8 | INDIRECT@0x33b1e8 |
| local_67 | (stack, 0xffffffffffffff99, 1) | 0x33b220 | MULTIEQUAL@0x33b1c4 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | 0x33b1c4 | MULTIEQUAL@0x33b1d8, MULTIEQUAL@0x33b220 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | 0x33b1d8 | INDIRECT@0x33b1e8 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | 0x33b220 | MULTIEQUAL@0x33b1c4 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x33b1c4 | MULTIEQUAL@0x33b1d8, MULTIEQUAL@0x33b220 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x33b1d8 | INDIRECT@0x33b1e8 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x33b220 | MULTIEQUAL@0x33b1c4 |
| pRVar4 | (register, 0x40b0, 8) | 0x33b1d8 | CALLIND@0x33b1e8, PTRADD@0x33b1f8 |
| rasPixels | (register, 0x40a8, 8) | 0x33b1c4 | PTRADD@0x33b210, PTRADD@0x33b238 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 93

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33b134 | — |
| block_1 | BlockNode | B1 | 0x33b174 | — |
| block_2 | BlockNode | B2 | 0x33b1c4 | — |
| block_3 | BlockNode | B3 | 0x33b1d0 | — |
| block_4 | BlockNode | B4 | 0x33b1d8 | — |
| block_5 | BlockNode | B5 | 0x33b220 | — |
| block_6 | BlockNode | B6 | 0x33b240 | — |
| stmt_0 | StmtNode | load | 0x33b158 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33b158 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33b164 | 2 |
| expr_5 | ExprNode | (unique, 0x25b00, 4) (register, 0x4018, 4), (const, 0x1f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x33b164 | 3 |
| expr_7 | ExprNode | (unique, 0x25d00, 4) (unique, 0x48f00, 4), (unique, 0x25b00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x33b170 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x25d00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x33b170 | 5 |
| expr_11 | ExprNode | None (ram, 0x33b240, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | load | 0x33b174 | 6 |
| expr_13 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x33b174 | 7 |
| expr_15 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x33b174 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33b174 | 9 |
| expr_19 | ExprNode | (unique, 0x47f00, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | load | 0x33b17c | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33b17c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x33b184 | 12 |
| expr_25 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x33b184 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x33b188 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x33b18c | 15 |
| expr_31 | ExprNode | (unique, 0x8800, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x33b190 | 16 |
| expr_33 | ExprNode | (unique, 0x10000095, 8) (unique, 0x8800, 8), (const, 0x921e18, 8) | — | — |
| stmt_34 | StmtNode | load | 0x33b190 | 17 |
| expr_35 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x33b190 | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000095, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33b198 | 19 |
| expr_39 | ExprNode | (unique, 0x25b00, 4) (register, 0x4018, 4), (const, 0x1f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x33b198 | 20 |
| expr_41 | ExprNode | (unique, 0x25d00, 4) (unique, 0x48f00, 4), (unique, 0x25b00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x33b19c | 21 |
| expr_43 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4018, 4), (const, 0x1f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x33b19c | 22 |
| expr_45 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x33b19c | 23 |
| expr_47 | ExprNode | (unique, 0x4f200, 4) (unique, 0x48000, 4), (unique, 0x4f000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x33b1a0 | 24 |
| expr_49 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4018, 4), (const, 0x1f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x33b1a0 | 25 |
| expr_51 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x33b1a0 | 26 |
| expr_53 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33b1a4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x4f200, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x33b1a8 | 28 |
| expr_57 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x33b1b0 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x33b1b4 | 30 |
| expr_61 | ExprNode | (register, 0x40e0, 8) (unique, 0x4f200, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x33b1c4 | 31 |
| expr_63 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x33b1c4 | 32 |
| expr_65 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x24100, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33b1c4 | 33 |
| expr_67 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x33b1c4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x33b1c4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x33b1c4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x33b1cc | 37 |
| expr_75 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x25d00, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x33b1cc | 38 |
| expr_77 | ExprNode | None (ram, 0x33b220, 1), (unique, 0x2400, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x33b1d0 | 39 |
| expr_79 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x33b1d4 | 40 |
| expr_81 | ExprNode | (unique, 0x1000008d, 8) (register, 0x40c8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33b1d8 | 41 |
| expr_83 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000008d, 8), (unique, 0x24100, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x33b1d8 | 42 |
| expr_85 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x33b1d8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x33b1d8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x33b1d8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x33b1d8 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_94 | StmtNode | call | 0x33b1e8 | 47 |
| expr_95 | ExprNode | None (register, 0x40d8, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (reg... | — | — |
| stmt_96 | StmtNode | assignment | 0x33b1e8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x98, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x33b1e8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x98, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x33b1e8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x98, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x33b1f8 | 51 |
| expr_103 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (register, 0x40e0, 8), (const, 0x... | — | — |
| stmt_104 | StmtNode | assignment | 0x33b1fc | 52 |
| expr_105 | ExprNode | (register, 0x4040, 2) (stack, 0xffffffffffffff98, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x33b200 | 53 |
| expr_107 | ExprNode | (unique, 0x10000041, 1) (stack, 0xffffffffffffff99, 1), (const, 0x2, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x33b204 | 54 |
| expr_109 | ExprNode | (unique, 0x24300, 2) (unique, 0x10000047, 2), (const, 0x8, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x33b204 | 55 |
| expr_111 | ExprNode | (unique, 0x10000047, 2) (register, 0x4040, 2), (const, 0xf8, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x33b208 | 56 |
| expr_113 | ExprNode | (unique, 0x10000055, 2) (unique, 0x24300, 2), (unique, 0x28200, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x33b208 | 57 |
| expr_115 | ExprNode | (unique, 0x1000002d, 2) (unique, 0x10000041, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x33b208 | 58 |
| expr_117 | ExprNode | (unique, 0x28200, 2) (unique, 0x1000002d, 2), (const, 0x5, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x33b20c | 59 |
| expr_119 | ExprNode | (unique, 0x74c00, 2) (unique, 0x10000055, 2), (unique, 0x10000057, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x33b20c | 60 |
| expr_121 | ExprNode | (unique, 0x10000042, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x33b210 | 61 |
| expr_123 | ExprNode | (unique, 0xda00, 8) (register, 0x40b8, 8), (const, 0x2, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x33b210 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (register, 0x40a8, 8), (unique, 0xda00, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | store | 0x33b210 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009d, 8), (unique, 0x74c00, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x33b210 | 64 |
| expr_129 | ExprNode | (unique, 0x10000057, 2) (unique, 0x10000042, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x33b210 | 65 |
| expr_131 | ExprNode | (unique, 0x1000009d, 8) (unique, 0xe300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x33b214 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x33b218 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x25d00, 4), (register, 0x40b8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x33b218 | 68 |
| expr_137 | ExprNode | (register, 0x40b8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x33b21c | 69 |
| expr_139 | ExprNode | None (ram, 0x33b1d8, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x33b220 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x33b220 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x33b220 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x33b224 | 73 |
| expr_147 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x33b228 | 74 |
| expr_149 | ExprNode | (unique, 0x24100, 8) (register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_150 | StmtNode | assignment | 0x33b230 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x25d00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x33b238 | 76 |
| expr_153 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_154 | StmtNode | branch | 0x33b23c | 77 |
| expr_155 | ExprNode | None (ram, 0x33b1c4, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | return | 0x33b260 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x33b260 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33b158 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x33b158 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 2 | 0x33b164 | (unique, 0x25b00, 4) = int_and((register, 0x4018, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 3 | 0x33b164 | (unique, 0x25d00, 4) = int_sright((unique, 0x48f00, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (unique, 0x48f00, 4), (unique, 0x25b00, 4) | inferred |
| 4 | 0x33b170 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x25d00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x25d00, 4) | inferred |
| 5 | 0x33b170 | if ((unique, 0x2400, 1)) goto (ram, 0x33b240, 1) |  | (ram, 0x33b240, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x33b174 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x33b174 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 8 | 0x33b174 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 9 | 0x33b174 | (unique, 0x47f00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 10 | 0x33b17c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x33b17c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 12 | 0x33b184 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x33b184 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 14 | 0x33b188 | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 15 | 0x33b18c | (unique, 0x8800, 8) = int_mult((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x8800, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 16 | 0x33b190 | (unique, 0x10000095, 8) = (unique, 0x8800, 8) + (const, 0x921e18, 8) | (unique, 0x10000095, 8) | (unique, 0x8800, 8), (const, 0x921e18, 8) | exact |
| 17 | 0x33b190 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 18 | 0x33b190 | (unique, 0xcb00, 8) = cast((unique, 0x10000095, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000095, 8) | inferred |
| 19 | 0x33b198 | (unique, 0x25b00, 4) = int_and((register, 0x4018, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 20 | 0x33b198 | (unique, 0x25d00, 4) = int_sright((unique, 0x48f00, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (unique, 0x48f00, 4), (unique, 0x25b00, 4) | inferred |
| 21 | 0x33b19c | (unique, 0x4ee00, 4) = int_and((register, 0x4018, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 22 | 0x33b19c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 23 | 0x33b19c | (unique, 0x4f200, 4) = int_left((unique, 0x48000, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x48000, 4), (unique, 0x4f000, 8) | inferred |
| 24 | 0x33b1a0 | (unique, 0x4ee00, 4) = int_and((register, 0x4018, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 25 | 0x33b1a0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 26 | 0x33b1a0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 27 | 0x33b1a4 | (register, 0x4040, 8) = int_sext((unique, 0x4f200, 4)) | (register, 0x4040, 8) | (unique, 0x4f200, 4) | inferred |
| 28 | 0x33b1a8 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x33b1b0 | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 30 | 0x33b1b4 | (register, 0x40e0, 8) = int_sext((unique, 0x4f200, 4)) | (register, 0x40e0, 8) | (unique, 0x4f200, 4) | inferred |
| 31 | 0x33b1c4 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 32 | 0x33b1c4 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x24100, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x24100, 8) | inferred |
| 33 | 0x33b1c4 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 34 | 0x33b1c4 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 35 | 0x33b1c4 | (stack, 0xffffffffffffff99, 1) = phi((stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1) | inferred |
| 36 | 0x33b1c4 | (stack, 0xffffffffffffff9a, 1) = phi((stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1) | inferred |
| 37 | 0x33b1cc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x25d00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x25d00, 4) | inferred |
| 38 | 0x33b1cc | if ((unique, 0x2400, 1)) goto (ram, 0x33b220, 1) |  | (ram, 0x33b220, 1), (unique, 0x2400, 1) | inferred |
| 39 | 0x33b1d0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x33b1d4 | (unique, 0x1000008d, 8) = copy((register, 0x40c8, 8)) | (unique, 0x1000008d, 8) | (register, 0x40c8, 8) | inferred |
| 41 | 0x33b1d8 | (register, 0x40b0, 8) = phi((unique, 0x1000008d, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (unique, 0x1000008d, 8), (unique, 0x24100, 8) | inferred |
| 42 | 0x33b1d8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x33b1d8 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 44 | 0x33b1d8 | (stack, 0xffffffffffffff99, 1) = phi((stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1) | inferred |
| 45 | 0x33b1d8 | (stack, 0xffffffffffffff9a, 1) = phi((stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1) | inferred |
| 46 | 0x33b1d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 47 | 0x33b1e8 | (register, 0x40d8, 8)((unique, 0x23700, 8), (register, 0x40b0, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (register, 0x40d8, 8), (unique, 0x23700, 8), (register, 0x40b0, 8),... | inferred |
| 48 | 0x33b1e8 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x98, 4) | inferred |
| 49 | 0x33b1e8 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x98, 4) | inferred |
| 50 | 0x33b1e8 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x98, 4) | inferred |
| 51 | 0x33b1f8 | (unique, 0x24100, 8) = ptradd((register, 0x40b0, 8), (register, 0x40e0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (register, 0x40e0, 8), (const, 0x1, 8) | inferred |
| 52 | 0x33b1fc | (register, 0x4040, 2) = int_zext((stack, 0xffffffffffffff98, 1)) | (register, 0x4040, 2) | (stack, 0xffffffffffffff98, 1) | inferred |
| 53 | 0x33b200 | (unique, 0x10000041, 1) = int_right((stack, 0xffffffffffffff99, 1), (const, 0x2, 4)) | (unique, 0x10000041, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x2, 4) | inferred |
| 54 | 0x33b204 | (unique, 0x24300, 2) = int_left((unique, 0x10000047, 2), (const, 0x8, 2)) | (unique, 0x24300, 2) | (unique, 0x10000047, 2), (const, 0x8, 2) | inferred |
| 55 | 0x33b204 | (unique, 0x10000047, 2) = int_and((register, 0x4040, 2), (const, 0xf8, 2)) | (unique, 0x10000047, 2) | (register, 0x4040, 2), (const, 0xf8, 2) | inferred |
| 56 | 0x33b208 | (unique, 0x10000055, 2) = int_or((unique, 0x24300, 2), (unique, 0x28200, 2)) | (unique, 0x10000055, 2) | (unique, 0x24300, 2), (unique, 0x28200, 2) | inferred |
| 57 | 0x33b208 | (unique, 0x1000002d, 2) = int_zext((unique, 0x10000041, 1)) | (unique, 0x1000002d, 2) | (unique, 0x10000041, 1) | inferred |
| 58 | 0x33b208 | (unique, 0x28200, 2) = int_left((unique, 0x1000002d, 2), (const, 0x5, 2)) | (unique, 0x28200, 2) | (unique, 0x1000002d, 2), (const, 0x5, 2) | inferred |
| 59 | 0x33b20c | (unique, 0x74c00, 2) = int_or((unique, 0x10000055, 2), (unique, 0x10000057, 2)) | (unique, 0x74c00, 2) | (unique, 0x10000055, 2), (unique, 0x10000057, 2) | inferred |
| 60 | 0x33b20c | (unique, 0x10000042, 1) = int_right((stack, 0xffffffffffffff9a, 1), (const, 0x3, 4)) | (unique, 0x10000042, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x3, 4) | inferred |
| 61 | 0x33b210 | (unique, 0xda00, 8) = int_mult((register, 0x40b8, 8), (const, 0x2, 8)) | (unique, 0xda00, 8) | (register, 0x40b8, 8), (const, 0x2, 8) | inferred |
| 62 | 0x33b210 | (unique, 0xe300, 8) = ptradd((register, 0x40a8, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40a8, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 63 | 0x33b210 | *((unique, 0x1000009d, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000009d, 8), (unique, 0x74c00, 2) | exact |
| 64 | 0x33b210 | (unique, 0x10000057, 2) = int_zext((unique, 0x10000042, 1)) | (unique, 0x10000057, 2) | (unique, 0x10000042, 1) | inferred |
| 65 | 0x33b210 | (unique, 0x1000009d, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000009d, 8) | (unique, 0xe300, 8) | inferred |
| 66 | 0x33b214 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 67 | 0x33b218 | (register, 0x108, 1) = int_notequal((unique, 0x25d00, 4), (register, 0x40b8, 4)) | (register, 0x108, 1) | (unique, 0x25d00, 4), (register, 0x40b8, 4) | inferred |
| 68 | 0x33b218 | (register, 0x40b8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 69 | 0x33b21c | if ((register, 0x108, 1)) goto (ram, 0x33b1d8, 1) |  | (ram, 0x33b1d8, 1), (register, 0x108, 1) | inferred |
| 70 | 0x33b220 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 71 | 0x33b220 | (stack, 0xffffffffffffff99, 1) = phi((stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1) | inferred |
| 72 | 0x33b220 | (stack, 0xffffffffffffff9a, 1) = phi((stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1) | inferred |
| 73 | 0x33b224 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 74 | 0x33b228 | (unique, 0x24100, 8) = ptradd((register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 75 | 0x33b230 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x25d00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x25d00, 4) | inferred |
| 76 | 0x33b238 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 77 | 0x33b23c | if ((register, 0x108, 1)) goto (ram, 0x33b1c4, 1) |  | (ram, 0x33b1c4, 1), (register, 0x108, 1) | inferred |
| 78 | 0x33b260 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 79 | 0x33b260 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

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
    BB0["Block 0\n0x33b134\n0x33b170"]
    BB1["Block 1\n0x33b174\n0x33b1c0"]
    BB2["Block 2\n0x33b1c4\n0x33b1cc"]
    BB3["Block 3\n0x33b1d0\n0x33b1d4"]
    BB4["Block 4\n0x33b1d8\n0x33b21c"]
    BB5["Block 5\n0x33b220\n0x33b23c"]
    BB6["Block 6\n0x33b240\n0x33b260"]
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
| 0 | 0x33b134 | 0x33b170 | 0 | 2 |
| 1 | 0x33b174 | 0x33b1c0 | 1 | 1 |
| 2 | 0x33b1c4 | 0x33b1cc | 2 | 2 |
| 3 | 0x33b1d0 | 0x33b1d4 | 1 | 1 |
| 4 | 0x33b1d8 | 0x33b21c | 2 | 2 |
| 5 | 0x33b220 | 0x33b23c | 2 | 2 |
| 6 | 0x33b240 | 0x33b260 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x33b134\n0x33b173"]
    BB1["Block 1\n0x33b174\n0x33b1c3"]
    BB2["Block 2\n0x33b1c4\n0x33b1cf"]
    BB3["Block 3\n0x33b1d0\n0x33b1d7"]
    BB4["Block 4\n0x33b1d8\n0x33b21f"]
    BB5["Block 5\n0x33b220\n0x33b23f"]
    BB6["Block 6\n0x33b240\n0x33b263"]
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
| 0 | 0x33b134 | 0x33b173 | 16 |
| 1 | 0x33b174 | 0x33b1c3 | 20 |
| 2 | 0x33b1c4 | 0x33b1cf | 3 |
| 3 | 0x33b1d0 | 0x33b1d7 | 2 |
| 4 | 0x33b1d8 | 0x33b21f | 18 |
| 5 | 0x33b220 | 0x33b23f | 8 |
| 6 | 0x33b240 | 0x33b263 | 9 |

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
| parameter | image | RwImage * |
| parameter | level | typedef RwInt32 sdword |
| parameter | rasPixels | RwUInt8 * |
| parameter | rasStride | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x40d8, 8) |
| global_write | addr: (unique, 0x1000009d, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwMipmapRasterSetFromImage565["_rwMipmapRasterSetFromImage565"]
    None_callee[""]
    _rwMipmapRasterSetFromImage565 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x40d8, 8)` | `—` | `(register, 0x40d8, 8)` | `0x33b1e8` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x866dd8` | — | — | INDIRECTION | No | Yes |
| `0x888118` | — | — | DATA | No | Yes |
