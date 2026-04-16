# Function: `_rwRasterSetFromImage888`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33b374` |
| **Signature** | `RwBool _rwRasterSetFromImage888(RwUInt8 * rasPixels, RwInt32 rasStride, RwImage * image)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x33b374` .. `0x33b47b` |

## Function Metadata

**Comment:**

imrascnv.cpp:992
DWARF DIE: 9ff5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33b374
 * Signature: RwBool _rwRasterSetFromImage888(RwUInt8 * rasPixels, RwInt32 rasStride, RwImage * image)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwImage * | RwImage
 * TYPE: ulong | ulong
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte * | byte
 */

/* imrascnv.cpp:992
   DWARF DIE: 9ff5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool _rwRasterSetFromImage888(RwUInt8 *rasPixels,RwInt32 rasStride,RwImage *image)

{
  byte *pbVar1;
  RwRGBA *pRVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  RwUInt8 *pRVar7;
  int iVar8;
  RwRGBA *pRVar9;
  long lVar10;
  ulong uVar11;
  
                    /* Unresolved local var: RwInt32 width@[???]
                       Unresolved local var: RwInt32 height@[???]
                       Unresolved local var: RwUInt8 * imagePixels@[???]
                       Unresolved local var: RwInt32 y@[???]
                       Unresolved local var: RwInt32 x@[???]
                       Unresolved local var: RwInt32 imageStride@[???] */
  iVar8 = image->depth;
  iVar4 = image->stride;
  uVar3 = image->width;
  iVar5 = image->height;
  pRVar7 = image->cpPixels;
  if ((iVar8 == 4) || (iVar8 == 8)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwRGBA * palette@[???] */
    if (0 < iVar5) {
      pRVar9 = image->palette;
      iVar8 = 0;
      do {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: RwUInt32 * npOut@[???] */
        if (0 < (int)uVar3) {
          uVar11 = 0;
          do {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: RwRGBA * rpIn@[???] */
            pRVar2 = pRVar9 + pRVar7[uVar11];
            *(uint *)(rasPixels + uVar11 * 4) =
                 (uint)(pRVar2->super_RwRGBA_Base).field_0.field_0.green << 8 |
                 (uint)(pRVar2->super_RwRGBA_Base).field_0.field_0.red << 0x10 |
                 (uint)(pRVar2->super_RwRGBA_Base).field_0.field_0.blue | 0xff000000;
            uVar11 = uVar11 + 1;
          } while (uVar3 != uVar11);
        }
        iVar8 = iVar8 + 1;
        rasPixels = rasPixels + rasStride;
        pRVar7 = pRVar7 + iVar4;
      } while (iVar8 != iVar5);
    }
  }
  else {
    if (iVar8 != 0x20) {
      return 0;
    }
    if (0 < iVar5) {
      iVar8 = 0;
      do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwRGBA * rpIn@[???]
                       Unresolved local var: RwUInt32 * npOut@[???] */
        if (0 < (int)uVar3) {
          lVar10 = 0;
          uVar11 = (ulong)uVar3;
          do {
            pbVar1 = pRVar7 + lVar10;
            uVar6 = (int)uVar11 - 1;
            uVar11 = (ulong)uVar6;
            *(uint *)(rasPixels + lVar10) =
                 (uint)pbVar1[1] << 8 | (uint)*pbVar1 << 0x10 | (uint)pbVar1[2] | 0xff000000;
            lVar10 = lVar10 + 4;
          } while (uVar6 != 0);
        }
        iVar8 = iVar8 + 1;
        rasPixels = rasPixels + rasStride;
        pRVar7 = pRVar7 + iVar4;
      } while (iVar8 != iVar5);
    }
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33b374` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x33b374` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x33b374` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x33b374` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x33b378` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x33b378` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x33b378` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 7 | `0x33b378` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x33b378` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x33b37c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x33b37c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x33b380` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 12 | `0x33b384` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x48000, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x33b384` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x48000, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x33b388` | **CBRANCH** | `` | `(ram, 0x33b404, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x33b38c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 16 | `0x33b390` | **CBRANCH** | `` | `(ram, 0x33b404, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x33b394` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 18 | `0x33b398` | **CBRANCH** | `` | `(ram, 0x33b474, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x33b3a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 20 | `0x33b3a0` | **CBRANCH** | `` | `(ram, 0x33b46c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x33b3a4` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x33b3a8` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x33b3ac` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x33b3ac` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x33b3ac` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x33b3b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000118, 4)` | Signed integer less-than (<) |
| 27 | `0x33b3b0` | **CBRANCH** | `` | `(ram, 0x33b3ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x33b3b0` | **CAST** | `(unique, 0x10000118, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 29 | `0x33b3b4` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x33b3b8` | **COPY** | `(unique, 0x100000ec, 8)` | `(unique, 0x47e00, 8)` | Direct copy/assignment of a value |
| 31 | `0x33b3bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x33b3bc` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x33b3bc` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100000ec, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x33b3c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x33b3c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x33b3c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 37 | `0x33b3c8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x33b3c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x33b3cc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer subtraction |
| 40 | `0x33b3cc` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x33b3cc` | **SUBPIECE** | `(register, 0x4078, 4)` | `(register, 0x4078, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x33b3d0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4088, 4), (const, 0x8, 4)` | Left bit shift |
| 43 | `0x33b3d0` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x33b3d4` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4090, 4), (const, 0x10, 4)` | Left bit shift |
| 45 | `0x33b3d4` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 46 | `0x33b3d4` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x33b3d8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28400, 4), (register, 0x4080, 4)` | Bitwise OR |
| 48 | `0x33b3d8` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x33b3dc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x5a100, 4), (const, 0xff000000, 4)` | Bitwise OR |
| 50 | `0x33b3e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x33b3e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 52 | `0x33b3e0` | **CAST** | `(unique, 0x1000011c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 53 | `0x33b3e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8)` | Integer addition |
| 54 | `0x33b3e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x33b3e8` | **CBRANCH** | `` | `(ram, 0x33b3bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 56 | `0x33b3ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 57 | `0x33b3f0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x33b3f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48000, 4)` | Integer inequality comparison (!=) |
| 59 | `0x33b3f8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x33b3fc` | **CBRANCH** | `` | `(ram, 0x33b3ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x33b408` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 62 | `0x33b408` | **CBRANCH** | `` | `(ram, 0x33b46c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 63 | `0x33b40c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x33b40c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x33b410` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x33b414` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x33b418` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x33b418` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x33b418` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x33b41c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100000f4, 4)` | Signed integer less-than (<) |
| 71 | `0x33b41c` | **CBRANCH** | `` | `(ram, 0x33b458, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x33b41c` | **CAST** | `(unique, 0x100000f4, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 73 | `0x33b420` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 74 | `0x33b424` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x33b424` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 76 | `0x33b424` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 77 | `0x33b424` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x33b428` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x33b42c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x33b42c` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x33b42c` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x33b42c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x33b42c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x33b430` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8)` | Load value from memory address |
| 85 | `0x33b430` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x33b430` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x33b430` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x33b430` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x33b434` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x33b434` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x33b434` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x33b434` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000108, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x33b434` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x33b438` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4088, 4), (const, 0x8, 4)` | Left bit shift |
| 95 | `0x33b438` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x33b43c` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4090, 4), (const, 0x10, 4)` | Left bit shift |
| 97 | `0x33b43c` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 98 | `0x33b43c` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x33b440` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28400, 4), (register, 0x4080, 4)` | Bitwise OR |
| 100 | `0x33b440` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 101 | `0x33b444` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x5a100, 4), (const, 0xff000000, 4)` | Bitwise OR |
| 102 | `0x33b448` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 103 | `0x33b448` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x33b448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 105 | `0x33b448` | **CAST** | `(unique, 0x10000110, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 106 | `0x33b44c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 107 | `0x33b450` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47e00, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 108 | `0x33b454` | **CBRANCH** | `` | `(ram, 0x33b424, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x33b458` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 110 | `0x33b45c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x33b460` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48000, 4)` | Integer inequality comparison (!=) |
| 112 | `0x33b464` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x33b468` | **CBRANCH** | `` | `(ram, 0x33b418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x33b470` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 115 | `0x33b470` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 116 | `0x33b478` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 117 | `0x33b478` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rasPixels | (unique, 0x24100, 8) | ? | — | 148 | 626 | 478 |
| rasPixels | (unique, 0x24100, 8) | ? | — | 288 | 628 | 340 |
| rasPixels | (register, 0x4000, 8) | ? | — | 258 | 628 | 370 |
| rasPixels | (register, 0x4000, 8) | ? | — | 127 | 626 | 499 |
| rasPixels | (register, 0x4000, 8) | ? | — | 626 | 628 | 2 |
| rasStride | (register, 0x4008, 4) | ? | — | 67 | 194 | 127 |
| image | (register, 0x4010, 8) | ? | — | 772 | 777 | 5 |
| uVar11 | (unique, 0x23700, 8) | ? | — | 263 | 691 | 428 |
| uVar11 | (unique, 0x100000ec, 8) | ? | — | 687 | 794 | 107 |
| uVar11 | (register, 0x4078, 8) | ? | — | 211 | 691 | 480 |
| uVar11 | (register, 0x4078, 8) | ? | — | 207 | 691 | 484 |
| uVar11 | (register, 0x4078, 8) | ? | — | 684 | 687 | 3 |
| uVar11 | (register, 0x4078, 8) | ? | — | 99 | 687 | 588 |
| pRVar9 | (register, 0x4068, 8) | ? | — | 191 | 778 | 587 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 132 | 681 | 549 |
| lVar10 | (register, 0x4070, 8) | ? | — | 85 | 681 | 596 |
| lVar10 | (register, 0x4070, 8) | ? | — | 80 | 681 | 601 |
| pRVar7 | (unique, 0x24100, 8) | ? | — | 164 | 651 | 487 |
| pRVar7 | (unique, 0x24100, 8) | ? | — | 304 | 653 | 349 |
| pRVar7 | (register, 0x4050, 8) | ? | — | 211 | 653 | 442 |
| pRVar7 | (register, 0x4050, 8) | ? | — | 85 | 651 | 566 |
| pRVar7 | (register, 0x4050, 8) | ? | — | 17 | 653 | 636 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 281 | 753 | 472 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 141 | 740 | 599 |
| iVar8 | (unique, 0x47c00, 4) | ? | — | 1 | 46 | 45 |
| iVar8 | (register, 0x4060, 4) | ? | — | 281 | 753 | 472 |
| iVar8 | (register, 0x4060, 4) | ? | — | 752 | 753 | 1 |
| iVar8 | (register, 0x4060, 4) | ? | — | 141 | 740 | 599 |
| iVar8 | (register, 0x4060, 4) | ? | — | 739 | 740 | 1 |
| iVar5 | (unique, 0x48000, 4) | ? | — | 12 | 296 | 284 |
| uVar6 | (unique, 0x78c00, 4) | ? | — | 98 | 136 | 38 |
| uVar3 | (unique, 0x47c00, 4) | ? | — | 9 | 800 | 791 |
| iVar4 | (unique, 0x48000, 4) | ? | — | 4 | 793 | 789 |
| pbVar1 | (unique, 0x24100, 8) | ? | — | 85 | 95 | 10 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 778 | 782 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rasPixels | RwUInt8 * | 5 |
| rasStride | typedef RwInt32 sdword | 1 |
| image | RwImage * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| rasPixels | (register, 0x4000, 8) | 0x33b418 | PTRADD@0x33b448, PTRADD@0x33b45c |
| rasPixels | (register, 0x4000, 8) | 0x33b3ac | PTRADD@0x33b3e0, PTRADD@0x33b3f0 |
| uVar11 | (register, 0x4078, 8) | 0x33b424 | PTRADD@0x33b424, INT_MULT@0x33b448, INT_ADD@0x33b44c |
| uVar11 | (register, 0x4078, 8) | 0x33b3bc | SUBPIECE@0x33b3cc |
| lVar10 | (register, 0x4070, 8) | 0x33b3bc | PTRADD@0x33b3bc, PTRADD@0x33b3e0, INT_ADD@0x33b3e4 |
| pRVar7 | (register, 0x4050, 8) | 0x33b418 | PTRADD@0x33b424, PTRADD@0x33b464 |
| pRVar7 | (register, 0x4050, 8) | 0x33b3ac | PTRADD@0x33b3bc, PTRADD@0x33b3f8 |
| iVar8 | (register, 0x4060, 4) | 0x33b418 | INT_ADD@0x33b458 |
| iVar8 | (register, 0x4060, 4) | 0x33b3ac | INT_ADD@0x33b3ec |

### SSA Def-Use Graph

Nodes: 35 | Edges: 99

## Decompiler AST

Nodes: 254 | Edges: 253

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33b374 | — |
| block_1 | BlockNode | B1 | 0x33b38c | — |
| block_2 | BlockNode | B2 | 0x33b404 | — |
| block_3 | BlockNode | B3 | 0x33b40c | — |
| block_4 | BlockNode | B4 | 0x33b418 | — |
| block_5 | BlockNode | B5 | 0x33b420 | — |
| block_6 | BlockNode | B6 | 0x33b424 | — |
| block_7 | BlockNode | B7 | 0x33b458 | — |
| block_8 | BlockNode | B8 | 0x33b394 | — |
| block_9 | BlockNode | B9 | 0x33b474 | — |
| block_10 | BlockNode | B10 | 0x33b39c | — |
| block_11 | BlockNode | B11 | 0x33b3a4 | — |
| block_12 | BlockNode | B12 | 0x33b3ac | — |
| block_13 | BlockNode | B13 | 0x33b3b4 | — |
| block_14 | BlockNode | B14 | 0x33b3bc | — |
| block_15 | BlockNode | B15 | 0x33b3ec | — |
| block_16 | BlockNode | B16 | 0x33b46c | — |
| stmt_0 | StmtNode | load | 0x33b374 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x33b374 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33b374 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33b374 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | load | 0x33b378 | 4 |
| expr_9 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33b378 | 5 |
| expr_11 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_12 | StmtNode | load | 0x33b378 | 6 |
| expr_13 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33b378 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x33b378 | 8 |
| expr_17 | ExprNode | (unique, 0x47f00, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x33b37c | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33b37c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33b380 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x33b384 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (unique, 0x48000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x33b384 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (unique, 0x48000, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x33b388 | 14 |
| expr_29 | ExprNode | None (ram, 0x33b404, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x33b38c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0x8, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x33b390 | 16 |
| expr_33 | ExprNode | None (ram, 0x33b404, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x33b394 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0x20, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x33b398 | 18 |
| expr_37 | ExprNode | None (ram, 0x33b474, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x33b3a0 | 19 |
| expr_39 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48000, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x33b3a0 | 20 |
| expr_41 | ExprNode | None (ram, 0x33b46c, 1), (unique, 0x2400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x33b3a4 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x33b3a8 | 22 |
| expr_45 | ExprNode | (register, 0x4068, 8) (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x33b3ac | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x33b3ac | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x24100, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x33b3ac | 25 |
| expr_51 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x22f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x33b3b0 | 26 |
| expr_53 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000118, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x33b3b0 | 27 |
| expr_55 | ExprNode | None (ram, 0x33b3ec, 1), (unique, 0x2400, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x33b3b0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000118, 4) (unique, 0x47c00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x33b3b4 | 29 |
| expr_59 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x33b3b8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x47e00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x33b3bc | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4070, 8), (const, 0x... | — | — |
| stmt_64 | StmtNode | assignment | 0x33b3bc | 32 |
| expr_65 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33b3bc | 33 |
| expr_67 | ExprNode | (register, 0x4078, 8) (unique, 0x100000ec, 8), (register, 0x4078, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x33b3c0 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | load | 0x33b3c0 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | load | 0x33b3c4 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x33b3c8 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | load | 0x33b3c8 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x33b3cc | 39 |
| expr_79 | ExprNode | (unique, 0x78c00, 4) (register, 0x4078, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x33b3cc | 40 |
| expr_81 | ExprNode | (register, 0x4078, 8) (unique, 0x78c00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x33b3cc | 41 |
| expr_83 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x33b3d0 | 42 |
| expr_85 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4088, 4), (const, 0x8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x33b3d0 | 43 |
| expr_87 | ExprNode | (register, 0x4088, 4) (unique, 0x4a100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x33b3d4 | 44 |
| expr_89 | ExprNode | (unique, 0x28200, 4) (register, 0x4090, 4), (const, 0x10, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x33b3d4 | 45 |
| expr_91 | ExprNode | (unique, 0x28400, 4) (unique, 0x4fd00, 4), (unique, 0x28200, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x33b3d4 | 46 |
| expr_93 | ExprNode | (register, 0x4090, 4) (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x33b3d8 | 47 |
| expr_95 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28400, 4), (register, 0x4080, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x33b3d8 | 48 |
| expr_97 | ExprNode | (register, 0x4080, 4) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x33b3dc | 49 |
| expr_99 | ExprNode | (unique, 0x59b00, 4) (unique, 0x5a100, 4), (const, 0xff000000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x33b3e0 | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_102 | StmtNode | store | 0x33b3e0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x59b00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x33b3e0 | 52 |
| expr_105 | ExprNode | (unique, 0x1000011c, 8) (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x33b3e4 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x33b3e8 | 54 |
| expr_109 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x33b3e8 | 55 |
| expr_111 | ExprNode | None (ram, 0x33b3bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x33b3ec | 56 |
| expr_113 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x33b3f0 | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4068, 8), (const, 0x... | — | — |
| stmt_116 | StmtNode | assignment | 0x33b3f4 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x48000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x33b3f8 | 59 |
| expr_119 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_120 | StmtNode | branch | 0x33b3fc | 60 |
| expr_121 | ExprNode | None (ram, 0x33b3ac, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x33b408 | 61 |
| expr_123 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48000, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x33b408 | 62 |
| expr_125 | ExprNode | None (ram, 0x33b46c, 1), (unique, 0x2400, 1) | — | — |
| stmt_126 | StmtNode | load | 0x33b40c | 63 |
| expr_127 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x33b40c | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x33b410 | 65 |
| expr_131 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x33b414 | 66 |
| expr_133 | ExprNode | (register, 0x4070, 8) (register, 0x4008, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x33b418 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x33b418 | 68 |
| expr_137 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x24100, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x33b418 | 69 |
| expr_139 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x22f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x33b41c | 70 |
| expr_141 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100000f4, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x33b41c | 71 |
| expr_143 | ExprNode | None (ram, 0x33b458, 1), (unique, 0x2400, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x33b41c | 72 |
| expr_145 | ExprNode | (unique, 0x100000f4, 4) (unique, 0x47c00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x33b420 | 73 |
| expr_147 | ExprNode | (register, 0x4078, 8) (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x33b424 | 74 |
| expr_149 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4078, 8), (const, 0x1... | — | — |
| stmt_150 | StmtNode | load | 0x33b424 | 75 |
| expr_151 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x33b424 | 76 |
| expr_153 | ExprNode | (register, 0x4080, 8) (unique, 0x4a300, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x33b424 | 77 |
| expr_155 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x33b428 | 78 |
| expr_157 | ExprNode | (unique, 0x24100, 8) (register, 0x4068, 8), (register, 0x4080, 8), (const, 0x... | — | — |
| stmt_158 | StmtNode | load | 0x33b42c | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x33b42c | 80 |
| expr_161 | ExprNode | (unique, 0x10000084, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x33b42c | 81 |
| expr_163 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x33b42c | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f8, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x33b42c | 83 |
| expr_167 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000ac, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | load | 0x33b430 | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000dc, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x33b430 | 85 |
| expr_171 | ExprNode | (unique, 0x10000094, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x33b430 | 86 |
| expr_173 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x33b430 | 87 |
| expr_175 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x33b430 | 88 |
| expr_177 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000bc, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | load | 0x33b434 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x33b434 | 90 |
| expr_181 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x33b434 | 91 |
| expr_183 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x33b434 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000108, 8), (const, 0x2, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x33b434 | 93 |
| expr_187 | ExprNode | (unique, 0x10000108, 8) (unique, 0x100000c4, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x33b438 | 94 |
| expr_189 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4088, 4), (const, 0x8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x33b438 | 95 |
| expr_191 | ExprNode | (register, 0x4088, 4) (unique, 0x4a100, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x33b43c | 96 |
| expr_193 | ExprNode | (unique, 0x28200, 4) (register, 0x4090, 4), (const, 0x10, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x33b43c | 97 |
| expr_195 | ExprNode | (unique, 0x28400, 4) (unique, 0x4fd00, 4), (unique, 0x28200, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x33b43c | 98 |
| expr_197 | ExprNode | (register, 0x4090, 4) (unique, 0x4a100, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x33b440 | 99 |
| expr_199 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28400, 4), (register, 0x4080, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x33b440 | 100 |
| expr_201 | ExprNode | (register, 0x4080, 4) (unique, 0x4a100, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x33b444 | 101 |
| expr_203 | ExprNode | (unique, 0x59b00, 4) (unique, 0x5a100, 4), (const, 0xff000000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x33b448 | 102 |
| expr_205 | ExprNode | (unique, 0xda00, 8) (register, 0x4078, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x33b448 | 103 |
| expr_207 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xda00, 8), (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | store | 0x33b448 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000110, 8), (unique, 0x59b00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x33b448 | 105 |
| expr_211 | ExprNode | (unique, 0x10000110, 8) (unique, 0xe300, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x33b44c | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x33b450 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (unique, 0x47e00, 8), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x33b454 | 108 |
| expr_217 | ExprNode | None (ram, 0x33b424, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x33b458 | 109 |
| expr_219 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x33b45c | 110 |
| expr_221 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4070, 8), (const, 0x... | — | — |
| stmt_222 | StmtNode | assignment | 0x33b460 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x48000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x33b464 | 112 |
| expr_225 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_226 | StmtNode | branch | 0x33b468 | 113 |
| expr_227 | ExprNode | None (ram, 0x33b418, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | return | 0x33b470 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x33b470 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | return | 0x33b478 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x33b478 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33b374 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x33b374 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x33b374 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 3 | 0x33b374 | (unique, 0x47f00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 4 | 0x33b378 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x33b378 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 6 | 0x33b378 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 7 | 0x33b378 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 8 | 0x33b378 | (unique, 0x47f00, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 9 | 0x33b37c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x33b37c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 11 | 0x33b380 | (register, 0x108, 1) = int_equal((unique, 0x47c00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0x4, 4) | inferred |
| 12 | 0x33b384 | (register, 0x4058, 8) = int_sext((unique, 0x48000, 4)) | (register, 0x4058, 8) | (unique, 0x48000, 4) | inferred |
| 13 | 0x33b384 | (register, 0x4058, 8) = int_sext((unique, 0x48000, 4)) | (register, 0x4058, 8) | (unique, 0x48000, 4) | inferred |
| 14 | 0x33b388 | if ((register, 0x108, 1)) goto (ram, 0x33b404, 1) |  | (ram, 0x33b404, 1), (register, 0x108, 1) | inferred |
| 15 | 0x33b38c | (register, 0x108, 1) = int_equal((unique, 0x47c00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0x8, 4) | inferred |
| 16 | 0x33b390 | if ((register, 0x108, 1)) goto (ram, 0x33b404, 1) |  | (ram, 0x33b404, 1), (register, 0x108, 1) | inferred |
| 17 | 0x33b394 | (register, 0x108, 1) = int_notequal((unique, 0x47c00, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0x20, 4) | inferred |
| 18 | 0x33b398 | if ((register, 0x108, 1)) goto (ram, 0x33b474, 1) |  | (ram, 0x33b474, 1), (register, 0x108, 1) | inferred |
| 19 | 0x33b3a0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48000, 4) | inferred |
| 20 | 0x33b3a0 | if ((unique, 0x2400, 1)) goto (ram, 0x33b46c, 1) |  | (ram, 0x33b46c, 1), (unique, 0x2400, 1) | inferred |
| 21 | 0x33b3a4 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x33b3a8 | (register, 0x4068, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4068, 8) | (register, 0x4008, 4) | inferred |
| 23 | 0x33b3ac | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 24 | 0x33b3ac | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x24100, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x24100, 8) | inferred |
| 25 | 0x33b3ac | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 26 | 0x33b3b0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000118, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000118, 4) | inferred |
| 27 | 0x33b3b0 | if ((unique, 0x2400, 1)) goto (ram, 0x33b3ec, 1) |  | (ram, 0x33b3ec, 1), (unique, 0x2400, 1) | inferred |
| 28 | 0x33b3b0 | (unique, 0x10000118, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x10000118, 4) | (unique, 0x47c00, 4) | inferred |
| 29 | 0x33b3b4 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x33b3b8 | (unique, 0x100000ec, 8) = copy((unique, 0x47e00, 8)) | (unique, 0x100000ec, 8) | (unique, 0x47e00, 8) | inferred |
| 31 | 0x33b3bc | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 32 | 0x33b3bc | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x33b3bc | (register, 0x4078, 8) = phi((unique, 0x100000ec, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (unique, 0x100000ec, 8), (register, 0x4078, 8) | inferred |
| 34 | 0x33b3c0 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 35 | 0x33b3c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x33b3c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 37 | 0x33b3c8 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 38 | 0x33b3c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x33b3cc | (unique, 0x78c00, 4) = (register, 0x4078, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4078, 4), (const, 0x1, 4) | exact |
| 40 | 0x33b3cc | (register, 0x4078, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4078, 8) | (unique, 0x78c00, 4) | inferred |
| 41 | 0x33b3cc | (register, 0x4078, 4) = subpiece((register, 0x4078, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (register, 0x4078, 8), (const, 0x0, 4) | inferred |
| 42 | 0x33b3d0 | (unique, 0x4fd00, 4) = int_left((register, 0x4088, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (register, 0x4088, 4), (const, 0x8, 4) | inferred |
| 43 | 0x33b3d0 | (register, 0x4088, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 4) | (unique, 0x4a100, 1) | inferred |
| 44 | 0x33b3d4 | (unique, 0x28200, 4) = int_left((register, 0x4090, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4090, 4), (const, 0x10, 4) | inferred |
| 45 | 0x33b3d4 | (unique, 0x28400, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x28200, 4)) | (unique, 0x28400, 4) | (unique, 0x4fd00, 4), (unique, 0x28200, 4) | inferred |
| 46 | 0x33b3d4 | (register, 0x4090, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 4) | (unique, 0x4a100, 1) | inferred |
| 47 | 0x33b3d8 | (unique, 0x5a100, 4) = int_or((unique, 0x28400, 4), (register, 0x4080, 4)) | (unique, 0x5a100, 4) | (unique, 0x28400, 4), (register, 0x4080, 4) | inferred |
| 48 | 0x33b3d8 | (register, 0x4080, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4080, 4) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x33b3dc | (unique, 0x59b00, 4) = int_or((unique, 0x5a100, 4), (const, 0xff000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x5a100, 4), (const, 0xff000000, 4) | inferred |
| 50 | 0x33b3e0 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 51 | 0x33b3e0 | *((unique, 0x1000011c, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x59b00, 4) | exact |
| 52 | 0x33b3e0 | (unique, 0x1000011c, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000011c, 8) | (unique, 0xe300, 8) | inferred |
| 53 | 0x33b3e4 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x4, 8) | exact |
| 54 | 0x33b3e8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 55 | 0x33b3e8 | if ((unique, 0x31300, 1)) goto (ram, 0x33b3bc, 1) |  | (ram, 0x33b3bc, 1), (unique, 0x31300, 1) | inferred |
| 56 | 0x33b3ec | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 57 | 0x33b3f0 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 58 | 0x33b3f4 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x48000, 4) | inferred |
| 59 | 0x33b3f8 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 60 | 0x33b3fc | if ((register, 0x108, 1)) goto (ram, 0x33b3ac, 1) |  | (ram, 0x33b3ac, 1), (register, 0x108, 1) | inferred |
| 61 | 0x33b408 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48000, 4) | inferred |
| 62 | 0x33b408 | if ((unique, 0x2400, 1)) goto (ram, 0x33b46c, 1) |  | (ram, 0x33b46c, 1), (unique, 0x2400, 1) | inferred |
| 63 | 0x33b40c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x33b40c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 65 | 0x33b410 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x33b414 | (register, 0x4070, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4070, 8) | (register, 0x4008, 4) | inferred |
| 67 | 0x33b418 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 68 | 0x33b418 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x24100, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x24100, 8) | inferred |
| 69 | 0x33b418 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 70 | 0x33b41c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100000f4, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100000f4, 4) | inferred |
| 71 | 0x33b41c | if ((unique, 0x2400, 1)) goto (ram, 0x33b458, 1) |  | (ram, 0x33b458, 1), (unique, 0x2400, 1) | inferred |
| 72 | 0x33b41c | (unique, 0x100000f4, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x100000f4, 4) | (unique, 0x47c00, 4) | inferred |
| 73 | 0x33b420 | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 74 | 0x33b424 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 75 | 0x33b424 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 76 | 0x33b424 | (register, 0x4080, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4080, 8) | (unique, 0x4a300, 1) | inferred |
| 77 | 0x33b424 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 78 | 0x33b428 | (unique, 0x24100, 8) = ptradd((register, 0x4068, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4068, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 79 | 0x33b42c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x33b42c | (unique, 0x10000084, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 81 | 0x33b42c | (unique, 0x100000ac, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 82 | 0x33b42c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f8, 8), (const, 0x1, 8) | inferred |
| 83 | 0x33b42c | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 4)) | (unique, 0x100000f8, 8) | (unique, 0x100000ac, 8), (const, 0x0, 4) | inferred |
| 84 | 0x33b430 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000dc, 8) | exact |
| 85 | 0x33b430 | (unique, 0x10000094, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 86 | 0x33b430 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 87 | 0x33b430 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 88 | 0x33b430 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 4)) | (unique, 0x10000100, 8) | (unique, 0x100000bc, 8), (const, 0x0, 4) | inferred |
| 89 | 0x33b434 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x33b434 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 91 | 0x33b434 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 92 | 0x33b434 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000108, 8), (const, 0x2, 8) | inferred |
| 93 | 0x33b434 | (unique, 0x10000108, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 4)) | (unique, 0x10000108, 8) | (unique, 0x100000c4, 8), (const, 0x0, 4) | inferred |
| 94 | 0x33b438 | (unique, 0x4fd00, 4) = int_left((register, 0x4088, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (register, 0x4088, 4), (const, 0x8, 4) | inferred |
| 95 | 0x33b438 | (register, 0x4088, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 4) | (unique, 0x4a100, 1) | inferred |
| 96 | 0x33b43c | (unique, 0x28200, 4) = int_left((register, 0x4090, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4090, 4), (const, 0x10, 4) | inferred |
| 97 | 0x33b43c | (unique, 0x28400, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x28200, 4)) | (unique, 0x28400, 4) | (unique, 0x4fd00, 4), (unique, 0x28200, 4) | inferred |
| 98 | 0x33b43c | (register, 0x4090, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 4) | (unique, 0x4a100, 1) | inferred |
| 99 | 0x33b440 | (unique, 0x5a100, 4) = int_or((unique, 0x28400, 4), (register, 0x4080, 4)) | (unique, 0x5a100, 4) | (unique, 0x28400, 4), (register, 0x4080, 4) | inferred |
| 100 | 0x33b440 | (register, 0x4080, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4080, 4) | (unique, 0x4a100, 1) | inferred |
| 101 | 0x33b444 | (unique, 0x59b00, 4) = int_or((unique, 0x5a100, 4), (const, 0xff000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x5a100, 4), (const, 0xff000000, 4) | inferred |
| 102 | 0x33b448 | (unique, 0xda00, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 103 | 0x33b448 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 104 | 0x33b448 | *((unique, 0x10000110, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000110, 8), (unique, 0x59b00, 4) | exact |
| 105 | 0x33b448 | (unique, 0x10000110, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000110, 8) | (unique, 0xe300, 8) | inferred |
| 106 | 0x33b44c | (unique, 0x23700, 8) = (register, 0x4078, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 107 | 0x33b450 | (register, 0x108, 1) = int_notequal((unique, 0x47e00, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (unique, 0x47e00, 8), (unique, 0x23700, 8) | inferred |
| 108 | 0x33b454 | if ((register, 0x108, 1)) goto (ram, 0x33b424, 1) |  | (ram, 0x33b424, 1), (register, 0x108, 1) | inferred |
| 109 | 0x33b458 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 110 | 0x33b45c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 111 | 0x33b460 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x48000, 4) | inferred |
| 112 | 0x33b464 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 113 | 0x33b468 | if ((register, 0x108, 1)) goto (ram, 0x33b418, 1) |  | (ram, 0x33b418, 1), (register, 0x108, 1) | inferred |
| 114 | 0x33b470 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 115 | 0x33b470 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 116 | 0x33b478 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 117 | 0x33b478 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x33b374\n0x33b388"]
    BB1["Block 1\n0x33b38c\n0x33b390"]
    BB2["Block 2\n0x33b404\n0x33b408"]
    BB3["Block 3\n0x33b40c\n0x33b414"]
    BB4["Block 4\n0x33b418\n0x33b41c"]
    BB5["Block 5\n0x33b420\n0x33b420"]
    BB6["Block 6\n0x33b424\n0x33b454"]
    BB7["Block 7\n0x33b458\n0x33b468"]
    BB8["Block 8\n0x33b394\n0x33b398"]
    BB9["Block 9\n0x33b474\n0x33b478"]
    BB10["Block 10\n0x33b39c\n0x33b3a0"]
    BB11["Block 11\n0x33b3a4\n0x33b3a8"]
    BB12["Block 12\n0x33b3ac\n0x33b3b0"]
    BB13["Block 13\n0x33b3b4\n0x33b3b8"]
    BB14["Block 14\n0x33b3bc\n0x33b3e8"]
    BB15["Block 15\n0x33b3ec\n0x33b3fc"]
    BB16["Block 16\n0x33b46c\n0x33b470"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB4
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33b374 | 0x33b388 | 0 | 2 |
| 1 | 0x33b38c | 0x33b390 | 1 | 2 |
| 2 | 0x33b404 | 0x33b408 | 2 | 2 |
| 3 | 0x33b40c | 0x33b414 | 1 | 1 |
| 4 | 0x33b418 | 0x33b41c | 2 | 2 |
| 5 | 0x33b420 | 0x33b420 | 1 | 1 |
| 6 | 0x33b424 | 0x33b454 | 2 | 2 |
| 7 | 0x33b458 | 0x33b468 | 2 | 2 |
| 8 | 0x33b394 | 0x33b398 | 1 | 2 |
| 9 | 0x33b474 | 0x33b478 | 1 | 0 |
| 10 | 0x33b39c | 0x33b3a0 | 1 | 2 |
| 11 | 0x33b3a4 | 0x33b3a8 | 1 | 1 |
| 12 | 0x33b3ac | 0x33b3b0 | 2 | 2 |
| 13 | 0x33b3b4 | 0x33b3b8 | 1 | 1 |
| 14 | 0x33b3bc | 0x33b3e8 | 2 | 2 |
| 15 | 0x33b3ec | 0x33b3fc | 2 | 2 |
| 16 | 0x33b46c | 0x33b470 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x33b374\n0x33b38b"]
    BB1["Block 1\n0x33b38c\n0x33b393"]
    BB2["Block 2\n0x33b394\n0x33b39b"]
    BB3["Block 3\n0x33b39c\n0x33b3a3"]
    BB4["Block 4\n0x33b3a4\n0x33b3ab"]
    BB5["Block 5\n0x33b3ac\n0x33b3b3"]
    BB6["Block 6\n0x33b3b4\n0x33b3bb"]
    BB7["Block 7\n0x33b3bc\n0x33b3eb"]
    BB8["Block 8\n0x33b3ec\n0x33b3ff"]
    BB9["Block 9\n0x33b400\n0x33b403"]
    BB10["Block 10\n0x33b404\n0x33b40b"]
    BB11["Block 11\n0x33b40c\n0x33b417"]
    BB12["Block 12\n0x33b418\n0x33b41f"]
    BB13["Block 13\n0x33b420\n0x33b423"]
    BB14["Block 14\n0x33b424\n0x33b457"]
    BB15["Block 15\n0x33b458\n0x33b46b"]
    BB16["Block 16\n0x33b46c\n0x33b473"]
    BB17["Block 17\n0x33b474\n0x33b47b"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB12
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33b374 | 0x33b38b | 6 |
| 1 | 0x33b38c | 0x33b393 | 2 |
| 2 | 0x33b394 | 0x33b39b | 2 |
| 3 | 0x33b39c | 0x33b3a3 | 2 |
| 4 | 0x33b3a4 | 0x33b3ab | 2 |
| 5 | 0x33b3ac | 0x33b3b3 | 2 |
| 6 | 0x33b3b4 | 0x33b3bb | 2 |
| 7 | 0x33b3bc | 0x33b3eb | 12 |
| 8 | 0x33b3ec | 0x33b3ff | 5 |
| 9 | 0x33b400 | 0x33b403 | 1 |
| 10 | 0x33b404 | 0x33b40b | 2 |
| 11 | 0x33b40c | 0x33b417 | 3 |
| 12 | 0x33b418 | 0x33b41f | 2 |
| 13 | 0x33b420 | 0x33b423 | 1 |
| 14 | 0x33b424 | 0x33b457 | 13 |
| 15 | 0x33b458 | 0x33b46b | 5 |
| 16 | 0x33b46c | 0x33b473 | 2 |
| 17 | 0x33b474 | 0x33b47b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 1 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rasPixels | RwUInt8 * |
| parameter | rasStride | typedef RwInt32 sdword |
| parameter | image | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000011c, 8) |
| global_write | addr: (unique, 0x10000110, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x866de8` | — | — | INDIRECTION | No | Yes |
| `0x888160` | — | — | DATA | No | Yes |
