# Function: `_rwRGBAFromImage8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33a324` |
| **Signature** | `void _rwRGBAFromImage8(RwRGBA * colOut, RwUInt8 * pixel, RwImage * image, RwInt32 size)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x33a324` .. `0x33a3d3` |

## Function Metadata

**Comment:**

imrascnv.cpp:103
DWARF DIE: 91cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33a324
 * Signature: void _rwRGBAFromImage8(RwRGBA * colOut, RwUInt8 * pixel, RwImage * image, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: byte * | byte
 * TYPE: long | long
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwImage * | RwImage
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* imrascnv.cpp:103
   DWARF DIE: 91cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rwRGBAFromImage8(RwRGBA *colOut,RwUInt8 *pixel,RwImage *image,RwInt32 size)

{
  byte *pbVar1;
  RwRGBA *pRVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  
                    /* Unresolved local var: RwInt32 y@[???]
                       Unresolved local var: RwInt32 red@[???]
                       Unresolved local var: RwInt32 green@[???]
                       Unresolved local var: RwInt32 blue@[???]
                       Unresolved local var: RwInt32 alpha@[???]
                       Unresolved local var: RwRGBA * palette@[???]
                       Unresolved local var: RwInt32 useSize@[???]
                       Unresolved local var: RwInt32 x@[???] */
  if (size == 0x1f) {
    iVar7 = 0;
    iVar6 = 0;
    iVar5 = 0;
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    iVar9 = 0;
    iVar5 = 0;
    iVar6 = 0;
    iVar7 = 0;
    iVar3 = 1 << (ulong)(size & 0x1f);
    do {
      lVar10 = 0;
      do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt8 * cur@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwRGBA * colIn@[???] */
        pbVar1 = pixel + lVar10;
        lVar10 = lVar10 + 1;
        pRVar2 = image->palette + *pbVar1;
        iVar8 = iVar8 + (uint)(pRVar2->super_RwRGBA_Base).field_0.field_0.red;
        iVar7 = iVar7 + (uint)(pRVar2->super_RwRGBA_Base).field_0.field_0.green;
        iVar6 = iVar6 + (uint)(pRVar2->super_RwRGBA_Base).field_0.field_0.blue;
        iVar5 = iVar5 + (uint)(pRVar2->super_RwRGBA_Base).field_0.field_0.alpha;
      } while ((int)lVar10 < iVar3);
      iVar9 = iVar9 + 1;
      pixel = pixel + image->stride;
    } while (iVar9 < iVar3);
  }
  uVar4 = size << 1;
  (colOut->super_RwRGBA_Base).field_0.field_0.red = (RwUInt8)(iVar8 >> (uVar4 & 0x1f));
  (colOut->super_RwRGBA_Base).field_0.field_0.green = (RwUInt8)(iVar7 >> (uVar4 & 0x1f));
  (colOut->super_RwRGBA_Base).field_0.field_0.blue = (RwUInt8)(iVar6 >> (uVar4 & 0x1f));
  (colOut->super_RwRGBA_Base).field_0.field_0.alpha = (RwUInt8)(iVar5 >> (uVar4 & 0x1f));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33a324` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| 1 | `0x33a328` | **CBRANCH** | `` | `(ram, 0x33a340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x33a32c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x33a330` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x33a334` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x33a338` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x33a33c` | **BRANCH** | `` | `(ram, 0x33a3ac, 1)` | Unconditional jump to target address |
| 7 | `0x33a340` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x33a340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x33a344` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x33a344` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x33a344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x33a34c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x33a350` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x33a354` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x33a358` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x33a35c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x33a360` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Bitwise AND |
| 18 | `0x33a360` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x33a360` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 20 | `0x33a364` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x33a364` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x33a364` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x33a364` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x33a364` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x33a364` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x33a364` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x33a368` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x33a368` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x33a368` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x33a368` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x33a368` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x33a368` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x33a368` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x33a368` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x33a36c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 36 | `0x33a370` | **SUBPIECE** | `(register, 0x4080, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x33a374` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (register, 0x4088, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x33a378` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000104, 8)` | Load value from memory address |
| 39 | `0x33a378` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x33a378` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x33a378` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x33a378` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x33a37c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x33a37c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x33a37c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x33a37c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x33a37c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x33a380` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x33a380` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x33a380` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x33a380` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000154, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x33a380` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x33a384` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x33a384` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x33a384` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x33a384` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x33a384` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x33a388` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4090, 4)` | Integer addition |
| 59 | `0x33a388` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x33a38c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4010, 4)` | Integer addition |
| 61 | `0x33a38c` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x33a390` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4020, 4)` | Integer addition |
| 63 | `0x33a390` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x33a394` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4088, 4)` | Integer addition |
| 65 | `0x33a394` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x33a398` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4080, 4), (unique, 0x4f200, 4)` | Signed integer less-than (<) |
| 67 | `0x33a398` | **CBRANCH** | `` | `(ram, 0x33a368, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x33a39c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 69 | `0x33a3a4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x33a3a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x4f200, 4)` | Signed integer less-than (<) |
| 71 | `0x33a3a8` | **CBRANCH** | `` | `(ram, 0x33a364, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x33a3ac` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Left bit shift |
| 73 | `0x33a3ac` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x33a3ac` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x33a3ac` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x33a3ac` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x33a3b0` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x4fd00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 78 | `0x33a3b0` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(register, 0x4058, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 79 | `0x33a3b4` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x4fd00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 80 | `0x33a3b4` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(register, 0x4050, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 81 | `0x33a3b8` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x4fd00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 82 | `0x33a3b8` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(register, 0x4048, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 83 | `0x33a3bc` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x4fd00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 84 | `0x33a3bc` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(register, 0x4040, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 85 | `0x33a3c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 86 | `0x33a3c0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x25d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x33a3c0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x33a3c0` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x33a3c0` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x33a3c0` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x33a3c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 92 | `0x33a3c4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x25d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x33a3c4` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x33a3c4` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x33a3c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x33a3c4` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x33a3c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 98 | `0x33a3c8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x25d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x33a3c8` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x33a3c8` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x33a3c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000174, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x33a3c8` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x33a3cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 104 | `0x33a3cc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x25d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x33a3cc` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x33a3cc` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x33a3cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x33a3cc` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x33a3d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar8 | (unique, 0x23d00, 4) | ? | — | 115 | 363 | 248 |
| iVar8 | (register, 0x4058, 4) | ? | — | 115 | 362 | 247 |
| iVar8 | (register, 0x4058, 4) | ? | — | 362 | 363 | 1 |
| iVar8 | (register, 0x4058, 4) | ? | — | 24 | 360 | 336 |
| iVar8 | (register, 0x4058, 4) | ? | — | 359 | 360 | 1 |
| iVar8 | (register, 0x4058, 4) | ? | — | 363 | 364 | 1 |
| iVar7 | (unique, 0x23d00, 4) | ? | — | 122 | 345 | 223 |
| iVar7 | (register, 0x4050, 4) | ? | — | 122 | 344 | 222 |
| iVar7 | (register, 0x4050, 4) | ? | — | 344 | 345 | 1 |
| iVar7 | (register, 0x4050, 4) | ? | — | 27 | 342 | 315 |
| iVar7 | (register, 0x4050, 4) | ? | — | 341 | 342 | 1 |
| iVar7 | (register, 0x4050, 4) | ? | — | 345 | 346 | 1 |
| iVar6 | (unique, 0x23d00, 4) | ? | — | 129 | 351 | 222 |
| iVar6 | (register, 0x4048, 4) | ? | — | 129 | 350 | 221 |
| iVar6 | (register, 0x4048, 4) | ? | — | 350 | 351 | 1 |
| iVar6 | (register, 0x4048, 4) | ? | — | 30 | 348 | 318 |
| iVar6 | (register, 0x4048, 4) | ? | — | 347 | 348 | 1 |
| iVar6 | (register, 0x4048, 4) | ? | — | 351 | 352 | 1 |
| iVar5 | (unique, 0x23d00, 4) | ? | — | 136 | 357 | 221 |
| iVar5 | (register, 0x4040, 4) | ? | — | 136 | 356 | 220 |
| iVar5 | (register, 0x4040, 4) | ? | — | 356 | 357 | 1 |
| iVar5 | (register, 0x4040, 4) | ? | — | 33 | 354 | 321 |
| iVar5 | (register, 0x4040, 4) | ? | — | 353 | 354 | 1 |
| iVar5 | (register, 0x4040, 4) | ? | — | 357 | 358 | 1 |
| uVar4 | (unique, 0x4fd00, 4) | ? | — | 21 | 32 | 11 |
| iVar3 | (unique, 0x4f200, 4) | ? | — | 67 | 165 | 98 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 378 | 384 | 6 |
| pbVar1 | (unique, 0xe300, 8) | ? | — | 73 | 74 | 1 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 79 | 328 | 249 |
| lVar10 | (register, 0x4080, 8) | ? | — | 73 | 328 | 255 |
| lVar10 | (register, 0x4080, 8) | ? | — | 69 | 328 | 259 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 145 | 366 | 221 |
| iVar9 | (register, 0x4060, 4) | ? | — | 145 | 366 | 221 |
| iVar9 | (register, 0x4060, 4) | ? | — | 365 | 366 | 1 |
| colOut | (register, 0x4000, 8) | ? | — | 386 | 391 | 5 |
| pixel | (unique, 0x24100, 8) | ? | — | 161 | 256 | 95 |
| pixel | (register, 0x4008, 8) | ? | — | 73 | 256 | 183 |
| pixel | (register, 0x4008, 8) | ? | — | 256 | 256 | 0 |
| image | (register, 0x4010, 8) | ? | — | 376 | 377 | 1 |
| size | (register, 0x4018, 4) | ? | — | 5 | 65 | 60 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| colOut | RwRGBA * | 1 |
| pixel | RwUInt8 * | 3 |
| image | RwImage * | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (register, 0x4058, 4) | 0x33a368 | INT_ADD@0x33a388 |
| iVar8 | (register, 0x4058, 4) | 0x33a364 | MULTIEQUAL@0x33a368 |
| iVar8 | (register, 0x4058, 4) | 0x33a3ac | INT_SRIGHT@0x33a3b0 |
| iVar7 | (register, 0x4050, 4) | 0x33a368 | INT_ADD@0x33a38c |
| iVar7 | (register, 0x4050, 4) | 0x33a364 | MULTIEQUAL@0x33a368 |
| iVar7 | (register, 0x4050, 4) | 0x33a3ac | INT_SRIGHT@0x33a3b4 |
| iVar6 | (register, 0x4048, 4) | 0x33a368 | INT_ADD@0x33a390 |
| iVar6 | (register, 0x4048, 4) | 0x33a364 | MULTIEQUAL@0x33a368 |
| iVar6 | (register, 0x4048, 4) | 0x33a3ac | INT_SRIGHT@0x33a3b8 |
| iVar5 | (register, 0x4040, 4) | 0x33a368 | INT_ADD@0x33a394 |
| iVar5 | (register, 0x4040, 4) | 0x33a364 | MULTIEQUAL@0x33a368 |
| iVar5 | (register, 0x4040, 4) | 0x33a3ac | INT_SRIGHT@0x33a3bc |
| lVar10 | (register, 0x4080, 8) | 0x33a368 | PTRADD@0x33a368, INT_ADD@0x33a36c |
| iVar9 | (register, 0x4060, 4) | 0x33a364 | INT_ADD@0x33a39c |
| pixel | (register, 0x4008, 8) | 0x33a364 | PTRADD@0x33a368, PTRADD@0x33a3a4 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 101

## Decompiler AST

Nodes: 228 | Edges: 227

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33a324 | — |
| block_1 | BlockNode | B1 | 0x33a340 | — |
| block_2 | BlockNode | B2 | 0x33a364 | — |
| block_3 | BlockNode | B3 | 0x33a368 | — |
| block_4 | BlockNode | B4 | 0x33a39c | — |
| block_5 | BlockNode | B5 | 0x33a32c | — |
| block_6 | BlockNode | B6 | 0x33a3ac | — |
| stmt_0 | StmtNode | assignment | 0x33a324 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x1f, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x33a328 | 1 |
| expr_3 | ExprNode | None (ram, 0x33a340, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x33a32c | 2 |
| expr_5 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x33a330 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x33a334 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x33a338 | 5 |
| expr_11 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x33a33c | 6 |
| expr_13 | ExprNode | None (ram, 0x33a3ac, 1) | — | — |
| stmt_14 | StmtNode | load | 0x33a340 | 7 |
| expr_15 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x33a340 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | load | 0x33a344 | 9 |
| expr_19 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33a344 | 10 |
| expr_21 | ExprNode | (register, 0x4070, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x33a344 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x33a34c | 12 |
| expr_25 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x33a350 | 13 |
| expr_27 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x33a354 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x33a358 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x33a35c | 16 |
| expr_33 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x33a360 | 17 |
| expr_35 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4018, 4), (const, 0x1f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x33a360 | 18 |
| expr_37 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x33a360 | 19 |
| expr_39 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x33a364 | 20 |
| expr_41 | ExprNode | (register, 0x4080, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x33a364 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x24100, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x33a364 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x23d00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x33a364 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x23d00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x33a364 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x33a364 | 25 |
| expr_51 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x23d00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x33a364 | 26 |
| expr_53 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x22f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x33a368 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4080, 8), (const, 0x1... | — | — |
| stmt_56 | StmtNode | load | 0x33a368 | 28 |
| expr_57 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x33a368 | 29 |
| expr_59 | ExprNode | (register, 0x4088, 8) (unique, 0x4a300, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x33a368 | 30 |
| expr_61 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x33a368 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x23d00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x33a368 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x23d00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x33a368 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x33a368 | 34 |
| expr_69 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x23d00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x33a36c | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x33a370 | 36 |
| expr_73 | ExprNode | (register, 0x4080, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x33a374 | 37 |
| expr_75 | ExprNode | (unique, 0x24100, 8) (register, 0x4068, 8), (register, 0x4088, 8), (const, 0x... | — | — |
| stmt_76 | StmtNode | load | 0x33a378 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000104, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x33a378 | 39 |
| expr_79 | ExprNode | (unique, 0x10000024, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x33a378 | 40 |
| expr_81 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33a378 | 41 |
| expr_83 | ExprNode | (unique, 0x10000104, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x33a378 | 42 |
| expr_85 | ExprNode | (unique, 0x10000144, 8) (unique, 0x10000094, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | load | 0x33a37c | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x33a37c | 44 |
| expr_89 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x33a37c | 45 |
| expr_91 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x33a37c | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014c, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x33a37c | 47 |
| expr_95 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x1000009c, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | load | 0x33a380 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x33a380 | 49 |
| expr_99 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x33a380 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x33a380 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000154, 8), (const, 0x2, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x33a380 | 52 |
| expr_105 | ExprNode | (unique, 0x10000154, 8) (unique, 0x100000ac, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | load | 0x33a384 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x33a384 | 54 |
| expr_109 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x33a384 | 55 |
| expr_111 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x33a384 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015c, 8), (const, 0x3, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x33a384 | 57 |
| expr_115 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x100000bc, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x33a388 | 58 |
| expr_117 | ExprNode | (unique, 0x23d00, 4) (register, 0x4058, 4), (register, 0x4090, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x33a388 | 59 |
| expr_119 | ExprNode | (register, 0x4090, 4) (unique, 0x4a100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x33a38c | 60 |
| expr_121 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (register, 0x4010, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x33a38c | 61 |
| expr_123 | ExprNode | (register, 0x4010, 4) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x33a390 | 62 |
| expr_125 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x33a390 | 63 |
| expr_127 | ExprNode | (register, 0x4020, 4) (unique, 0x4a100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x33a394 | 64 |
| expr_129 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4088, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x33a394 | 65 |
| expr_131 | ExprNode | (register, 0x4088, 4) (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x33a398 | 66 |
| expr_133 | ExprNode | (unique, 0x2400, 1) (register, 0x4080, 4), (unique, 0x4f200, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x33a398 | 67 |
| expr_135 | ExprNode | None (ram, 0x33a368, 1), (unique, 0x2400, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x33a39c | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x33a3a4 | 69 |
| expr_139 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4070, 8), (const, 0x... | — | — |
| stmt_140 | StmtNode | assignment | 0x33a3a8 | 70 |
| expr_141 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x33a3a8 | 71 |
| expr_143 | ExprNode | None (ram, 0x33a364, 1), (unique, 0x2400, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x33a3ac | 72 |
| expr_145 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x33a3ac | 73 |
| expr_147 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x23d00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x33a3ac | 74 |
| expr_149 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x23d00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x33a3ac | 75 |
| expr_151 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x33a3ac | 76 |
| expr_153 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x23d00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x33a3b0 | 77 |
| expr_155 | ExprNode | (unique, 0x25b00, 4) (unique, 0x4fd00, 4), (const, 0x1f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x33a3b0 | 78 |
| expr_157 | ExprNode | (unique, 0x25d00, 4) (register, 0x4058, 4), (unique, 0x25b00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x33a3b4 | 79 |
| expr_159 | ExprNode | (unique, 0x25b00, 4) (unique, 0x4fd00, 4), (const, 0x1f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x33a3b4 | 80 |
| expr_161 | ExprNode | (unique, 0x25d00, 4) (register, 0x4050, 4), (unique, 0x25b00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x33a3b8 | 81 |
| expr_163 | ExprNode | (unique, 0x25b00, 4) (unique, 0x4fd00, 4), (const, 0x1f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x33a3b8 | 82 |
| expr_165 | ExprNode | (unique, 0x25d00, 4) (register, 0x4048, 4), (unique, 0x25b00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x33a3bc | 83 |
| expr_167 | ExprNode | (unique, 0x25b00, 4) (unique, 0x4fd00, 4), (const, 0x1f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x33a3bc | 84 |
| expr_169 | ExprNode | (unique, 0x25d00, 4) (register, 0x4040, 4), (unique, 0x25b00, 4) | — | — |
| stmt_170 | StmtNode | store | 0x33a3c0 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x74700, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x33a3c0 | 86 |
| expr_173 | ExprNode | (unique, 0x74700, 1) (unique, 0x25d00, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x33a3c0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x33a3c0 | 88 |
| expr_177 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x33a3c0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000124, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x33a3c0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000164, 8) (unique, 0x100000cc, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | store | 0x33a3c4 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x33a3c4 | 92 |
| expr_185 | ExprNode | (unique, 0x74700, 1) (unique, 0x25d00, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x33a3c4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x33a3c4 | 94 |
| expr_189 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x33a3c4 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016c, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x33a3c4 | 96 |
| expr_193 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x100000d4, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | store | 0x33a3c8 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x33a3c8 | 98 |
| expr_197 | ExprNode | (unique, 0x74700, 1) (unique, 0x25d00, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x33a3c8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x33a3c8 | 100 |
| expr_201 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x33a3c8 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000174, 8), (const, 0x2, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x33a3c8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000174, 8) (unique, 0x100000e4, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | store | 0x33a3cc | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x33a3cc | 104 |
| expr_209 | ExprNode | (unique, 0x74700, 1) (unique, 0x25d00, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x33a3cc | 105 |
| expr_211 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x33a3cc | 106 |
| expr_213 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x33a3cc | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017c, 8), (const, 0x3, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x33a3cc | 108 |
| expr_217 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x100000f4, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | return | 0x33a3d0 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33a324 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x1f, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 1 | 0x33a328 | if ((register, 0x108, 1)) goto (ram, 0x33a340, 1) |  | (ram, 0x33a340, 1), (register, 0x108, 1) | inferred |
| 2 | 0x33a32c | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x33a330 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x33a334 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x33a338 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x33a33c | branch((ram, 0x33a3ac, 1)) |  | (ram, 0x33a3ac, 1) | inferred |
| 7 | 0x33a340 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x33a340 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 9 | 0x33a344 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x33a344 | (register, 0x4070, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4070, 8) | (unique, 0x4cd00, 4) | inferred |
| 11 | 0x33a344 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 12 | 0x33a34c | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x33a350 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x33a354 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x33a358 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x33a35c | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x33a360 | (unique, 0x4ee00, 4) = int_and((register, 0x4018, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 18 | 0x33a360 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 19 | 0x33a360 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 20 | 0x33a364 | (register, 0x4080, 8) = copy((const, 0x0, 8)) | (register, 0x4080, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x33a364 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x24100, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 22 | 0x33a364 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x23d00, 4) | inferred |
| 23 | 0x33a364 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x23d00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x23d00, 4) | inferred |
| 24 | 0x33a364 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 25 | 0x33a364 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 26 | 0x33a364 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 27 | 0x33a368 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 28 | 0x33a368 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x33a368 | (register, 0x4088, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4088, 8) | (unique, 0x4a300, 1) | inferred |
| 30 | 0x33a368 | (register, 0x4080, 8) = phi((register, 0x4080, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x33a368 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x23d00, 4) | inferred |
| 32 | 0x33a368 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x23d00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x23d00, 4) | inferred |
| 33 | 0x33a368 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 34 | 0x33a368 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 35 | 0x33a36c | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 36 | 0x33a370 | (register, 0x4080, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4080, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 37 | 0x33a374 | (unique, 0x24100, 8) = ptradd((register, 0x4068, 8), (register, 0x4088, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4068, 8), (register, 0x4088, 8), (const, 0x4, 8) | inferred |
| 38 | 0x33a378 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000104, 8) | exact |
| 39 | 0x33a378 | (unique, 0x10000024, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 40 | 0x33a378 | (unique, 0x10000094, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 41 | 0x33a378 | (unique, 0x10000104, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 42 | 0x33a378 | (unique, 0x10000144, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 4)) | (unique, 0x10000144, 8) | (unique, 0x10000094, 8), (const, 0x0, 4) | inferred |
| 43 | 0x33a37c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x33a37c | (unique, 0x1000002c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 45 | 0x33a37c | (unique, 0x1000009c, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 46 | 0x33a37c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014c, 8), (const, 0x1, 8) | inferred |
| 47 | 0x33a37c | (unique, 0x1000014c, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 4)) | (unique, 0x1000014c, 8) | (unique, 0x1000009c, 8), (const, 0x0, 4) | inferred |
| 48 | 0x33a380 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x33a380 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 50 | 0x33a380 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 51 | 0x33a380 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000154, 8), (const, 0x2, 8) | inferred |
| 52 | 0x33a380 | (unique, 0x10000154, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 4)) | (unique, 0x10000154, 8) | (unique, 0x100000ac, 8), (const, 0x0, 4) | inferred |
| 53 | 0x33a384 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x33a384 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 55 | 0x33a384 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 56 | 0x33a384 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015c, 8), (const, 0x3, 8) | inferred |
| 57 | 0x33a384 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 4)) | (unique, 0x1000015c, 8) | (unique, 0x100000bc, 8), (const, 0x0, 4) | inferred |
| 58 | 0x33a388 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (register, 0x4090, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (register, 0x4090, 4) | exact |
| 59 | 0x33a388 | (register, 0x4090, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 4) | (unique, 0x4a100, 1) | inferred |
| 60 | 0x33a38c | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4010, 4) | exact |
| 61 | 0x33a38c | (register, 0x4010, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4010, 4) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x33a390 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4020, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4020, 4) | exact |
| 63 | 0x33a390 | (register, 0x4020, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4020, 4) | (unique, 0x4a100, 1) | inferred |
| 64 | 0x33a394 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4088, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4088, 4) | exact |
| 65 | 0x33a394 | (register, 0x4088, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 4) | (unique, 0x4a100, 1) | inferred |
| 66 | 0x33a398 | (unique, 0x2400, 1) = int_sless((register, 0x4080, 4), (unique, 0x4f200, 4)) | (unique, 0x2400, 1) | (register, 0x4080, 4), (unique, 0x4f200, 4) | inferred |
| 67 | 0x33a398 | if ((unique, 0x2400, 1)) goto (ram, 0x33a368, 1) |  | (ram, 0x33a368, 1), (unique, 0x2400, 1) | inferred |
| 68 | 0x33a39c | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 69 | 0x33a3a4 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 70 | 0x33a3a8 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x4f200, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x4f200, 4) | inferred |
| 71 | 0x33a3a8 | if ((unique, 0x2400, 1)) goto (ram, 0x33a364, 1) |  | (ram, 0x33a364, 1), (unique, 0x2400, 1) | inferred |
| 72 | 0x33a3ac | (unique, 0x4fd00, 4) = int_left((register, 0x4018, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 73 | 0x33a3ac | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x23d00, 4) | inferred |
| 74 | 0x33a3ac | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x23d00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x23d00, 4) | inferred |
| 75 | 0x33a3ac | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 76 | 0x33a3ac | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 77 | 0x33a3b0 | (unique, 0x25b00, 4) = int_and((unique, 0x4fd00, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (unique, 0x4fd00, 4), (const, 0x1f, 4) | inferred |
| 78 | 0x33a3b0 | (unique, 0x25d00, 4) = int_sright((register, 0x4058, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (register, 0x4058, 4), (unique, 0x25b00, 4) | inferred |
| 79 | 0x33a3b4 | (unique, 0x25b00, 4) = int_and((unique, 0x4fd00, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (unique, 0x4fd00, 4), (const, 0x1f, 4) | inferred |
| 80 | 0x33a3b4 | (unique, 0x25d00, 4) = int_sright((register, 0x4050, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (register, 0x4050, 4), (unique, 0x25b00, 4) | inferred |
| 81 | 0x33a3b8 | (unique, 0x25b00, 4) = int_and((unique, 0x4fd00, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (unique, 0x4fd00, 4), (const, 0x1f, 4) | inferred |
| 82 | 0x33a3b8 | (unique, 0x25d00, 4) = int_sright((register, 0x4048, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (register, 0x4048, 4), (unique, 0x25b00, 4) | inferred |
| 83 | 0x33a3bc | (unique, 0x25b00, 4) = int_and((unique, 0x4fd00, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (unique, 0x4fd00, 4), (const, 0x1f, 4) | inferred |
| 84 | 0x33a3bc | (unique, 0x25d00, 4) = int_sright((register, 0x4040, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (register, 0x4040, 4), (unique, 0x25b00, 4) | inferred |
| 85 | 0x33a3c0 | *((unique, 0x10000124, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x74700, 1) | exact |
| 86 | 0x33a3c0 | (unique, 0x74700, 1) = subpiece((unique, 0x25d00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x25d00, 4), (const, 0x0, 4) | inferred |
| 87 | 0x33a3c0 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x33a3c0 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 89 | 0x33a3c0 | (unique, 0x10000124, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 90 | 0x33a3c0 | (unique, 0x10000164, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 4)) | (unique, 0x10000164, 8) | (unique, 0x100000cc, 8), (const, 0x0, 4) | inferred |
| 91 | 0x33a3c4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 92 | 0x33a3c4 | (unique, 0x74700, 1) = subpiece((unique, 0x25d00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x25d00, 4), (const, 0x0, 4) | inferred |
| 93 | 0x33a3c4 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x33a3c4 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 95 | 0x33a3c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016c, 8), (const, 0x1, 8) | inferred |
| 96 | 0x33a3c4 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 4)) | (unique, 0x1000016c, 8) | (unique, 0x100000d4, 8), (const, 0x0, 4) | inferred |
| 97 | 0x33a3c8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 98 | 0x33a3c8 | (unique, 0x74700, 1) = subpiece((unique, 0x25d00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x25d00, 4), (const, 0x0, 4) | inferred |
| 99 | 0x33a3c8 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x33a3c8 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 101 | 0x33a3c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000174, 8), (const, 0x2, 8) | inferred |
| 102 | 0x33a3c8 | (unique, 0x10000174, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 4)) | (unique, 0x10000174, 8) | (unique, 0x100000e4, 8), (const, 0x0, 4) | inferred |
| 103 | 0x33a3cc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 104 | 0x33a3cc | (unique, 0x74700, 1) = subpiece((unique, 0x25d00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x25d00, 4), (const, 0x0, 4) | inferred |
| 105 | 0x33a3cc | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x33a3cc | (unique, 0x100000f4, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 107 | 0x33a3cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017c, 8), (const, 0x3, 8) | inferred |
| 108 | 0x33a3cc | (unique, 0x1000017c, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 4)) | (unique, 0x1000017c, 8) | (unique, 0x100000f4, 8), (const, 0x0, 4) | inferred |
| 109 | 0x33a3d0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x33a324\n0x33a328"]
    BB1["Block 1\n0x33a340\n0x33a360"]
    BB2["Block 2\n0x33a364\n0x33a364"]
    BB3["Block 3\n0x33a368\n0x33a398"]
    BB4["Block 4\n0x33a39c\n0x33a3a8"]
    BB5["Block 5\n0x33a32c\n0x33a33c"]
    BB6["Block 6\n0x33a3ac\n0x33a3d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB2
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33a324 | 0x33a328 | 0 | 2 |
| 1 | 0x33a340 | 0x33a360 | 1 | 1 |
| 2 | 0x33a364 | 0x33a364 | 2 | 1 |
| 3 | 0x33a368 | 0x33a398 | 2 | 2 |
| 4 | 0x33a39c | 0x33a3a8 | 1 | 2 |
| 5 | 0x33a32c | 0x33a33c | 1 | 1 |
| 6 | 0x33a3ac | 0x33a3d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x33a324\n0x33a32b"]
    BB1["Block 1\n0x33a32c\n0x33a33f"]
    BB2["Block 2\n0x33a340\n0x33a363"]
    BB3["Block 3\n0x33a364\n0x33a367"]
    BB4["Block 4\n0x33a368\n0x33a39b"]
    BB5["Block 5\n0x33a39c\n0x33a3ab"]
    BB6["Block 6\n0x33a3ac\n0x33a3d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33a324 | 0x33a32b | 2 |
| 1 | 0x33a32c | 0x33a33f | 5 |
| 2 | 0x33a340 | 0x33a363 | 9 |
| 3 | 0x33a364 | 0x33a367 | 1 |
| 4 | 0x33a368 | 0x33a39b | 13 |
| 5 | 0x33a39c | 0x33a3ab | 4 |
| 6 | 0x33a3ac | 0x33a3d3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | colOut | RwRGBA * |
| parameter | pixel | RwUInt8 * |
| parameter | image | RwImage * |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000124, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x921e58` | — | — | DATA | No | Yes |
| `0x866d70` | — | — | INDIRECTION | No | Yes |
| `0x887f68` | — | — | DATA | No | Yes |
