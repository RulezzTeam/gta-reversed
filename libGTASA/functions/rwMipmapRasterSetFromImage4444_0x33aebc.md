# Function: `_rwMipmapRasterSetFromImage4444`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33aebc` |
| **Signature** | `RwBool _rwMipmapRasterSetFromImage4444(RwUInt8 * rasPixels, RwInt32 rasStride, RwImage * image, RwInt32 level)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x33aebc` .. `0x33aff7` |

## Function Metadata

**Comment:**

imrascnv.cpp:744
DWARF DIE: 9ba3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33aebc
 * Signature: RwBool _rwMipmapRasterSetFromImage4444(RwUInt8 * rasPixels, RwInt32 rasStride, RwImage * image, RwInt32 level)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x40d8, 8) | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: long | long
 * TYPE: undefined * | undefined
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwImage * | RwImage
 */

/* imrascnv.cpp:744
   DWARF DIE: 9ba3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwMipmapRasterSetFromImage4444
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
                       Unresolved local var: RwUInt16 * outCur@[???] */
      if (0 < iVar2) {
        lVar5 = 0;
        pRVar4 = pRVar7;
        do {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwRGBA colOut@[???] */
          (*pcVar8)(&local_68,pRVar4,image,level);
          *(ushort *)(rasPixels + lVar5 * 2) =
               (local_65 & 0xf0 | (ushort)(local_68 >> 4)) << 8 | local_67 & 0xf0 |
               (ushort)(local_66 >> 4);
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
| 0 | `0x33aee0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x33aee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x33aeec` | **INT_AND** | `(unique, 0x25b00, 4)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3 | `0x33aeec` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 4 | `0x33aef8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x25d00, 4)` | Signed integer less-than (<) |
| 5 | `0x33aef8` | **CBRANCH** | `` | `(ram, 0x33afd4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x33aefc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x33aefc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 8 | `0x33aefc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x33aefc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x33af04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x33af04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x33af0c` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x33af0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x33af10` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x33af14` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 16 | `0x33af18` | **INT_ADD** | `(unique, 0x1000009d, 8)` | `(unique, 0x8800, 8), (const, 0x921e18, 8)` | Integer addition |
| 17 | `0x33af18` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 18 | `0x33af18` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| 19 | `0x33af20` | **INT_AND** | `(unique, 0x25b00, 4)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Bitwise AND |
| 20 | `0x33af20` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 21 | `0x33af24` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Bitwise AND |
| 22 | `0x33af24` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x33af24` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x48000, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 24 | `0x33af28` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Bitwise AND |
| 25 | `0x33af28` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x33af28` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 27 | `0x33af2c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4f200, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x33af30` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x33af38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x33af3c` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x4f200, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x33af4c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x33af4c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x33af4c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x33af4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x33af4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x33af4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x33af4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x33af54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x25d00, 4)` | Signed integer less-than (<) |
| 39 | `0x33af54` | **CBRANCH** | `` | `(ram, 0x33afb4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x33af58` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x33af5c` | **COPY** | `(unique, 0x10000095, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 42 | `0x33af60` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000095, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x33af60` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x33af60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x33af60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x33af60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x33af60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x33af60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x33af70` | **CALLIND** | `` | `(register, 0x40d8, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (...` | Indirect (virtual/computed) function call |
| 50 | `0x33af70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x33af70` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x33af70` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x33af70` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x33af84` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(stack, 0xffffffffffffff9b, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x33af88` | **INT_RIGHT** | `(unique, 0x10000041, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x33af8c` | **INT_AND** | `(unique, 0x10000047, 2)` | `(register, 0x4040, 2), (const, 0xf0, 2)` | Bitwise AND |
| 57 | `0x33af90` | **INT_AND** | `(unique, 0x1000005f, 2)` | `(unique, 0x10000061, 2), (const, 0xf0, 2)` | Bitwise AND |
| 58 | `0x33af94` | **INT_ZEXT** | `(unique, 0x1000002d, 2)` | `(unique, 0x10000041, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x33af94` | **INT_LEFT** | `(unique, 0x28800, 2)` | `(unique, 0x10000053, 2), (const, 0x8, 2)` | Left bit shift |
| 60 | `0x33af94` | **INT_OR** | `(unique, 0x10000053, 2)` | `(unique, 0x10000047, 2), (unique, 0x1000002d, 2)` | Bitwise OR |
| 61 | `0x33af98` | **INT_OR** | `(unique, 0x10000059, 2)` | `(unique, 0x28800, 2), (unique, 0x1000005f, 2)` | Bitwise OR |
| 62 | `0x33af9c` | **INT_OR** | `(unique, 0x74c00, 2)` | `(unique, 0x10000059, 2), (unique, 0x1000005b, 2)` | Bitwise OR |
| 63 | `0x33af9c` | **INT_RIGHT** | `(unique, 0x10000042, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x33afa0` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8)` | Integer multiplication |
| 65 | `0x33afa0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x33afa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 67 | `0x33afa0` | **INT_ZEXT** | `(unique, 0x1000005b, 2)` | `(unique, 0x10000042, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x33afa0` | **INT_ZEXT** | `(unique, 0x10000061, 2)` | `(stack, 0xffffffffffffff99, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x33afa0` | **CAST** | `(unique, 0x100000a5, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 70 | `0x33afa4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 71 | `0x33afa8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x25d00, 4), (register, 0x40b8, 4)` | Integer inequality comparison (!=) |
| 72 | `0x33afa8` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x33afac` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x40e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x33afb0` | **CBRANCH** | `` | `(ram, 0x33af60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x33afb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x33afb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x33afb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x33afb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x33afb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 80 | `0x33afbc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x33afc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x25d00, 4)` | Integer inequality comparison (!=) |
| 82 | `0x33afcc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x33afd0` | **CBRANCH** | `` | `(ram, 0x33af4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x33aff4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 85 | `0x33aff4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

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
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 706 | 706 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 703 | 706 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 702 | 704 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 675 | 704 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 703 | 706 | 3 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 721 | 721 | 0 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 718 | 721 | 3 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 717 | 719 | 2 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 558 | 719 | 161 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 718 | 721 | 3 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 711 | 711 | 0 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 708 | 711 | 3 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 707 | 709 | 2 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 707 | 795 | 88 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 708 | 711 | 3 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 716 | 716 | 0 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 713 | 716 | 3 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 712 | 714 | 2 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 676 | 714 | 38 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 713 | 716 | 3 |
| iVar1 | (unique, 0x25d00, 4) | ? | — | 51 | 249 | 198 |
| iVar2 | (unique, 0x25d00, 4) | ? | — | 101 | 212 | 111 |
| iVar3 | (unique, 0x48000, 4) | ? | — | 71 | 105 | 34 |
| pRVar4 | (unique, 0x24100, 8) | ? | — | 220 | 613 | 393 |
| pRVar4 | (unique, 0x10000095, 8) | ? | — | 613 | 803 | 190 |
| pRVar4 | (register, 0x40b0, 8) | ? | — | 152 | 613 | 461 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 204 | 620 | 416 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 198 | 620 | 422 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 138 | 620 | 482 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 231 | 658 | 427 |
| iVar6 | (register, 0x40c0, 4) | ? | — | 231 | 658 | 427 |
| iVar6 | (register, 0x40c0, 4) | ? | — | 657 | 658 | 1 |
| pRVar7 | (unique, 0x24100, 8) | ? | — | 238 | 632 | 394 |
| pRVar7 | (register, 0x40c8, 8) | ? | — | 238 | 803 | 565 |
| pRVar7 | (register, 0x40c8, 8) | ? | — | 87 | 632 | 545 |
| pcVar8 | (register, 0x40d8, 8) | ? | — | 98 | 152 | 54 |
| rasPixels | (unique, 0x24100, 8) | ? | — | 259 | 611 | 352 |
| rasPixels | (register, 0x4000, 8) | ? | — | 611 | 611 | 0 |
| rasPixels | (register, 0x40a8, 8) | ? | — | 199 | 611 | 412 |
| rasStride | (register, 0x4008, 4) | ? | — | 116 | 116 | 0 |
| image | (register, 0x4010, 8) | ? | — | 152 | 801 | 649 |
| level | (register, 0x4018, 4) | ? | — | 50 | 152 | 102 |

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
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x33af4c | MULTIEQUAL@0x33af60, MULTIEQUAL@0x33afb4 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x33af60 | INDIRECT@0x33af70 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x33afb4 | MULTIEQUAL@0x33af4c |
| local_65 | (stack, 0xffffffffffffff9b, 1) | 0x33af4c | MULTIEQUAL@0x33af60, MULTIEQUAL@0x33afb4 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | 0x33af60 | INDIRECT@0x33af70 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | 0x33afb4 | MULTIEQUAL@0x33af4c |
| local_67 | (stack, 0xffffffffffffff99, 1) | 0x33af4c | MULTIEQUAL@0x33af60, MULTIEQUAL@0x33afb4 |
| local_67 | (stack, 0xffffffffffffff99, 1) | 0x33af60 | INDIRECT@0x33af70 |
| local_67 | (stack, 0xffffffffffffff99, 1) | 0x33afb4 | MULTIEQUAL@0x33af4c |
| local_66 | (stack, 0xffffffffffffff9a, 1) | 0x33af4c | MULTIEQUAL@0x33af60, MULTIEQUAL@0x33afb4 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | 0x33af60 | INDIRECT@0x33af70 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | 0x33afb4 | MULTIEQUAL@0x33af4c |
| pRVar4 | (register, 0x40b0, 8) | 0x33af60 | CALLIND@0x33af70, PTRADD@0x33afac |
| lVar5 | (register, 0x40b8, 8) | 0x33af60 | INT_MULT@0x33afa0, INT_ADD@0x33afa4 |
| iVar6 | (register, 0x40c0, 4) | 0x33af4c | INT_ADD@0x33afb8 |
| pRVar7 | (register, 0x40c8, 8) | 0x33af4c | COPY@0x33af5c, PTRADD@0x33afbc |
| rasPixels | (register, 0x40a8, 8) | 0x33af4c | PTRADD@0x33afa0, PTRADD@0x33afcc |

### SSA Def-Use Graph

Nodes: 42 | Edges: 105

## Decompiler AST

Nodes: 180 | Edges: 179

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33aebc | — |
| block_1 | BlockNode | B1 | 0x33aefc | — |
| block_2 | BlockNode | B2 | 0x33af4c | — |
| block_3 | BlockNode | B3 | 0x33af58 | — |
| block_4 | BlockNode | B4 | 0x33af60 | — |
| block_5 | BlockNode | B5 | 0x33afb4 | — |
| block_6 | BlockNode | B6 | 0x33afd4 | — |
| stmt_0 | StmtNode | load | 0x33aee0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33aee0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33aeec | 2 |
| expr_5 | ExprNode | (unique, 0x25b00, 4) (register, 0x4018, 4), (const, 0x1f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x33aeec | 3 |
| expr_7 | ExprNode | (unique, 0x25d00, 4) (unique, 0x48f00, 4), (unique, 0x25b00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x33aef8 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x25d00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x33aef8 | 5 |
| expr_11 | ExprNode | None (ram, 0x33afd4, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | load | 0x33aefc | 6 |
| expr_13 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x33aefc | 7 |
| expr_15 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x33aefc | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33aefc | 9 |
| expr_19 | ExprNode | (unique, 0x47f00, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | load | 0x33af04 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33af04 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x33af0c | 12 |
| expr_25 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x33af0c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x33af10 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x33af14 | 15 |
| expr_31 | ExprNode | (unique, 0x8800, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x33af18 | 16 |
| expr_33 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x8800, 8), (const, 0x921e18, 8) | — | — |
| stmt_34 | StmtNode | load | 0x33af18 | 17 |
| expr_35 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x33af18 | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000009d, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33af20 | 19 |
| expr_39 | ExprNode | (unique, 0x25b00, 4) (register, 0x4018, 4), (const, 0x1f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x33af20 | 20 |
| expr_41 | ExprNode | (unique, 0x25d00, 4) (unique, 0x48f00, 4), (unique, 0x25b00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x33af24 | 21 |
| expr_43 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4018, 4), (const, 0x1f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x33af24 | 22 |
| expr_45 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x33af24 | 23 |
| expr_47 | ExprNode | (unique, 0x4f200, 4) (unique, 0x48000, 4), (unique, 0x4f000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x33af28 | 24 |
| expr_49 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4018, 4), (const, 0x1f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x33af28 | 25 |
| expr_51 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x33af28 | 26 |
| expr_53 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33af2c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x4f200, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x33af30 | 28 |
| expr_57 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x33af38 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x33af3c | 30 |
| expr_61 | ExprNode | (register, 0x40e0, 8) (unique, 0x4f200, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x33af4c | 31 |
| expr_63 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x33af4c | 32 |
| expr_65 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x24100, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33af4c | 33 |
| expr_67 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x33af4c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x33af4c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x33af4c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x33af4c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x33af54 | 38 |
| expr_77 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x25d00, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x33af54 | 39 |
| expr_79 | ExprNode | None (ram, 0x33afb4, 1), (unique, 0x2400, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x33af58 | 40 |
| expr_81 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33af5c | 41 |
| expr_83 | ExprNode | (unique, 0x10000095, 8) (register, 0x40c8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x33af60 | 42 |
| expr_85 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000095, 8), (unique, 0x24100, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x33af60 | 43 |
| expr_87 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x33af60 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x33af60 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x33af60 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x33af60 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x33af60 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_98 | StmtNode | call | 0x33af70 | 49 |
| expr_99 | ExprNode | None (register, 0x40d8, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (reg... | — | — |
| stmt_100 | StmtNode | assignment | 0x33af70 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x98, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x33af70 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x98, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x33af70 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x98, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x33af70 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (const, 0x98, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x33af84 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 2) (stack, 0xffffffffffffff9b, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x33af88 | 55 |
| expr_111 | ExprNode | (unique, 0x10000041, 1) (stack, 0xffffffffffffff98, 1), (const, 0x4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x33af8c | 56 |
| expr_113 | ExprNode | (unique, 0x10000047, 2) (register, 0x4040, 2), (const, 0xf0, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x33af90 | 57 |
| expr_115 | ExprNode | (unique, 0x1000005f, 2) (unique, 0x10000061, 2), (const, 0xf0, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x33af94 | 58 |
| expr_117 | ExprNode | (unique, 0x1000002d, 2) (unique, 0x10000041, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x33af94 | 59 |
| expr_119 | ExprNode | (unique, 0x28800, 2) (unique, 0x10000053, 2), (const, 0x8, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x33af94 | 60 |
| expr_121 | ExprNode | (unique, 0x10000053, 2) (unique, 0x10000047, 2), (unique, 0x1000002d, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x33af98 | 61 |
| expr_123 | ExprNode | (unique, 0x10000059, 2) (unique, 0x28800, 2), (unique, 0x1000005f, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x33af9c | 62 |
| expr_125 | ExprNode | (unique, 0x74c00, 2) (unique, 0x10000059, 2), (unique, 0x1000005b, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x33af9c | 63 |
| expr_127 | ExprNode | (unique, 0x10000042, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x33afa0 | 64 |
| expr_129 | ExprNode | (unique, 0xda00, 8) (register, 0x40b8, 8), (const, 0x2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x33afa0 | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (register, 0x40a8, 8), (unique, 0xda00, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | store | 0x33afa0 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a5, 8), (unique, 0x74c00, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x33afa0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000005b, 2) (unique, 0x10000042, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x33afa0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000061, 2) (stack, 0xffffffffffffff99, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x33afa0 | 69 |
| expr_139 | ExprNode | (unique, 0x100000a5, 8) (unique, 0xe300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x33afa4 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x33afa8 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x25d00, 4), (register, 0x40b8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x33afa8 | 72 |
| expr_145 | ExprNode | (register, 0x40b8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x33afac | 73 |
| expr_147 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (register, 0x40e0, 8), (const, 0x... | — | — |
| stmt_148 | StmtNode | branch | 0x33afb0 | 74 |
| expr_149 | ExprNode | None (ram, 0x33af60, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x33afb4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x33afb4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x33afb4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x33afb4 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x33afb8 | 79 |
| expr_159 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x33afbc | 80 |
| expr_161 | ExprNode | (unique, 0x24100, 8) (register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_162 | StmtNode | assignment | 0x33afc4 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x25d00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x33afcc | 82 |
| expr_165 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_166 | StmtNode | branch | 0x33afd0 | 83 |
| expr_167 | ExprNode | None (ram, 0x33af4c, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | return | 0x33aff4 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x33aff4 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33aee0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x33aee0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 2 | 0x33aeec | (unique, 0x25b00, 4) = int_and((register, 0x4018, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 3 | 0x33aeec | (unique, 0x25d00, 4) = int_sright((unique, 0x48f00, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (unique, 0x48f00, 4), (unique, 0x25b00, 4) | inferred |
| 4 | 0x33aef8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x25d00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x25d00, 4) | inferred |
| 5 | 0x33aef8 | if ((unique, 0x2400, 1)) goto (ram, 0x33afd4, 1) |  | (ram, 0x33afd4, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x33aefc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x33aefc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 8 | 0x33aefc | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 9 | 0x33aefc | (unique, 0x47f00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 10 | 0x33af04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x33af04 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 12 | 0x33af0c | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x33af0c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 14 | 0x33af10 | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 15 | 0x33af14 | (unique, 0x8800, 8) = int_mult((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x8800, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 16 | 0x33af18 | (unique, 0x1000009d, 8) = (unique, 0x8800, 8) + (const, 0x921e18, 8) | (unique, 0x1000009d, 8) | (unique, 0x8800, 8), (const, 0x921e18, 8) | exact |
| 17 | 0x33af18 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 18 | 0x33af18 | (unique, 0xcb00, 8) = cast((unique, 0x1000009d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000009d, 8) | inferred |
| 19 | 0x33af20 | (unique, 0x25b00, 4) = int_and((register, 0x4018, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 20 | 0x33af20 | (unique, 0x25d00, 4) = int_sright((unique, 0x48f00, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (unique, 0x48f00, 4), (unique, 0x25b00, 4) | inferred |
| 21 | 0x33af24 | (unique, 0x4ee00, 4) = int_and((register, 0x4018, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 22 | 0x33af24 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 23 | 0x33af24 | (unique, 0x4f200, 4) = int_left((unique, 0x48000, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x48000, 4), (unique, 0x4f000, 8) | inferred |
| 24 | 0x33af28 | (unique, 0x4ee00, 4) = int_and((register, 0x4018, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 25 | 0x33af28 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 26 | 0x33af28 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 27 | 0x33af2c | (register, 0x4040, 8) = int_sext((unique, 0x4f200, 4)) | (register, 0x4040, 8) | (unique, 0x4f200, 4) | inferred |
| 28 | 0x33af30 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x33af38 | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 30 | 0x33af3c | (register, 0x40e0, 8) = int_sext((unique, 0x4f200, 4)) | (register, 0x40e0, 8) | (unique, 0x4f200, 4) | inferred |
| 31 | 0x33af4c | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 32 | 0x33af4c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x24100, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x24100, 8) | inferred |
| 33 | 0x33af4c | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 34 | 0x33af4c | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 35 | 0x33af4c | (stack, 0xffffffffffffff99, 1) = phi((stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1) | inferred |
| 36 | 0x33af4c | (stack, 0xffffffffffffff9a, 1) = phi((stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1) | inferred |
| 37 | 0x33af4c | (stack, 0xffffffffffffff9b, 1) = phi((stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9b, 1)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9b, 1) | inferred |
| 38 | 0x33af54 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x25d00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x25d00, 4) | inferred |
| 39 | 0x33af54 | if ((unique, 0x2400, 1)) goto (ram, 0x33afb4, 1) |  | (ram, 0x33afb4, 1), (unique, 0x2400, 1) | inferred |
| 40 | 0x33af58 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x33af5c | (unique, 0x10000095, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000095, 8) | (register, 0x40c8, 8) | inferred |
| 42 | 0x33af60 | (register, 0x40b0, 8) = phi((unique, 0x10000095, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (unique, 0x10000095, 8), (unique, 0x24100, 8) | inferred |
| 43 | 0x33af60 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x33af60 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 45 | 0x33af60 | (stack, 0xffffffffffffff99, 1) = phi((stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1) | inferred |
| 46 | 0x33af60 | (stack, 0xffffffffffffff9a, 1) = phi((stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1) | inferred |
| 47 | 0x33af60 | (stack, 0xffffffffffffff9b, 1) = phi((stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9b, 1)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9b, 1) | inferred |
| 48 | 0x33af60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 49 | 0x33af70 | (register, 0x40d8, 8)((unique, 0x23700, 8), (register, 0x40b0, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (register, 0x40d8, 8), (unique, 0x23700, 8), (register, 0x40b0, 8),... | inferred |
| 50 | 0x33af70 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x98, 4) | inferred |
| 51 | 0x33af70 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x98, 4) | inferred |
| 52 | 0x33af70 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x98, 4) | inferred |
| 53 | 0x33af70 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x98, 4) | inferred |
| 54 | 0x33af84 | (register, 0x4040, 2) = int_zext((stack, 0xffffffffffffff9b, 1)) | (register, 0x4040, 2) | (stack, 0xffffffffffffff9b, 1) | inferred |
| 55 | 0x33af88 | (unique, 0x10000041, 1) = int_right((stack, 0xffffffffffffff98, 1), (const, 0x4, 4)) | (unique, 0x10000041, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x4, 4) | inferred |
| 56 | 0x33af8c | (unique, 0x10000047, 2) = int_and((register, 0x4040, 2), (const, 0xf0, 2)) | (unique, 0x10000047, 2) | (register, 0x4040, 2), (const, 0xf0, 2) | inferred |
| 57 | 0x33af90 | (unique, 0x1000005f, 2) = int_and((unique, 0x10000061, 2), (const, 0xf0, 2)) | (unique, 0x1000005f, 2) | (unique, 0x10000061, 2), (const, 0xf0, 2) | inferred |
| 58 | 0x33af94 | (unique, 0x1000002d, 2) = int_zext((unique, 0x10000041, 1)) | (unique, 0x1000002d, 2) | (unique, 0x10000041, 1) | inferred |
| 59 | 0x33af94 | (unique, 0x28800, 2) = int_left((unique, 0x10000053, 2), (const, 0x8, 2)) | (unique, 0x28800, 2) | (unique, 0x10000053, 2), (const, 0x8, 2) | inferred |
| 60 | 0x33af94 | (unique, 0x10000053, 2) = int_or((unique, 0x10000047, 2), (unique, 0x1000002d, 2)) | (unique, 0x10000053, 2) | (unique, 0x10000047, 2), (unique, 0x1000002d, 2) | inferred |
| 61 | 0x33af98 | (unique, 0x10000059, 2) = int_or((unique, 0x28800, 2), (unique, 0x1000005f, 2)) | (unique, 0x10000059, 2) | (unique, 0x28800, 2), (unique, 0x1000005f, 2) | inferred |
| 62 | 0x33af9c | (unique, 0x74c00, 2) = int_or((unique, 0x10000059, 2), (unique, 0x1000005b, 2)) | (unique, 0x74c00, 2) | (unique, 0x10000059, 2), (unique, 0x1000005b, 2) | inferred |
| 63 | 0x33af9c | (unique, 0x10000042, 1) = int_right((stack, 0xffffffffffffff9a, 1), (const, 0x4, 4)) | (unique, 0x10000042, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x4, 4) | inferred |
| 64 | 0x33afa0 | (unique, 0xda00, 8) = int_mult((register, 0x40b8, 8), (const, 0x2, 8)) | (unique, 0xda00, 8) | (register, 0x40b8, 8), (const, 0x2, 8) | inferred |
| 65 | 0x33afa0 | (unique, 0xe300, 8) = ptradd((register, 0x40a8, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40a8, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 66 | 0x33afa0 | *((unique, 0x100000a5, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0x100000a5, 8), (unique, 0x74c00, 2) | exact |
| 67 | 0x33afa0 | (unique, 0x1000005b, 2) = int_zext((unique, 0x10000042, 1)) | (unique, 0x1000005b, 2) | (unique, 0x10000042, 1) | inferred |
| 68 | 0x33afa0 | (unique, 0x10000061, 2) = int_zext((stack, 0xffffffffffffff99, 1)) | (unique, 0x10000061, 2) | (stack, 0xffffffffffffff99, 1) | inferred |
| 69 | 0x33afa0 | (unique, 0x100000a5, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000a5, 8) | (unique, 0xe300, 8) | inferred |
| 70 | 0x33afa4 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 71 | 0x33afa8 | (register, 0x108, 1) = int_notequal((unique, 0x25d00, 4), (register, 0x40b8, 4)) | (register, 0x108, 1) | (unique, 0x25d00, 4), (register, 0x40b8, 4) | inferred |
| 72 | 0x33afa8 | (register, 0x40b8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 73 | 0x33afac | (unique, 0x24100, 8) = ptradd((register, 0x40b0, 8), (register, 0x40e0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (register, 0x40e0, 8), (const, 0x1, 8) | inferred |
| 74 | 0x33afb0 | if ((register, 0x108, 1)) goto (ram, 0x33af60, 1) |  | (ram, 0x33af60, 1), (register, 0x108, 1) | inferred |
| 75 | 0x33afb4 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 76 | 0x33afb4 | (stack, 0xffffffffffffff99, 1) = phi((stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1) | inferred |
| 77 | 0x33afb4 | (stack, 0xffffffffffffff9a, 1) = phi((stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1) | inferred |
| 78 | 0x33afb4 | (stack, 0xffffffffffffff9b, 1) = phi((stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9b, 1)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9b, 1) | inferred |
| 79 | 0x33afb8 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 80 | 0x33afbc | (unique, 0x24100, 8) = ptradd((register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 81 | 0x33afc4 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x25d00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x25d00, 4) | inferred |
| 82 | 0x33afcc | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 83 | 0x33afd0 | if ((register, 0x108, 1)) goto (ram, 0x33af4c, 1) |  | (ram, 0x33af4c, 1), (register, 0x108, 1) | inferred |
| 84 | 0x33aff4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 85 | 0x33aff4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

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
    BB0["Block 0\n0x33aebc\n0x33aef8"]
    BB1["Block 1\n0x33aefc\n0x33af48"]
    BB2["Block 2\n0x33af4c\n0x33af54"]
    BB3["Block 3\n0x33af58\n0x33af5c"]
    BB4["Block 4\n0x33af60\n0x33afb0"]
    BB5["Block 5\n0x33afb4\n0x33afd0"]
    BB6["Block 6\n0x33afd4\n0x33aff4"]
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
| 0 | 0x33aebc | 0x33aef8 | 0 | 2 |
| 1 | 0x33aefc | 0x33af48 | 1 | 1 |
| 2 | 0x33af4c | 0x33af54 | 2 | 2 |
| 3 | 0x33af58 | 0x33af5c | 1 | 1 |
| 4 | 0x33af60 | 0x33afb0 | 2 | 2 |
| 5 | 0x33afb4 | 0x33afd0 | 2 | 2 |
| 6 | 0x33afd4 | 0x33aff4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x33aebc\n0x33aefb"]
    BB1["Block 1\n0x33aefc\n0x33af4b"]
    BB2["Block 2\n0x33af4c\n0x33af57"]
    BB3["Block 3\n0x33af58\n0x33af5f"]
    BB4["Block 4\n0x33af60\n0x33afb3"]
    BB5["Block 5\n0x33afb4\n0x33afd3"]
    BB6["Block 6\n0x33afd4\n0x33aff7"]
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
| 0 | 0x33aebc | 0x33aefb | 16 |
| 1 | 0x33aefc | 0x33af4b | 20 |
| 2 | 0x33af4c | 0x33af57 | 3 |
| 3 | 0x33af58 | 0x33af5f | 2 |
| 4 | 0x33af60 | 0x33afb3 | 21 |
| 5 | 0x33afb4 | 0x33afd3 | 8 |
| 6 | 0x33afd4 | 0x33aff7 | 9 |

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
| global_write | addr: (unique, 0x100000a5, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwMipmapRasterSetFromImage4444["_rwMipmapRasterSetFromImage4444"]
    None_callee[""]
    _rwMipmapRasterSetFromImage4444 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x40d8, 8)` | `—` | `(register, 0x40d8, 8)` | `0x33af70` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x866dc8` | — | — | INDIRECTION | No | Yes |
| `0x8880b8` | — | — | DATA | No | Yes |
