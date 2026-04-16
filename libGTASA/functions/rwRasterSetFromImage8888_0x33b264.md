# Function: `_rwRasterSetFromImage8888`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33b264` |
| **Signature** | `RwBool _rwRasterSetFromImage8888(RwUInt8 * rasPixels, RwInt32 rasStride, RwImage * image)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x33b264` .. `0x33b373` |

## Function Metadata

**Comment:**

imrascnv.cpp:905
DWARF DIE: 9ee7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33b264
 * Signature: RwBool _rwRasterSetFromImage8888(RwUInt8 * rasPixels, RwInt32 rasStride, RwImage * image)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwImage * | RwImage
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: byte * | byte
 * TYPE: ulong | ulong
 * TYPE: long | long
 */

/* imrascnv.cpp:905
   DWARF DIE: 9ee7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool _rwRasterSetFromImage8888(RwUInt8 *rasPixels,RwInt32 rasStride,RwImage *image)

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
                 (uint)(pRVar2->super_RwRGBA_Base).field_0.field_0.alpha << 0x18 |
                 (uint)(pRVar2->super_RwRGBA_Base).field_0.field_0.red << 0x10 |
                 (uint)(pRVar2->super_RwRGBA_Base).field_0.field_0.green << 8 |
                 (uint)(pRVar2->super_RwRGBA_Base).field_0.field_0.blue;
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
                 (uint)pbVar1[3] << 0x18 | (uint)*pbVar1 << 0x10 | (uint)pbVar1[1] << 8 |
                 (uint)pbVar1[2];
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
| 0 | `0x33b264` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x33b264` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x33b264` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x33b264` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x33b268` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x33b268` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x33b268` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 7 | `0x33b268` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x33b268` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x33b26c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x33b26c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x33b270` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 12 | `0x33b274` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x48000, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x33b274` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x48000, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x33b278` | **CBRANCH** | `` | `(ram, 0x33b2f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x33b27c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 16 | `0x33b280` | **CBRANCH** | `` | `(ram, 0x33b2f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x33b284` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 18 | `0x33b288` | **CBRANCH** | `` | `(ram, 0x33b36c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x33b290` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 20 | `0x33b290` | **CBRANCH** | `` | `(ram, 0x33b364, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x33b294` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x33b298` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x33b29c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x33b29c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x33b29c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x33b2a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000180, 4)` | Signed integer less-than (<) |
| 27 | `0x33b2a0` | **CBRANCH** | `` | `(ram, 0x33b2e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x33b2a0` | **CAST** | `(unique, 0x10000180, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 29 | `0x33b2a4` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x33b2a8` | **COPY** | `(unique, 0x1000014c, 8)` | `(unique, 0x47e00, 8)` | Direct copy/assignment of a value |
| 31 | `0x33b2ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x33b2ac` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x33b2ac` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x1000014c, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x33b2b0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x33b2b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x33b2b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 37 | `0x33b2b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x33b2b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x33b2bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x33b2bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x33b2c0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4088, 4), (const, 0x18, 4)` | Left bit shift |
| 42 | `0x33b2c0` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x33b2c4` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4090, 4), (const, 0x10, 4)` | Left bit shift |
| 44 | `0x33b2c4` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 45 | `0x33b2c4` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x33b2c8` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Left bit shift |
| 47 | `0x33b2c8` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28800, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 48 | `0x33b2c8` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x33b2cc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28800, 4), (register, 0x4080, 4)` | Bitwise OR |
| 50 | `0x33b2cc` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x33b2d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer subtraction |
| 52 | `0x33b2d0` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x33b2d0` | **SUBPIECE** | `(register, 0x4078, 4)` | `(register, 0x4078, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x33b2d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x33b2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 56 | `0x33b2d4` | **CAST** | `(unique, 0x10000184, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 57 | `0x33b2d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8)` | Integer addition |
| 58 | `0x33b2dc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x33b2dc` | **CBRANCH** | `` | `(ram, 0x33b2ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x33b2e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 61 | `0x33b2e4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x33b2e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48000, 4)` | Integer inequality comparison (!=) |
| 63 | `0x33b2ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x33b2f0` | **CBRANCH** | `` | `(ram, 0x33b29c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x33b2fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 66 | `0x33b2fc` | **CBRANCH** | `` | `(ram, 0x33b364, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x33b300` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x33b300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x33b304` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x33b308` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x33b30c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x33b30c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x33b30c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x33b310` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000154, 4)` | Signed integer less-than (<) |
| 75 | `0x33b310` | **CBRANCH** | `` | `(ram, 0x33b350, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 76 | `0x33b310` | **CAST** | `(unique, 0x10000154, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 77 | `0x33b314` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 78 | `0x33b318` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x33b318` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 80 | `0x33b318` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x33b318` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x33b31c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x33b320` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x33b320` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x33b320` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x33b320` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000158, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x33b320` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x33b324` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000134, 8)` | Load value from memory address |
| 89 | `0x33b324` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x33b324` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x33b324` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x33b324` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x33b328` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 94 | `0x33b328` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x33b328` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x33b328` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000168, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x33b328` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x33b32c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x33b32c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x33b32c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x33b32c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000170, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x33b32c` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x33b330` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4088, 4), (const, 0x18, 4)` | Left bit shift |
| 104 | `0x33b330` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 105 | `0x33b334` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4090, 4), (const, 0x10, 4)` | Left bit shift |
| 106 | `0x33b334` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 107 | `0x33b334` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 108 | `0x33b338` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Left bit shift |
| 109 | `0x33b338` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28800, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 110 | `0x33b338` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0x33b33c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28800, 4), (register, 0x4080, 4)` | Bitwise OR |
| 112 | `0x33b33c` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 113 | `0x33b340` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 114 | `0x33b340` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x33b340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 116 | `0x33b340` | **CAST** | `(unique, 0x10000178, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 117 | `0x33b344` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 118 | `0x33b348` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47e00, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 119 | `0x33b34c` | **CBRANCH** | `` | `(ram, 0x33b318, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x33b350` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 121 | `0x33b354` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x33b358` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48000, 4)` | Integer inequality comparison (!=) |
| 123 | `0x33b35c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x33b360` | **CBRANCH** | `` | `(ram, 0x33b30c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x33b368` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 126 | `0x33b368` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 127 | `0x33b370` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 128 | `0x33b370` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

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
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rasPixels | (unique, 0x24100, 8) | ? | — | 166 | 655 | 489 |
| rasPixels | (unique, 0x24100, 8) | ? | — | 324 | 657 | 333 |
| rasPixels | (register, 0x4000, 8) | ? | — | 294 | 657 | 363 |
| rasPixels | (register, 0x4000, 8) | ? | — | 145 | 655 | 510 |
| rasPixels | (register, 0x4000, 8) | ? | — | 655 | 657 | 2 |
| rasStride | (register, 0x4008, 4) | ? | — | 67 | 212 | 145 |
| image | (register, 0x4010, 8) | ? | — | 824 | 829 | 5 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 317 | 796 | 479 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 159 | 778 | 619 |
| iVar8 | (unique, 0x47c00, 4) | ? | — | 1 | 46 | 45 |
| iVar8 | (register, 0x4060, 4) | ? | — | 317 | 796 | 479 |
| iVar8 | (register, 0x4060, 4) | ? | — | 795 | 796 | 1 |
| iVar8 | (register, 0x4060, 4) | ? | — | 159 | 778 | 619 |
| iVar8 | (register, 0x4060, 4) | ? | — | 777 | 778 | 1 |
| pRVar7 | (unique, 0x24100, 8) | ? | — | 182 | 689 | 507 |
| pRVar7 | (unique, 0x24100, 8) | ? | — | 340 | 691 | 351 |
| pRVar7 | (register, 0x4050, 8) | ? | — | 229 | 691 | 462 |
| pRVar7 | (register, 0x4050, 8) | ? | — | 85 | 689 | 604 |
| pRVar7 | (register, 0x4050, 8) | ? | — | 17 | 691 | 674 |
| uVar6 | (unique, 0x78c00, 4) | ? | — | 139 | 154 | 15 |
| iVar5 | (unique, 0x48000, 4) | ? | — | 12 | 332 | 320 |
| iVar4 | (unique, 0x48000, 4) | ? | — | 4 | 850 | 846 |
| uVar3 | (unique, 0x47c00, 4) | ? | — | 9 | 858 | 849 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 830 | 836 | 6 |
| pbVar1 | (unique, 0x24100, 8) | ? | — | 85 | 98 | 13 |
| uVar11 | (unique, 0x23700, 8) | ? | — | 299 | 729 | 430 |
| uVar11 | (unique, 0x1000014c, 8) | ? | — | 725 | 851 | 126 |
| uVar11 | (register, 0x4078, 8) | ? | — | 229 | 729 | 500 |
| uVar11 | (register, 0x4078, 8) | ? | — | 225 | 729 | 504 |
| uVar11 | (register, 0x4078, 8) | ? | — | 722 | 725 | 3 |
| uVar11 | (register, 0x4078, 8) | ? | — | 140 | 725 | 585 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 150 | 719 | 569 |
| lVar10 | (register, 0x4070, 8) | ? | — | 85 | 719 | 634 |
| lVar10 | (register, 0x4070, 8) | ? | — | 80 | 719 | 639 |
| pRVar9 | (register, 0x4068, 8) | ? | — | 209 | 830 | 621 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rasPixels | RwUInt8 * | 5 |
| rasStride | typedef RwInt32 sdword | 1 |
| image | RwImage * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| rasPixels | (register, 0x4000, 8) | 0x33b30c | PTRADD@0x33b340, PTRADD@0x33b354 |
| rasPixels | (register, 0x4000, 8) | 0x33b29c | PTRADD@0x33b2d4, PTRADD@0x33b2e4 |
| iVar8 | (register, 0x4060, 4) | 0x33b30c | INT_ADD@0x33b350 |
| iVar8 | (register, 0x4060, 4) | 0x33b29c | INT_ADD@0x33b2e0 |
| pRVar7 | (register, 0x4050, 8) | 0x33b30c | PTRADD@0x33b318, PTRADD@0x33b35c |
| pRVar7 | (register, 0x4050, 8) | 0x33b29c | PTRADD@0x33b2ac, PTRADD@0x33b2ec |
| uVar11 | (register, 0x4078, 8) | 0x33b318 | PTRADD@0x33b318, INT_MULT@0x33b340, INT_ADD@0x33b344 |
| uVar11 | (register, 0x4078, 8) | 0x33b2ac | SUBPIECE@0x33b2d0 |
| lVar10 | (register, 0x4070, 8) | 0x33b2ac | PTRADD@0x33b2ac, PTRADD@0x33b2d4, INT_ADD@0x33b2d8 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 101

## Decompiler AST

Nodes: 276 | Edges: 275

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33b264 | — |
| block_1 | BlockNode | B1 | 0x33b27c | — |
| block_2 | BlockNode | B2 | 0x33b2f8 | — |
| block_3 | BlockNode | B3 | 0x33b300 | — |
| block_4 | BlockNode | B4 | 0x33b30c | — |
| block_5 | BlockNode | B5 | 0x33b314 | — |
| block_6 | BlockNode | B6 | 0x33b318 | — |
| block_7 | BlockNode | B7 | 0x33b350 | — |
| block_8 | BlockNode | B8 | 0x33b284 | — |
| block_9 | BlockNode | B9 | 0x33b36c | — |
| block_10 | BlockNode | B10 | 0x33b28c | — |
| block_11 | BlockNode | B11 | 0x33b294 | — |
| block_12 | BlockNode | B12 | 0x33b29c | — |
| block_13 | BlockNode | B13 | 0x33b2a4 | — |
| block_14 | BlockNode | B14 | 0x33b2ac | — |
| block_15 | BlockNode | B15 | 0x33b2e0 | — |
| block_16 | BlockNode | B16 | 0x33b364 | — |
| stmt_0 | StmtNode | load | 0x33b264 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x33b264 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33b264 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33b264 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | load | 0x33b268 | 4 |
| expr_9 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33b268 | 5 |
| expr_11 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_12 | StmtNode | load | 0x33b268 | 6 |
| expr_13 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33b268 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x33b268 | 8 |
| expr_17 | ExprNode | (unique, 0x47f00, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x33b26c | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33b26c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33b270 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x33b274 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (unique, 0x48000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x33b274 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (unique, 0x48000, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x33b278 | 14 |
| expr_29 | ExprNode | None (ram, 0x33b2f8, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x33b27c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0x8, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x33b280 | 16 |
| expr_33 | ExprNode | None (ram, 0x33b2f8, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x33b284 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0x20, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x33b288 | 18 |
| expr_37 | ExprNode | None (ram, 0x33b36c, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x33b290 | 19 |
| expr_39 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48000, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x33b290 | 20 |
| expr_41 | ExprNode | None (ram, 0x33b364, 1), (unique, 0x2400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x33b294 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x33b298 | 22 |
| expr_45 | ExprNode | (register, 0x4068, 8) (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x33b29c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x33b29c | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x24100, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x33b29c | 25 |
| expr_51 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x22f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x33b2a0 | 26 |
| expr_53 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000180, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x33b2a0 | 27 |
| expr_55 | ExprNode | None (ram, 0x33b2e0, 1), (unique, 0x2400, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x33b2a0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000180, 4) (unique, 0x47c00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x33b2a4 | 29 |
| expr_59 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x33b2a8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x47e00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x33b2ac | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4070, 8), (const, 0x... | — | — |
| stmt_64 | StmtNode | assignment | 0x33b2ac | 32 |
| expr_65 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33b2ac | 33 |
| expr_67 | ExprNode | (register, 0x4078, 8) (unique, 0x1000014c, 8), (register, 0x4078, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x33b2b0 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | load | 0x33b2b0 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | load | 0x33b2b4 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x33b2b8 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | load | 0x33b2b8 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x33b2bc | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | load | 0x33b2bc | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33b2c0 | 41 |
| expr_83 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4088, 4), (const, 0x18, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x33b2c0 | 42 |
| expr_85 | ExprNode | (register, 0x4088, 4) (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x33b2c4 | 43 |
| expr_87 | ExprNode | (unique, 0x28200, 4) (register, 0x4090, 4), (const, 0x10, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x33b2c4 | 44 |
| expr_89 | ExprNode | (unique, 0x28800, 4) (unique, 0x4fd00, 4), (unique, 0x28200, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x33b2c4 | 45 |
| expr_91 | ExprNode | (register, 0x4090, 4) (unique, 0x4a100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x33b2c8 | 46 |
| expr_93 | ExprNode | (unique, 0x28200, 4) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x33b2c8 | 47 |
| expr_95 | ExprNode | (unique, 0x28800, 4) (unique, 0x28800, 4), (unique, 0x28200, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x33b2c8 | 48 |
| expr_97 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x33b2cc | 49 |
| expr_99 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28800, 4), (register, 0x4080, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x33b2cc | 50 |
| expr_101 | ExprNode | (register, 0x4080, 4) (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x33b2d0 | 51 |
| expr_103 | ExprNode | (unique, 0x78c00, 4) (register, 0x4078, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x33b2d0 | 52 |
| expr_105 | ExprNode | (register, 0x4078, 8) (unique, 0x78c00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x33b2d0 | 53 |
| expr_107 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x33b2d4 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_110 | StmtNode | store | 0x33b2d4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x5a100, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x33b2d4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000184, 8) (unique, 0xe300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x33b2d8 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x33b2dc | 58 |
| expr_117 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x33b2dc | 59 |
| expr_119 | ExprNode | None (ram, 0x33b2ac, 1), (unique, 0x31300, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x33b2e0 | 60 |
| expr_121 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x33b2e4 | 61 |
| expr_123 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4068, 8), (const, 0x... | — | — |
| stmt_124 | StmtNode | assignment | 0x33b2e8 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x48000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x33b2ec | 63 |
| expr_127 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_128 | StmtNode | branch | 0x33b2f0 | 64 |
| expr_129 | ExprNode | None (ram, 0x33b29c, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x33b2fc | 65 |
| expr_131 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48000, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x33b2fc | 66 |
| expr_133 | ExprNode | None (ram, 0x33b364, 1), (unique, 0x2400, 1) | — | — |
| stmt_134 | StmtNode | load | 0x33b300 | 67 |
| expr_135 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x33b300 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x33b304 | 69 |
| expr_139 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x33b308 | 70 |
| expr_141 | ExprNode | (register, 0x4070, 8) (register, 0x4008, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x33b30c | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x33b30c | 72 |
| expr_145 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x24100, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x33b30c | 73 |
| expr_147 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x22f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x33b310 | 74 |
| expr_149 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000154, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x33b310 | 75 |
| expr_151 | ExprNode | None (ram, 0x33b350, 1), (unique, 0x2400, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x33b310 | 76 |
| expr_153 | ExprNode | (unique, 0x10000154, 4) (unique, 0x47c00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x33b314 | 77 |
| expr_155 | ExprNode | (register, 0x4078, 8) (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x33b318 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4078, 8), (const, 0x1... | — | — |
| stmt_158 | StmtNode | load | 0x33b318 | 79 |
| expr_159 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x33b318 | 80 |
| expr_161 | ExprNode | (register, 0x4080, 8) (unique, 0x4a300, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x33b318 | 81 |
| expr_163 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x33b31c | 82 |
| expr_165 | ExprNode | (unique, 0x24100, 8) (register, 0x4068, 8), (register, 0x4080, 8), (const, 0x... | — | — |
| stmt_166 | StmtNode | load | 0x33b320 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x33b320 | 84 |
| expr_169 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x33b320 | 85 |
| expr_171 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x33b320 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000158, 8), (const, 0x3, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x33b320 | 87 |
| expr_175 | ExprNode | (unique, 0x10000158, 8) (unique, 0x100000f4, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | load | 0x33b324 | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000134, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x33b324 | 89 |
| expr_179 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x33b324 | 90 |
| expr_181 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x33b324 | 91 |
| expr_183 | ExprNode | (unique, 0x10000134, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x33b324 | 92 |
| expr_185 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000104, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | load | 0x33b328 | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x33b328 | 94 |
| expr_189 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x33b328 | 95 |
| expr_191 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x33b328 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000168, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x33b328 | 97 |
| expr_195 | ExprNode | (unique, 0x10000168, 8) (unique, 0x1000010c, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | load | 0x33b32c | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x33b32c | 99 |
| expr_199 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x33b32c | 100 |
| expr_201 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x33b32c | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000170, 8), (const, 0x2, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x33b32c | 102 |
| expr_205 | ExprNode | (unique, 0x10000170, 8) (unique, 0x1000011c, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x33b330 | 103 |
| expr_207 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4088, 4), (const, 0x18, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x33b330 | 104 |
| expr_209 | ExprNode | (register, 0x4088, 4) (unique, 0x4a100, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x33b334 | 105 |
| expr_211 | ExprNode | (unique, 0x28200, 4) (register, 0x4090, 4), (const, 0x10, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x33b334 | 106 |
| expr_213 | ExprNode | (unique, 0x28800, 4) (unique, 0x4fd00, 4), (unique, 0x28200, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x33b334 | 107 |
| expr_215 | ExprNode | (register, 0x4090, 4) (unique, 0x4a100, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x33b338 | 108 |
| expr_217 | ExprNode | (unique, 0x28200, 4) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x33b338 | 109 |
| expr_219 | ExprNode | (unique, 0x28800, 4) (unique, 0x28800, 4), (unique, 0x28200, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x33b338 | 110 |
| expr_221 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x33b33c | 111 |
| expr_223 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28800, 4), (register, 0x4080, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x33b33c | 112 |
| expr_225 | ExprNode | (register, 0x4080, 4) (unique, 0x4a100, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x33b340 | 113 |
| expr_227 | ExprNode | (unique, 0xda00, 8) (register, 0x4078, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x33b340 | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xda00, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | store | 0x33b340 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x5a100, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x33b340 | 116 |
| expr_233 | ExprNode | (unique, 0x10000178, 8) (unique, 0xe300, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x33b344 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x33b348 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (unique, 0x47e00, 8), (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x33b34c | 119 |
| expr_239 | ExprNode | None (ram, 0x33b318, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x33b350 | 120 |
| expr_241 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x33b354 | 121 |
| expr_243 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4070, 8), (const, 0x... | — | — |
| stmt_244 | StmtNode | assignment | 0x33b358 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x48000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x33b35c | 123 |
| expr_247 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_248 | StmtNode | branch | 0x33b360 | 124 |
| expr_249 | ExprNode | None (ram, 0x33b30c, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | return | 0x33b368 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x33b368 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_254 | StmtNode | return | 0x33b370 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x33b370 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33b264 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x33b264 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x33b264 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 3 | 0x33b264 | (unique, 0x47f00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 4 | 0x33b268 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x33b268 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 6 | 0x33b268 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 7 | 0x33b268 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 8 | 0x33b268 | (unique, 0x47f00, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 9 | 0x33b26c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x33b26c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 11 | 0x33b270 | (register, 0x108, 1) = int_equal((unique, 0x47c00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0x4, 4) | inferred |
| 12 | 0x33b274 | (register, 0x4058, 8) = int_sext((unique, 0x48000, 4)) | (register, 0x4058, 8) | (unique, 0x48000, 4) | inferred |
| 13 | 0x33b274 | (register, 0x4058, 8) = int_sext((unique, 0x48000, 4)) | (register, 0x4058, 8) | (unique, 0x48000, 4) | inferred |
| 14 | 0x33b278 | if ((register, 0x108, 1)) goto (ram, 0x33b2f8, 1) |  | (ram, 0x33b2f8, 1), (register, 0x108, 1) | inferred |
| 15 | 0x33b27c | (register, 0x108, 1) = int_equal((unique, 0x47c00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0x8, 4) | inferred |
| 16 | 0x33b280 | if ((register, 0x108, 1)) goto (ram, 0x33b2f8, 1) |  | (ram, 0x33b2f8, 1), (register, 0x108, 1) | inferred |
| 17 | 0x33b284 | (register, 0x108, 1) = int_notequal((unique, 0x47c00, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0x20, 4) | inferred |
| 18 | 0x33b288 | if ((register, 0x108, 1)) goto (ram, 0x33b36c, 1) |  | (ram, 0x33b36c, 1), (register, 0x108, 1) | inferred |
| 19 | 0x33b290 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48000, 4) | inferred |
| 20 | 0x33b290 | if ((unique, 0x2400, 1)) goto (ram, 0x33b364, 1) |  | (ram, 0x33b364, 1), (unique, 0x2400, 1) | inferred |
| 21 | 0x33b294 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x33b298 | (register, 0x4068, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4068, 8) | (register, 0x4008, 4) | inferred |
| 23 | 0x33b29c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 24 | 0x33b29c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x24100, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x24100, 8) | inferred |
| 25 | 0x33b29c | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 26 | 0x33b2a0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000180, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000180, 4) | inferred |
| 27 | 0x33b2a0 | if ((unique, 0x2400, 1)) goto (ram, 0x33b2e0, 1) |  | (ram, 0x33b2e0, 1), (unique, 0x2400, 1) | inferred |
| 28 | 0x33b2a0 | (unique, 0x10000180, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x10000180, 4) | (unique, 0x47c00, 4) | inferred |
| 29 | 0x33b2a4 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x33b2a8 | (unique, 0x1000014c, 8) = copy((unique, 0x47e00, 8)) | (unique, 0x1000014c, 8) | (unique, 0x47e00, 8) | inferred |
| 31 | 0x33b2ac | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 32 | 0x33b2ac | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x33b2ac | (register, 0x4078, 8) = phi((unique, 0x1000014c, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (unique, 0x1000014c, 8), (register, 0x4078, 8) | inferred |
| 34 | 0x33b2b0 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 35 | 0x33b2b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x33b2b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 37 | 0x33b2b8 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 38 | 0x33b2b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x33b2bc | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 40 | 0x33b2bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x33b2c0 | (unique, 0x4fd00, 4) = int_left((register, 0x4088, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4088, 4), (const, 0x18, 4) | inferred |
| 42 | 0x33b2c0 | (register, 0x4088, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 4) | (unique, 0x4a100, 1) | inferred |
| 43 | 0x33b2c4 | (unique, 0x28200, 4) = int_left((register, 0x4090, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4090, 4), (const, 0x10, 4) | inferred |
| 44 | 0x33b2c4 | (unique, 0x28800, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x4fd00, 4), (unique, 0x28200, 4) | inferred |
| 45 | 0x33b2c4 | (register, 0x4090, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 4) | (unique, 0x4a100, 1) | inferred |
| 46 | 0x33b2c8 | (unique, 0x28200, 4) = int_left((register, 0x4008, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (register, 0x4008, 4), (const, 0x8, 4) | inferred |
| 47 | 0x33b2c8 | (unique, 0x28800, 4) = int_or((unique, 0x28800, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x28800, 4), (unique, 0x28200, 4) | inferred |
| 48 | 0x33b2c8 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x33b2cc | (unique, 0x5a100, 4) = int_or((unique, 0x28800, 4), (register, 0x4080, 4)) | (unique, 0x5a100, 4) | (unique, 0x28800, 4), (register, 0x4080, 4) | inferred |
| 50 | 0x33b2cc | (register, 0x4080, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4080, 4) | (unique, 0x4a100, 1) | inferred |
| 51 | 0x33b2d0 | (unique, 0x78c00, 4) = (register, 0x4078, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4078, 4), (const, 0x1, 4) | exact |
| 52 | 0x33b2d0 | (register, 0x4078, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4078, 8) | (unique, 0x78c00, 4) | inferred |
| 53 | 0x33b2d0 | (register, 0x4078, 4) = subpiece((register, 0x4078, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (register, 0x4078, 8), (const, 0x0, 4) | inferred |
| 54 | 0x33b2d4 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 55 | 0x33b2d4 | *((unique, 0x10000184, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x5a100, 4) | exact |
| 56 | 0x33b2d4 | (unique, 0x10000184, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000184, 8) | (unique, 0xe300, 8) | inferred |
| 57 | 0x33b2d8 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x4, 8) | exact |
| 58 | 0x33b2dc | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 59 | 0x33b2dc | if ((unique, 0x31300, 1)) goto (ram, 0x33b2ac, 1) |  | (ram, 0x33b2ac, 1), (unique, 0x31300, 1) | inferred |
| 60 | 0x33b2e0 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 61 | 0x33b2e4 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 62 | 0x33b2e8 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x48000, 4) | inferred |
| 63 | 0x33b2ec | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 64 | 0x33b2f0 | if ((register, 0x108, 1)) goto (ram, 0x33b29c, 1) |  | (ram, 0x33b29c, 1), (register, 0x108, 1) | inferred |
| 65 | 0x33b2fc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48000, 4) | inferred |
| 66 | 0x33b2fc | if ((unique, 0x2400, 1)) goto (ram, 0x33b364, 1) |  | (ram, 0x33b364, 1), (unique, 0x2400, 1) | inferred |
| 67 | 0x33b300 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x33b300 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 69 | 0x33b304 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x33b308 | (register, 0x4070, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4070, 8) | (register, 0x4008, 4) | inferred |
| 71 | 0x33b30c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 72 | 0x33b30c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x24100, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x24100, 8) | inferred |
| 73 | 0x33b30c | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 74 | 0x33b310 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000154, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000154, 4) | inferred |
| 75 | 0x33b310 | if ((unique, 0x2400, 1)) goto (ram, 0x33b350, 1) |  | (ram, 0x33b350, 1), (unique, 0x2400, 1) | inferred |
| 76 | 0x33b310 | (unique, 0x10000154, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x10000154, 4) | (unique, 0x47c00, 4) | inferred |
| 77 | 0x33b314 | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 78 | 0x33b318 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 79 | 0x33b318 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 80 | 0x33b318 | (register, 0x4080, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4080, 8) | (unique, 0x4a300, 1) | inferred |
| 81 | 0x33b318 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x33b31c | (unique, 0x24100, 8) = ptradd((register, 0x4068, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4068, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 83 | 0x33b320 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x33b320 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 85 | 0x33b320 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 86 | 0x33b320 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000158, 8), (const, 0x3, 8) | inferred |
| 87 | 0x33b320 | (unique, 0x10000158, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 4)) | (unique, 0x10000158, 8) | (unique, 0x100000f4, 8), (const, 0x0, 4) | inferred |
| 88 | 0x33b324 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000134, 8) | exact |
| 89 | 0x33b324 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 90 | 0x33b324 | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 91 | 0x33b324 | (unique, 0x10000134, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 92 | 0x33b324 | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 4)) | (unique, 0x10000160, 8) | (unique, 0x10000104, 8), (const, 0x0, 4) | inferred |
| 93 | 0x33b328 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 94 | 0x33b328 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 95 | 0x33b328 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 96 | 0x33b328 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000168, 8), (const, 0x1, 8) | inferred |
| 97 | 0x33b328 | (unique, 0x10000168, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 4)) | (unique, 0x10000168, 8) | (unique, 0x1000010c, 8), (const, 0x0, 4) | inferred |
| 98 | 0x33b32c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x33b32c | (unique, 0x100000e4, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 100 | 0x33b32c | (unique, 0x1000011c, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 101 | 0x33b32c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000170, 8), (const, 0x2, 8) | inferred |
| 102 | 0x33b32c | (unique, 0x10000170, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 4)) | (unique, 0x10000170, 8) | (unique, 0x1000011c, 8), (const, 0x0, 4) | inferred |
| 103 | 0x33b330 | (unique, 0x4fd00, 4) = int_left((register, 0x4088, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4088, 4), (const, 0x18, 4) | inferred |
| 104 | 0x33b330 | (register, 0x4088, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 4) | (unique, 0x4a100, 1) | inferred |
| 105 | 0x33b334 | (unique, 0x28200, 4) = int_left((register, 0x4090, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4090, 4), (const, 0x10, 4) | inferred |
| 106 | 0x33b334 | (unique, 0x28800, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x4fd00, 4), (unique, 0x28200, 4) | inferred |
| 107 | 0x33b334 | (register, 0x4090, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 4) | (unique, 0x4a100, 1) | inferred |
| 108 | 0x33b338 | (unique, 0x28200, 4) = int_left((register, 0x4008, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (register, 0x4008, 4), (const, 0x8, 4) | inferred |
| 109 | 0x33b338 | (unique, 0x28800, 4) = int_or((unique, 0x28800, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x28800, 4), (unique, 0x28200, 4) | inferred |
| 110 | 0x33b338 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 111 | 0x33b33c | (unique, 0x5a100, 4) = int_or((unique, 0x28800, 4), (register, 0x4080, 4)) | (unique, 0x5a100, 4) | (unique, 0x28800, 4), (register, 0x4080, 4) | inferred |
| 112 | 0x33b33c | (register, 0x4080, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4080, 4) | (unique, 0x4a100, 1) | inferred |
| 113 | 0x33b340 | (unique, 0xda00, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 114 | 0x33b340 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 115 | 0x33b340 | *((unique, 0x10000178, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x5a100, 4) | exact |
| 116 | 0x33b340 | (unique, 0x10000178, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000178, 8) | (unique, 0xe300, 8) | inferred |
| 117 | 0x33b344 | (unique, 0x23700, 8) = (register, 0x4078, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 118 | 0x33b348 | (register, 0x108, 1) = int_notequal((unique, 0x47e00, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (unique, 0x47e00, 8), (unique, 0x23700, 8) | inferred |
| 119 | 0x33b34c | if ((register, 0x108, 1)) goto (ram, 0x33b318, 1) |  | (ram, 0x33b318, 1), (register, 0x108, 1) | inferred |
| 120 | 0x33b350 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 121 | 0x33b354 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 122 | 0x33b358 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x48000, 4) | inferred |
| 123 | 0x33b35c | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 124 | 0x33b360 | if ((register, 0x108, 1)) goto (ram, 0x33b30c, 1) |  | (ram, 0x33b30c, 1), (register, 0x108, 1) | inferred |
| 125 | 0x33b368 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 126 | 0x33b368 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 127 | 0x33b370 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 128 | 0x33b370 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x33b264\n0x33b278"]
    BB1["Block 1\n0x33b27c\n0x33b280"]
    BB2["Block 2\n0x33b2f8\n0x33b2fc"]
    BB3["Block 3\n0x33b300\n0x33b308"]
    BB4["Block 4\n0x33b30c\n0x33b310"]
    BB5["Block 5\n0x33b314\n0x33b314"]
    BB6["Block 6\n0x33b318\n0x33b34c"]
    BB7["Block 7\n0x33b350\n0x33b360"]
    BB8["Block 8\n0x33b284\n0x33b288"]
    BB9["Block 9\n0x33b36c\n0x33b370"]
    BB10["Block 10\n0x33b28c\n0x33b290"]
    BB11["Block 11\n0x33b294\n0x33b298"]
    BB12["Block 12\n0x33b29c\n0x33b2a0"]
    BB13["Block 13\n0x33b2a4\n0x33b2a8"]
    BB14["Block 14\n0x33b2ac\n0x33b2dc"]
    BB15["Block 15\n0x33b2e0\n0x33b2f0"]
    BB16["Block 16\n0x33b364\n0x33b368"]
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
| 0 | 0x33b264 | 0x33b278 | 0 | 2 |
| 1 | 0x33b27c | 0x33b280 | 1 | 2 |
| 2 | 0x33b2f8 | 0x33b2fc | 2 | 2 |
| 3 | 0x33b300 | 0x33b308 | 1 | 1 |
| 4 | 0x33b30c | 0x33b310 | 2 | 2 |
| 5 | 0x33b314 | 0x33b314 | 1 | 1 |
| 6 | 0x33b318 | 0x33b34c | 2 | 2 |
| 7 | 0x33b350 | 0x33b360 | 2 | 2 |
| 8 | 0x33b284 | 0x33b288 | 1 | 2 |
| 9 | 0x33b36c | 0x33b370 | 1 | 0 |
| 10 | 0x33b28c | 0x33b290 | 1 | 2 |
| 11 | 0x33b294 | 0x33b298 | 1 | 1 |
| 12 | 0x33b29c | 0x33b2a0 | 2 | 2 |
| 13 | 0x33b2a4 | 0x33b2a8 | 1 | 1 |
| 14 | 0x33b2ac | 0x33b2dc | 2 | 2 |
| 15 | 0x33b2e0 | 0x33b2f0 | 2 | 2 |
| 16 | 0x33b364 | 0x33b368 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x33b264\n0x33b27b"]
    BB1["Block 1\n0x33b27c\n0x33b283"]
    BB2["Block 2\n0x33b284\n0x33b28b"]
    BB3["Block 3\n0x33b28c\n0x33b293"]
    BB4["Block 4\n0x33b294\n0x33b29b"]
    BB5["Block 5\n0x33b29c\n0x33b2a3"]
    BB6["Block 6\n0x33b2a4\n0x33b2ab"]
    BB7["Block 7\n0x33b2ac\n0x33b2df"]
    BB8["Block 8\n0x33b2e0\n0x33b2f3"]
    BB9["Block 9\n0x33b2f4\n0x33b2f7"]
    BB10["Block 10\n0x33b2f8\n0x33b2ff"]
    BB11["Block 11\n0x33b300\n0x33b30b"]
    BB12["Block 12\n0x33b30c\n0x33b313"]
    BB13["Block 13\n0x33b314\n0x33b317"]
    BB14["Block 14\n0x33b318\n0x33b34f"]
    BB15["Block 15\n0x33b350\n0x33b363"]
    BB16["Block 16\n0x33b364\n0x33b36b"]
    BB17["Block 17\n0x33b36c\n0x33b373"]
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
| 0 | 0x33b264 | 0x33b27b | 6 |
| 1 | 0x33b27c | 0x33b283 | 2 |
| 2 | 0x33b284 | 0x33b28b | 2 |
| 3 | 0x33b28c | 0x33b293 | 2 |
| 4 | 0x33b294 | 0x33b29b | 2 |
| 5 | 0x33b29c | 0x33b2a3 | 2 |
| 6 | 0x33b2a4 | 0x33b2ab | 2 |
| 7 | 0x33b2ac | 0x33b2df | 13 |
| 8 | 0x33b2e0 | 0x33b2f3 | 5 |
| 9 | 0x33b2f4 | 0x33b2f7 | 1 |
| 10 | 0x33b2f8 | 0x33b2ff | 2 |
| 11 | 0x33b300 | 0x33b30b | 3 |
| 12 | 0x33b30c | 0x33b313 | 2 |
| 13 | 0x33b314 | 0x33b317 | 1 |
| 14 | 0x33b318 | 0x33b34f | 14 |
| 15 | 0x33b350 | 0x33b363 | 5 |
| 16 | 0x33b364 | 0x33b36b | 2 |
| 17 | 0x33b36c | 0x33b373 | 2 |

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
| global_write | addr: (unique, 0x10000184, 8) |
| global_write | addr: (unique, 0x10000178, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x866de0` | — | — | INDIRECTION | No | Yes |
| `0x888148` | — | — | DATA | No | Yes |
