# Function: `_rwRGBAFromImage32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33a3d4` |
| **Signature** | `void _rwRGBAFromImage32(RwRGBA * colOut, RwUInt8 * pixel, RwImage * image, RwInt32 size)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x33a3d4` .. `0x33a54b` |

## Function Metadata

**Comment:**

imrascnv.cpp:170
DWARF DIE: 92b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33a3d4
 * Signature: void _rwRGBAFromImage32(RwRGBA * colOut, RwUInt8 * pixel, RwImage * image, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwImage * | RwImage
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: ulong | ulong
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: RwRGBA * | RwRGBA
 */

/* imrascnv.cpp:170
   DWARF DIE: 92b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rwRGBAFromImage32(RwRGBA *colOut,RwUInt8 *pixel,RwImage *image,RwInt32 size)

{
  byte *pbVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  byte *pbVar17;
  ulong uVar18;
  
                    /* Unresolved local var: RwInt32 y@[???]
                       Unresolved local var: RwInt32 red@[???]
                       Unresolved local var: RwInt32 green@[???]
                       Unresolved local var: RwInt32 blue@[???]
                       Unresolved local var: RwInt32 alpha@[???]
                       Unresolved local var: RwInt32 useSize@[???]
                       Unresolved local var: RwInt32 x@[???] */
  if (size == 0x1f) {
    iVar14 = 0;
    iVar13 = 0;
    iVar12 = 0;
    iVar11 = 0;
  }
  else {
    iVar4 = 1 << (ulong)(size & 0x1f);
    iVar15 = iVar4;
    if (iVar4 < 2) {
      iVar15 = 1;
    }
    uVar3 = (ulong)(iVar15 - 1U) + 1;
    uVar5 = ~(iVar15 - 1U) & 1;
    iVar15 = 0;
    iVar11 = 0;
    iVar12 = 0;
    iVar13 = 0;
    iVar14 = 0;
    uVar16 = uVar3 - uVar5;
    pbVar17 = pixel + 3;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwRGBA * cur@[???] */
      if ((uVar3 < 2) || (uVar16 == 0)) {
        uVar18 = 0;
        pbVar6 = pixel;
LAB_0033a4d4:
        do {
          uVar2 = (int)uVar18 + 1;
          uVar18 = (ulong)uVar2;
          iVar14 = iVar14 + (uint)*pbVar6;
          iVar13 = iVar13 + (uint)pbVar6[1];
          iVar12 = iVar12 + (uint)pbVar6[2];
          iVar11 = iVar11 + (uint)pbVar6[3];
          pbVar6 = pbVar6 + 4;
        } while ((int)uVar2 < iVar4);
      }
      else {
        iVar7 = 0;
        iVar8 = 0;
        iVar9 = 0;
        iVar10 = 0;
        pbVar6 = pbVar17;
        uVar18 = uVar16;
        do {
          uVar18 = uVar18 - 2;
          iVar14 = iVar14 + (uint)pbVar6[-3];
          iVar10 = iVar10 + (uint)pbVar6[1];
          iVar13 = iVar13 + (uint)pbVar6[-2];
          iVar9 = iVar9 + (uint)pbVar6[2];
          iVar12 = iVar12 + (uint)pbVar6[-1];
          pbVar1 = pbVar6 + 4;
          iVar8 = iVar8 + (uint)pbVar6[3];
          iVar11 = iVar11 + (uint)*pbVar6;
          pbVar6 = pbVar6 + 8;
          iVar7 = iVar7 + (uint)*pbVar1;
        } while (uVar18 != 0);
        iVar14 = iVar10 + iVar14;
        iVar13 = iVar9 + iVar13;
        iVar12 = iVar8 + iVar12;
        iVar11 = iVar7 + iVar11;
        uVar18 = uVar16 & 0xffffffff;
        pbVar6 = pixel + uVar16 * 4;
        if (uVar5 != 0) goto LAB_0033a4d4;
      }
      iVar15 = iVar15 + 1;
      pixel = pixel + image->stride;
      pbVar17 = pbVar17 + image->stride;
    } while (iVar15 < iVar4);
  }
  uVar5 = size << 1;
  (colOut->super_RwRGBA_Base).field_0.field_0.red = (RwUInt8)(iVar14 >> (uVar5 & 0x1f));
  (colOut->super_RwRGBA_Base).field_0.field_0.green = (RwUInt8)(iVar13 >> (uVar5 & 0x1f));
  (colOut->super_RwRGBA_Base).field_0.field_0.blue = (RwUInt8)(iVar12 >> (uVar5 & 0x1f));
  (colOut->super_RwRGBA_Base).field_0.field_0.alpha = (RwUInt8)(iVar11 >> (uVar5 & 0x1f));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33a3e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| 1 | `0x33a3e4` | **CBRANCH** | `` | `(ram, 0x33a3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x33a3e8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x33a3ec` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x33a3f0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x33a3f4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x33a3f8` | **BRANCH** | `` | `(ram, 0x33a518, 1)` | Unconditional jump to target address |
| 7 | `0x33a400` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Bitwise AND |
| 8 | `0x33a400` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x33a400` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 10 | `0x33a408` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x4f200, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 11 | `0x33a408` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 12 | `0x33a408` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 13 | `0x33a408` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x100000bd, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x33a408` | **COPY** | `(unique, 0x100000bd, 4)` | `(unique, 0x4f200, 4)` | Direct copy/assignment of a value |
| 15 | `0x33a40c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x33a40c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x33a40c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x33a40c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x33a410` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x3c500, 4), (const, 0x1, 4)` | Integer subtraction |
| 20 | `0x33a410` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x33a414` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x78c00, 4)` | Bitwise NOT (one's complement) |
| 22 | `0x33a418` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 23 | `0x33a41c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 24 | `0x33a41c` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x33a420` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x33a424` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x33a428` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x33a42c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x33a430` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x33a434` | **INT_SUB** | `(register, 0x4088, 8)` | `(unique, 0x23700, 8), (register, 0x4080, 8)` | Integer subtraction |
| 31 | `0x33a438` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x33a43c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 33 | `0x33a43c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x33a43c` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x33a43c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x33a43c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x33a43c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x33a43c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x33a43c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x33a440` | **CBRANCH** | `` | `(ram, 0x33a4cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 41 | `0x33a444` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x33a444` | **CBRANCH** | `` | `(ram, 0x33a4cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x33a448` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x33a44c` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x33a450` | **COPY** | `(register, 0x4030, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x33a454` | **COPY** | `(register, 0x4038, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x33a458` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4088, 8), (const, 0x4, 8)` | Integer multiplication |
| 48 | `0x33a458` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x33a460` | **COPY** | `(unique, 0x100000d9, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 50 | `0x33a460` | **COPY** | `(unique, 0x100000e1, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 51 | `0x33a464` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x33a464` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 53 | `0x33a464` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100000d9, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x33a464` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100000e1, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x33a464` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x33a464` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x33a464` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x33a464` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x33a464` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x33a464` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x33a464` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x33a464` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(register, 0x4038, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x33a468` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x33a468` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x33a46c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x33a46c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 67 | `0x33a470` | **INT_SUB** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Integer subtraction |
| 68 | `0x33a474` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x40a8, 4)` | Integer addition |
| 69 | `0x33a474` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x33a478` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x33a478` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x33a47c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4038, 4), (register, 0x40b0, 4)` | Integer addition |
| 73 | `0x33a47c` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x33a480` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x33a480` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 76 | `0x33a484` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x40b8, 4)` | Integer addition |
| 77 | `0x33a484` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 78 | `0x33a488` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x33a488` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x33a48c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4030, 4), (register, 0x40a8, 4)` | Integer addition |
| 81 | `0x33a48c` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x33a490` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 83 | `0x33a494` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x40b0, 4)` | Integer addition |
| 84 | `0x33a494` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 85 | `0x33a498` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x33a498` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x33a49c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4028, 4), (register, 0x40b8, 4)` | Integer addition |
| 88 | `0x33a49c` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x33a4a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x40a8, 4)` | Integer addition |
| 90 | `0x33a4a0` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x33a4a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x33a4a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4020, 4), (register, 0x40b0, 4)` | Integer addition |
| 93 | `0x33a4a8` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x33a4ac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 95 | `0x33a4ac` | **CBRANCH** | `` | `(ram, 0x33a464, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 96 | `0x33a4b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 97 | `0x33a4b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 98 | `0x33a4b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 99 | `0x33a4bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 100 | `0x33a4c0` | **INT_AND** | `(register, 0x4020, 8)` | `(register, 0x4088, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 101 | `0x33a4c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 102 | `0x33a4c4` | **CBRANCH** | `` | `(ram, 0x33a4d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 103 | `0x33a4c4` | **COPY** | `(unique, 0x100000c1, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 104 | `0x33a4cc` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 105 | `0x33a4d0` | **COPY** | `(unique, 0x100000d1, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 106 | `0x33a4d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 107 | `0x33a4d4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x100000c1, 8), (unique, 0x100000c9, 8), (unique, 0x100000d1...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x33a4d4` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x33a4d4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x33a4d4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x33a4d4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x33a4d4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x33a4d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x33a4d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x33a4dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x33a4dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 117 | `0x33a4e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x33a4e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x33a4e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer addition |
| 120 | `0x33a4e4` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 121 | `0x33a4e4` | **SUBPIECE** | `(register, 0x4020, 4)` | `(register, 0x4020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x33a4ec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4028, 4)` | Integer addition |
| 123 | `0x33a4ec` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 124 | `0x33a4f0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4030, 4)` | Integer addition |
| 125 | `0x33a4f0` | **INT_ZEXT** | `(register, 0x4030, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 126 | `0x33a4f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4038, 4)` | Integer addition |
| 127 | `0x33a4f4` | **INT_ZEXT** | `(register, 0x4038, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x33a4f8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4098, 4)` | Integer addition |
| 129 | `0x33a4f8` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 130 | `0x33a4fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x33a500` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100000e9, 4), (unique, 0x4f200, 4)` | Signed integer less-than (<) |
| 132 | `0x33a500` | **CBRANCH** | `` | `(ram, 0x33a4d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 133 | `0x33a500` | **COPY** | `(unique, 0x100000c9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 134 | `0x33a500` | **CAST** | `(unique, 0x100000e9, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 135 | `0x33a504` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 136 | `0x33a504` | **MULTIEQUAL** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x33a504` | **MULTIEQUAL** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x33a504` | **MULTIEQUAL** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x33a504` | **MULTIEQUAL** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x33a508` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x33a510` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4090, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x33a514` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x4f200, 4)` | Signed integer less-than (<) |
| 143 | `0x33a514` | **CBRANCH** | `` | `(ram, 0x33a43c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 144 | `0x33a518` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Left bit shift |
| 145 | `0x33a518` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x33a518` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x33a518` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x33a518` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x33a51c` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x4fd00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 150 | `0x33a51c` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(register, 0x4058, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 151 | `0x33a520` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x4fd00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 152 | `0x33a520` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(register, 0x4050, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 153 | `0x33a524` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x4fd00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 154 | `0x33a524` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(register, 0x4048, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 155 | `0x33a528` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x4fd00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 156 | `0x33a528` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(register, 0x4040, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 157 | `0x33a52c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 158 | `0x33a52c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x25d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x33a52c` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x33a52c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x33a52c` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x33a52c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x33a530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 164 | `0x33a530` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x25d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x33a530` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x33a530` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x33a530` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f5, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x33a530` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x33a534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 170 | `0x33a534` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x25d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 171 | `0x33a534` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x33a534` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x33a534` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fd, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x33a534` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x33a538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 176 | `0x33a538` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x25d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x33a538` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x33a538` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x33a538` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000105, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x33a538` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 181 | `0x33a548` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pixel | (unique, 0x24100, 8) | ? | — | 300 | 544 | 244 |
| pixel | (register, 0x4008, 8) | ? | — | 162 | 833 | 671 |
| pixel | (register, 0x4008, 8) | ? | — | 132 | 544 | 412 |
| image | (register, 0x4010, 8) | ? | — | 809 | 809 | 0 |
| size | (register, 0x4018, 4) | ? | — | 20 | 80 | 60 |
| uVar16 | (register, 0x4088, 8) | ? | — | 128 | 835 | 707 |
| pbVar17 | (unique, 0x23700, 8) | ? | — | 132 | 698 | 566 |
| pbVar17 | (unique, 0x24100, 8) | ? | — | 316 | 698 | 382 |
| pbVar17 | (register, 0x4090, 8) | ? | — | 316 | 834 | 518 |
| uVar18 | (unique, 0x100000e1, 8) | ? | — | 705 | 835 | 130 |
| uVar18 | (register, 0x4020, 8) | ? | — | 563 | 567 | 4 |
| uVar18 | (register, 0x4020, 8) | ? | — | 286 | 567 | 281 |
| uVar18 | (register, 0x4020, 8) | ? | — | 340 | 567 | 227 |
| uVar18 | (register, 0x4020, 8) | ? | — | 388 | 567 | 179 |
| uVar18 | (register, 0x40a0, 8) | ? | — | 177 | 705 | 528 |
| uVar18 | (register, 0x40a0, 8) | ? | — | 177 | 705 | 528 |
| iVar12 | (unique, 0x23d00, 4) | ? | — | 275 | 799 | 524 |
| iVar12 | (unique, 0x23d00, 4) | ? | — | 367 | 799 | 432 |
| iVar12 | (unique, 0x23d00, 4) | ? | — | 756 | 799 | 43 |
| iVar12 | (unique, 0x23d00, 4) | ? | — | 221 | 759 | 538 |
| iVar12 | (register, 0x4048, 4) | ? | — | 367 | 760 | 393 |
| iVar12 | (register, 0x4048, 4) | ? | — | 221 | 759 | 538 |
| iVar12 | (register, 0x4048, 4) | ? | — | 758 | 760 | 2 |
| iVar12 | (register, 0x4048, 4) | ? | — | 758 | 762 | 4 |
| iVar12 | (register, 0x4048, 4) | ? | — | 45 | 756 | 711 |
| iVar12 | (register, 0x4048, 4) | ? | — | 755 | 756 | 1 |
| iVar13 | (unique, 0x23d00, 4) | ? | — | 268 | 800 | 532 |
| iVar13 | (unique, 0x23d00, 4) | ? | — | 360 | 800 | 440 |
| iVar13 | (unique, 0x23d00, 4) | ? | — | 746 | 800 | 54 |
| iVar13 | (unique, 0x23d00, 4) | ? | — | 201 | 749 | 548 |
| iVar13 | (register, 0x4050, 4) | ? | — | 360 | 750 | 390 |
| iVar13 | (register, 0x4050, 4) | ? | — | 201 | 749 | 548 |
| iVar13 | (register, 0x4050, 4) | ? | — | 748 | 750 | 2 |
| iVar13 | (register, 0x4050, 4) | ? | — | 748 | 752 | 4 |
| iVar13 | (register, 0x4050, 4) | ? | — | 42 | 746 | 704 |
| iVar13 | (register, 0x4050, 4) | ? | — | 745 | 746 | 1 |
| iVar14 | (unique, 0x23d00, 4) | ? | — | 261 | 801 | 540 |
| iVar14 | (unique, 0x23d00, 4) | ? | — | 353 | 801 | 448 |
| iVar14 | (unique, 0x23d00, 4) | ? | — | 736 | 801 | 65 |
| iVar14 | (unique, 0x23d00, 4) | ? | — | 181 | 739 | 558 |
| iVar14 | (register, 0x4058, 4) | ? | — | 353 | 740 | 387 |
| iVar14 | (register, 0x4058, 4) | ? | — | 181 | 739 | 558 |
| iVar14 | (register, 0x4058, 4) | ? | — | 738 | 740 | 2 |
| iVar14 | (register, 0x4058, 4) | ? | — | 738 | 742 | 4 |
| iVar14 | (register, 0x4058, 4) | ? | — | 39 | 736 | 697 |
| iVar14 | (register, 0x4058, 4) | ? | — | 735 | 736 | 1 |
| iVar15 | (unique, 0x22f00, 4) | ? | — | 293 | 781 | 488 |
| iVar15 | (unique, 0x3c500, 4) | ? | — | 105 | 485 | 380 |
| iVar15 | (unique, 0x3c500, 4) | ? | — | 100 | 485 | 385 |
| iVar15 | (unique, 0x100000bd, 4) | ? | — | 485 | 830 | 345 |
| iVar15 | (register, 0x4060, 4) | ? | — | 293 | 781 | 488 |
| iVar15 | (register, 0x4060, 4) | ? | — | 780 | 781 | 1 |
| iVar8 | (unique, 0x23d00, 4) | ? | — | 231 | 788 | 557 |
| iVar8 | (register, 0x4028, 4) | ? | — | 231 | 788 | 557 |
| iVar8 | (register, 0x4028, 4) | ? | — | 787 | 788 | 1 |
| iVar9 | (unique, 0x23d00, 4) | ? | — | 211 | 791 | 580 |
| iVar9 | (register, 0x4030, 4) | ? | — | 211 | 791 | 580 |
| iVar9 | (register, 0x4030, 4) | ? | — | 790 | 791 | 1 |
| iVar10 | (unique, 0x23d00, 4) | ? | — | 191 | 794 | 603 |
| iVar10 | (register, 0x4038, 4) | ? | — | 191 | 794 | 603 |
| iVar10 | (register, 0x4038, 4) | ? | — | 793 | 794 | 1 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 282 | 798 | 516 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 374 | 798 | 424 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 766 | 798 | 32 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 238 | 769 | 531 |
| iVar11 | (register, 0x4040, 4) | ? | — | 374 | 770 | 396 |
| iVar11 | (register, 0x4040, 4) | ? | — | 238 | 769 | 531 |
| iVar11 | (register, 0x4040, 4) | ? | — | 768 | 770 | 2 |
| iVar11 | (register, 0x4040, 4) | ? | — | 768 | 772 | 4 |
| iVar11 | (register, 0x4040, 4) | ? | — | 48 | 766 | 718 |
| iVar11 | (register, 0x4040, 4) | ? | — | 765 | 766 | 1 |
| iVar4 | (unique, 0x4f200, 4) | ? | — | 82 | 830 | 748 |
| uVar5 | (unique, 0x24300, 4) | ? | — | 116 | 287 | 171 |
| uVar5 | (unique, 0x4fd00, 4) | ? | — | 36 | 47 | 11 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 245 | 700 | 455 |
| pbVar6 | (unique, 0x100000c1, 8) | ? | — | 545 | 831 | 286 |
| pbVar6 | (unique, 0x100000c9, 8) | ? | — | 545 | 832 | 287 |
| pbVar6 | (unique, 0x100000d1, 8) | ? | — | 545 | 833 | 288 |
| pbVar6 | (unique, 0x100000d9, 8) | ? | — | 700 | 834 | 134 |
| pbVar6 | (register, 0x4010, 8) | ? | — | 323 | 545 | 222 |
| pbVar6 | (register, 0x4098, 8) | ? | — | 168 | 700 | 532 |
| iVar7 | (unique, 0x23d00, 4) | ? | — | 252 | 785 | 533 |
| iVar7 | (register, 0x4020, 4) | ? | — | 252 | 785 | 533 |
| iVar7 | (register, 0x4020, 4) | ? | — | 784 | 785 | 1 |
| pbVar1 | (unique, 0xbc00, 8) | ? | — | 225 | 226 | 1 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 337 | 836 | 499 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 112 | 137 | 25 |
| colOut | (register, 0x4000, 8) | ? | — | 810 | 815 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pixel | RwUInt8 * | 3 |
| image | RwImage * | 1 |
| size | typedef RwInt32 sdword | 1 |
| colOut | RwRGBA * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pixel | (register, 0x4008, 8) | 0x33a43c | COPY@0x33a4d0, PTRADD@0x33a458, PTRADD@0x33a508 |
| pbVar17 | (register, 0x4090, 8) | 0x33a43c | COPY@0x33a460, PTRADD@0x33a510 |
| uVar18 | (register, 0x4020, 8) | 0x33a4d4 | SUBPIECE@0x33a4e4 |
| uVar18 | (register, 0x40a0, 8) | 0x33a464 | INT_SUB@0x33a470 |
| iVar12 | (unique, 0x23d00, 4) | 0x33a504 | MULTIEQUAL@0x33a43c, MULTIEQUAL@0x33a518 |
| iVar12 | (register, 0x4048, 4) | 0x33a4d4 | INT_ADD@0x33a4f4 |
| iVar12 | (register, 0x4048, 4) | 0x33a464 | INT_ADD@0x33a494 |
| iVar12 | (register, 0x4048, 4) | 0x33a43c | MULTIEQUAL@0x33a464, MULTIEQUAL@0x33a4d4 |
| iVar12 | (register, 0x4048, 4) | 0x33a518 | INT_SRIGHT@0x33a524 |
| iVar13 | (unique, 0x23d00, 4) | 0x33a504 | MULTIEQUAL@0x33a43c, MULTIEQUAL@0x33a518 |
| iVar13 | (register, 0x4050, 4) | 0x33a4d4 | INT_ADD@0x33a4f0 |
| iVar13 | (register, 0x4050, 4) | 0x33a464 | INT_ADD@0x33a484 |
| iVar13 | (register, 0x4050, 4) | 0x33a43c | MULTIEQUAL@0x33a464, MULTIEQUAL@0x33a4d4 |
| iVar13 | (register, 0x4050, 4) | 0x33a518 | INT_SRIGHT@0x33a520 |
| iVar14 | (unique, 0x23d00, 4) | 0x33a504 | MULTIEQUAL@0x33a43c, MULTIEQUAL@0x33a518 |
| iVar14 | (register, 0x4058, 4) | 0x33a4d4 | INT_ADD@0x33a4ec |
| iVar14 | (register, 0x4058, 4) | 0x33a464 | INT_ADD@0x33a474 |
| iVar14 | (register, 0x4058, 4) | 0x33a43c | MULTIEQUAL@0x33a464, MULTIEQUAL@0x33a4d4 |
| iVar14 | (register, 0x4058, 4) | 0x33a518 | INT_SRIGHT@0x33a51c |
| iVar15 | (unique, 0x3c500, 4) | 0x33a408 | INT_SUB@0x33a410 |
| iVar15 | (register, 0x4060, 4) | 0x33a43c | INT_ADD@0x33a504 |
| iVar8 | (register, 0x4028, 4) | 0x33a464 | INT_ADD@0x33a49c |
| iVar9 | (register, 0x4030, 4) | 0x33a464 | INT_ADD@0x33a48c |
| iVar10 | (register, 0x4038, 4) | 0x33a464 | INT_ADD@0x33a47c |
| iVar11 | (unique, 0x23d00, 4) | 0x33a504 | MULTIEQUAL@0x33a43c, MULTIEQUAL@0x33a518 |
| iVar11 | (register, 0x4040, 4) | 0x33a4d4 | INT_ADD@0x33a4f8 |
| iVar11 | (register, 0x4040, 4) | 0x33a464 | INT_ADD@0x33a4a0 |
| iVar11 | (register, 0x4040, 4) | 0x33a43c | MULTIEQUAL@0x33a464, MULTIEQUAL@0x33a4d4 |
| iVar11 | (register, 0x4040, 4) | 0x33a518 | INT_SRIGHT@0x33a528 |
| pbVar6 | (register, 0x4010, 8) | 0x33a4d4 | LOAD@0x33a4d4, PTRADD@0x33a4d8, PTRADD@0x33a4dc, PTRADD@0x33a4e0, PTRADD@0x33a4fc |
| pbVar6 | (register, 0x4098, 8) | 0x33a464 | PTRADD@0x33a464, PTRADD@0x33a468, PTRADD@0x33a46c, PTRADD@0x33a478, PTRADD@0x33a480, PT... |
| iVar7 | (register, 0x4020, 4) | 0x33a464 | INT_ADD@0x33a4a8 |

### SSA Def-Use Graph

Nodes: 88 | Edges: 231

## Decompiler AST

Nodes: 379 | Edges: 378

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33a3d4 | — |
| block_1 | BlockNode | B1 | 0x33a3fc | — |
| block_2 | BlockNode | B2 | 0x33a408 | — |
| block_3 | BlockNode | B3 | 0x33a408 | — |
| block_4 | BlockNode | B4 | 0x33a43c | — |
| block_5 | BlockNode | B5 | 0x33a444 | — |
| block_6 | BlockNode | B6 | 0x33a4cc | — |
| block_7 | BlockNode | B7 | 0x33a448 | — |
| block_8 | BlockNode | B8 | 0x33a464 | — |
| block_9 | BlockNode | B9 | 0x33a4b0 | — |
| block_10 | BlockNode | B10 | 0x33a4d4 | — |
| block_11 | BlockNode | B11 | 0x33a504 | — |
| block_12 | BlockNode | B12 | 0x33a3e8 | — |
| block_13 | BlockNode | B13 | 0x33a518 | — |
| stmt_0 | StmtNode | assignment | 0x33a3e0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x1f, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x33a3e4 | 1 |
| expr_3 | ExprNode | None (ram, 0x33a3fc, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x33a3e8 | 2 |
| expr_5 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x33a3ec | 3 |
| expr_7 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x33a3f0 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x33a3f4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x33a3f8 | 6 |
| expr_13 | ExprNode | None (ram, 0x33a518, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x33a400 | 7 |
| expr_15 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4018, 4), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x33a400 | 8 |
| expr_17 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x33a400 | 9 |
| expr_19 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33a408 | 10 |
| expr_21 | ExprNode | (unique, 0x4100, 1) (unique, 0x4f200, 4), (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x33a408 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x33a408 | 12 |
| expr_25 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x33a408 | 13 |
| expr_27 | ExprNode | (unique, 0x3c500, 4) (unique, 0x100000bd, 4), (unique, 0x3c500, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x33a408 | 14 |
| expr_29 | ExprNode | (unique, 0x100000bd, 4) (unique, 0x4f200, 4) | — | — |
| stmt_30 | StmtNode | load | 0x33a40c | 15 |
| expr_31 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x33a40c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x33a40c | 17 |
| expr_35 | ExprNode | (register, 0x4068, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x33a40c | 18 |
| expr_37 | ExprNode | (register, 0x4068, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x33a410 | 19 |
| expr_39 | ExprNode | (unique, 0x78c00, 4) (unique, 0x3c500, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x33a410 | 20 |
| expr_41 | ExprNode | (register, 0x4078, 8) (unique, 0x78c00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x33a414 | 21 |
| expr_43 | ExprNode | (unique, 0x56300, 4) (unique, 0x78c00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x33a418 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x33a41c | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x33a41c | 24 |
| expr_49 | ExprNode | (register, 0x4080, 8) (unique, 0x24300, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x33a420 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x33a424 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x33a428 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x33a42c | 28 |
| expr_57 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x33a430 | 29 |
| expr_59 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x33a434 | 30 |
| expr_61 | ExprNode | (register, 0x4088, 8) (unique, 0x23700, 8), (register, 0x4080, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x33a438 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x33a43c | 32 |
| expr_65 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x2, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33a43c | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x24100, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x33a43c | 34 |
| expr_69 | ExprNode | (register, 0x4090, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x33a43c | 35 |
| expr_71 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x23d00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x33a43c | 36 |
| expr_73 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x23d00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x33a43c | 37 |
| expr_75 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x23d00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x33a43c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x33a43c | 39 |
| expr_79 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x22f00, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x33a440 | 40 |
| expr_81 | ExprNode | None (ram, 0x33a4cc, 1), (register, 0x105, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x33a444 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x33a444 | 42 |
| expr_85 | ExprNode | None (ram, 0x33a4cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x33a448 | 43 |
| expr_87 | ExprNode | (register, 0x4020, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x33a44c | 44 |
| expr_89 | ExprNode | (register, 0x4028, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x33a450 | 45 |
| expr_91 | ExprNode | (register, 0x4030, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x33a454 | 46 |
| expr_93 | ExprNode | (register, 0x4038, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x33a458 | 47 |
| expr_95 | ExprNode | (unique, 0x8800, 8) (register, 0x4088, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x33a458 | 48 |
| expr_97 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (unique, 0x8800, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x33a460 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4090, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x33a460 | 50 |
| expr_101 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4088, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x33a464 | 51 |
| expr_103 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_104 | StmtNode | load | 0x33a464 | 52 |
| expr_105 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x33a464 | 53 |
| expr_107 | ExprNode | (register, 0x4098, 8) (unique, 0x100000d9, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x33a464 | 54 |
| expr_109 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000e1, 8), (register, 0x40a0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x33a464 | 55 |
| expr_111 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x23d00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x33a464 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x23d00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x33a464 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x23d00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x33a464 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x33a464 | 59 |
| expr_119 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (unique, 0x23d00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x33a464 | 60 |
| expr_121 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 4), (unique, 0x23d00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x33a464 | 61 |
| expr_123 | ExprNode | (register, 0x4030, 4) (register, 0x4030, 4), (unique, 0x23d00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x33a464 | 62 |
| expr_125 | ExprNode | (register, 0x4038, 4) (register, 0x4038, 4), (unique, 0x23d00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x33a468 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | load | 0x33a468 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x33a46c | 65 |
| expr_131 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_132 | StmtNode | load | 0x33a46c | 66 |
| expr_133 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x33a470 | 67 |
| expr_135 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0x2, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x33a474 | 68 |
| expr_137 | ExprNode | (unique, 0x23d00, 4) (register, 0x4058, 4), (register, 0x40a8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x33a474 | 69 |
| expr_139 | ExprNode | (register, 0x40a8, 4) (unique, 0x4d400, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x33a478 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | load | 0x33a478 | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x33a47c | 72 |
| expr_145 | ExprNode | (unique, 0x23d00, 4) (register, 0x4038, 4), (register, 0x40b0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x33a47c | 73 |
| expr_147 | ExprNode | (register, 0x40b0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x33a480 | 74 |
| expr_149 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_150 | StmtNode | load | 0x33a480 | 75 |
| expr_151 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x33a484 | 76 |
| expr_153 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (register, 0x40b8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x33a484 | 77 |
| expr_155 | ExprNode | (register, 0x40b8, 4) (unique, 0x4d400, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x33a488 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | load | 0x33a488 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x33a48c | 80 |
| expr_161 | ExprNode | (unique, 0x23d00, 4) (register, 0x4030, 4), (register, 0x40a8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x33a48c | 81 |
| expr_163 | ExprNode | (register, 0x40a8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_164 | StmtNode | load | 0x33a490 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x33a494 | 83 |
| expr_167 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x40b0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x33a494 | 84 |
| expr_169 | ExprNode | (register, 0x40b0, 4) (unique, 0x4d400, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x33a498 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | load | 0x33a498 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x33a49c | 87 |
| expr_175 | ExprNode | (unique, 0x23d00, 4) (register, 0x4028, 4), (register, 0x40b8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x33a49c | 88 |
| expr_177 | ExprNode | (register, 0x40b8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x33a4a0 | 89 |
| expr_179 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x40a8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x33a4a0 | 90 |
| expr_181 | ExprNode | (register, 0x40a8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x33a4a4 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x33a4a8 | 92 |
| expr_185 | ExprNode | (unique, 0x23d00, 4) (register, 0x4020, 4), (register, 0x40b0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x33a4a8 | 93 |
| expr_187 | ExprNode | (register, 0x40b0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x33a4ac | 94 |
| expr_189 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x33a4ac | 95 |
| expr_191 | ExprNode | None (ram, 0x33a464, 1), (unique, 0x31400, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x33a4b0 | 96 |
| expr_193 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x33a4b4 | 97 |
| expr_195 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x33a4b8 | 98 |
| expr_197 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x33a4bc | 99 |
| expr_199 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x33a4c0 | 100 |
| expr_201 | ExprNode | (register, 0x4020, 8) (register, 0x4088, 8), (const, 0xffffffff, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x33a4c4 | 101 |
| expr_203 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x33a4c4 | 102 |
| expr_205 | ExprNode | None (ram, 0x33a4d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x33a4c4 | 103 |
| expr_207 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x24100, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x33a4cc | 104 |
| expr_209 | ExprNode | (register, 0x4020, 8) (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x33a4d0 | 105 |
| expr_211 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4008, 8) | — | — |
| stmt_212 | StmtNode | load | 0x33a4d4 | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x33a4d4 | 107 |
| expr_215 | ExprNode | (register, 0x4010, 8) (unique, 0x100000c1, 8), (unique, 0x100000c9, 8), (uniq... | — | — |
| stmt_216 | StmtNode | assignment | 0x33a4d4 | 108 |
| expr_217 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (register, 0x4020, 8), (register... | — | — |
| stmt_218 | StmtNode | assignment | 0x33a4d4 | 109 |
| expr_219 | ExprNode | (register, 0x4058, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, ... | — | — |
| stmt_220 | StmtNode | assignment | 0x33a4d4 | 110 |
| expr_221 | ExprNode | (register, 0x4050, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, ... | — | — |
| stmt_222 | StmtNode | assignment | 0x33a4d4 | 111 |
| expr_223 | ExprNode | (register, 0x4048, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, ... | — | — |
| stmt_224 | StmtNode | assignment | 0x33a4d4 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, ... | — | — |
| stmt_226 | StmtNode | assignment | 0x33a4d8 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | load | 0x33a4d8 | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x33a4dc | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | load | 0x33a4dc | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x33a4e0 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | load | 0x33a4e0 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x33a4e4 | 119 |
| expr_239 | ExprNode | (unique, 0x22f00, 4) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x33a4e4 | 120 |
| expr_241 | ExprNode | (register, 0x4020, 8) (unique, 0x22f00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x33a4e4 | 121 |
| expr_243 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x33a4ec | 122 |
| expr_245 | ExprNode | (unique, 0x23d00, 4) (register, 0x4058, 4), (register, 0x4028, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x33a4ec | 123 |
| expr_247 | ExprNode | (register, 0x4028, 4) (unique, 0x4a100, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x33a4f0 | 124 |
| expr_249 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (register, 0x4030, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x33a4f0 | 125 |
| expr_251 | ExprNode | (register, 0x4030, 4) (unique, 0x4a100, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x33a4f4 | 126 |
| expr_253 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4038, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x33a4f4 | 127 |
| expr_255 | ExprNode | (register, 0x4038, 4) (unique, 0x4a100, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x33a4f8 | 128 |
| expr_257 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4098, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x33a4f8 | 129 |
| expr_259 | ExprNode | (register, 0x4098, 4) (unique, 0x4a100, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x33a4fc | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x33a500 | 131 |
| expr_263 | ExprNode | (unique, 0x2400, 1) (unique, 0x100000e9, 4), (unique, 0x4f200, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x33a500 | 132 |
| expr_265 | ExprNode | None (ram, 0x33a4d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x33a500 | 133 |
| expr_267 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x33a500 | 134 |
| expr_269 | ExprNode | (unique, 0x100000e9, 4) (unique, 0x22f00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x33a504 | 135 |
| expr_271 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x33a504 | 136 |
| expr_273 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x33a504 | 137 |
| expr_275 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x33a504 | 138 |
| expr_277 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x33a504 | 139 |
| expr_279 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x33a508 | 140 |
| expr_281 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4068, 8), (const, 0x... | — | — |
| stmt_282 | StmtNode | assignment | 0x33a510 | 141 |
| expr_283 | ExprNode | (unique, 0x24100, 8) (register, 0x4090, 8), (register, 0x4068, 8), (const, 0x... | — | — |
| stmt_284 | StmtNode | assignment | 0x33a514 | 142 |
| expr_285 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x33a514 | 143 |
| expr_287 | ExprNode | None (ram, 0x33a43c, 1), (unique, 0x2400, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x33a518 | 144 |
| expr_289 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x33a518 | 145 |
| expr_291 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x23d00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x33a518 | 146 |
| expr_293 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x23d00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x33a518 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x23d00, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x33a518 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x33a51c | 149 |
| expr_299 | ExprNode | (unique, 0x25b00, 4) (unique, 0x4fd00, 4), (const, 0x1f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x33a51c | 150 |
| expr_301 | ExprNode | (unique, 0x25d00, 4) (register, 0x4058, 4), (unique, 0x25b00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x33a520 | 151 |
| expr_303 | ExprNode | (unique, 0x25b00, 4) (unique, 0x4fd00, 4), (const, 0x1f, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x33a520 | 152 |
| expr_305 | ExprNode | (unique, 0x25d00, 4) (register, 0x4050, 4), (unique, 0x25b00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x33a524 | 153 |
| expr_307 | ExprNode | (unique, 0x25b00, 4) (unique, 0x4fd00, 4), (const, 0x1f, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x33a524 | 154 |
| expr_309 | ExprNode | (unique, 0x25d00, 4) (register, 0x4048, 4), (unique, 0x25b00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x33a528 | 155 |
| expr_311 | ExprNode | (unique, 0x25b00, 4) (unique, 0x4fd00, 4), (const, 0x1f, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x33a528 | 156 |
| expr_313 | ExprNode | (unique, 0x25d00, 4) (register, 0x4040, 4), (unique, 0x25b00, 4) | — | — |
| stmt_314 | StmtNode | store | 0x33a52c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009d, 8), (unique, 0x74700, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x33a52c | 158 |
| expr_317 | ExprNode | (unique, 0x74700, 1) (unique, 0x25d00, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x33a52c | 159 |
| expr_319 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x33a52c | 160 |
| expr_321 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x33a52c | 161 |
| expr_323 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x33a52c | 162 |
| expr_325 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x10000065, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | store | 0x33a530 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x33a530 | 164 |
| expr_329 | ExprNode | (unique, 0x74700, 1) (unique, 0x25d00, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x33a530 | 165 |
| expr_331 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x33a530 | 166 |
| expr_333 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x33a530 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f5, 8), (const, 0x1, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x33a530 | 168 |
| expr_337 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x1000006d, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | store | 0x33a534 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x33a534 | 170 |
| expr_341 | ExprNode | (unique, 0x74700, 1) (unique, 0x25d00, 4), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x33a534 | 171 |
| expr_343 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x33a534 | 172 |
| expr_345 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x33a534 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fd, 8), (const, 0x2, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x33a534 | 174 |
| expr_349 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x1000007d, 8), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | store | 0x33a538 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x33a538 | 176 |
| expr_353 | ExprNode | (unique, 0x74700, 1) (unique, 0x25d00, 4), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x33a538 | 177 |
| expr_355 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x33a538 | 178 |
| expr_357 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x33a538 | 179 |
| expr_359 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000105, 8), (const, 0x3, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x33a538 | 180 |
| expr_361 | ExprNode | (unique, 0x10000105, 8) (unique, 0x1000008d, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | return | 0x33a548 | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33a3e0 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x1f, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 1 | 0x33a3e4 | if ((register, 0x108, 1)) goto (ram, 0x33a3fc, 1) |  | (ram, 0x33a3fc, 1), (register, 0x108, 1) | inferred |
| 2 | 0x33a3e8 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x33a3ec | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x33a3f0 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x33a3f4 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x33a3f8 | branch((ram, 0x33a518, 1)) |  | (ram, 0x33a518, 1) | inferred |
| 7 | 0x33a400 | (unique, 0x4ee00, 4) = int_and((register, 0x4018, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 8 | 0x33a400 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 9 | 0x33a400 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 10 | 0x33a408 | (unique, 0x4100, 1) = int_sless((unique, 0x4f200, 4), (const, 0x2, 4)) | (unique, 0x4100, 1) | (unique, 0x4f200, 4), (const, 0x2, 4) | inferred |
| 11 | 0x33a408 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 12 | 0x33a408 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 13 | 0x33a408 | (unique, 0x3c500, 4) = phi((unique, 0x100000bd, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x100000bd, 4), (unique, 0x3c500, 4) | inferred |
| 14 | 0x33a408 | (unique, 0x100000bd, 4) = copy((unique, 0x4f200, 4)) | (unique, 0x100000bd, 4) | (unique, 0x4f200, 4) | inferred |
| 15 | 0x33a40c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x33a40c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 17 | 0x33a40c | (register, 0x4068, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4068, 8) | (unique, 0x4cd00, 4) | inferred |
| 18 | 0x33a40c | (register, 0x4068, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4068, 8) | (unique, 0x4cd00, 4) | inferred |
| 19 | 0x33a410 | (unique, 0x78c00, 4) = (unique, 0x3c500, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x3c500, 4), (const, 0x1, 4) | exact |
| 20 | 0x33a410 | (register, 0x4078, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4078, 8) | (unique, 0x78c00, 4) | inferred |
| 21 | 0x33a414 | (unique, 0x56300, 4) = int_negate((unique, 0x78c00, 4)) | (unique, 0x56300, 4) | (unique, 0x78c00, 4) | inferred |
| 22 | 0x33a418 | (unique, 0x23700, 8) = (register, 0x4078, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 23 | 0x33a41c | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x1, 4) | inferred |
| 24 | 0x33a41c | (register, 0x4080, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4080, 8) | (unique, 0x24300, 4) | inferred |
| 25 | 0x33a420 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x33a424 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x33a428 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x33a42c | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x33a430 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x33a434 | (register, 0x4088, 8) = (unique, 0x23700, 8) - (register, 0x4080, 8) | (register, 0x4088, 8) | (unique, 0x23700, 8), (register, 0x4080, 8) | exact |
| 31 | 0x33a438 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 32 | 0x33a43c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x2, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x2, 8) | inferred |
| 33 | 0x33a43c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x24100, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 34 | 0x33a43c | (register, 0x4090, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4090, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 35 | 0x33a43c | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 36 | 0x33a43c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x23d00, 4) | inferred |
| 37 | 0x33a43c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x23d00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x23d00, 4) | inferred |
| 38 | 0x33a43c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 39 | 0x33a43c | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 40 | 0x33a440 | if ((register, 0x105, 1)) goto (ram, 0x33a4cc, 1) |  | (ram, 0x33a4cc, 1), (register, 0x105, 1) | inferred |
| 41 | 0x33a444 | (unique, 0x31600, 1) = int_equal((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 42 | 0x33a444 | if ((unique, 0x31600, 1)) goto (ram, 0x33a4cc, 1) |  | (ram, 0x33a4cc, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x33a448 | (register, 0x4020, 4) = copy((const, 0x0, 4)) | (register, 0x4020, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x33a44c | (register, 0x4028, 4) = copy((const, 0x0, 4)) | (register, 0x4028, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x33a450 | (register, 0x4030, 4) = copy((const, 0x0, 4)) | (register, 0x4030, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x33a454 | (register, 0x4038, 4) = copy((const, 0x0, 4)) | (register, 0x4038, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x33a458 | (unique, 0x8800, 8) = int_mult((register, 0x4088, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4088, 8), (const, 0x4, 8) | inferred |
| 48 | 0x33a458 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 49 | 0x33a460 | (unique, 0x100000d9, 8) = copy((register, 0x4090, 8)) | (unique, 0x100000d9, 8) | (register, 0x4090, 8) | inferred |
| 50 | 0x33a460 | (unique, 0x100000e1, 8) = copy((register, 0x4088, 8)) | (unique, 0x100000e1, 8) | (register, 0x4088, 8) | inferred |
| 51 | 0x33a464 | (unique, 0xcb00, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 52 | 0x33a464 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 53 | 0x33a464 | (register, 0x4098, 8) = phi((unique, 0x100000d9, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x100000d9, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x33a464 | (register, 0x40a0, 8) = phi((unique, 0x100000e1, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x100000e1, 8), (register, 0x40a0, 8) | inferred |
| 55 | 0x33a464 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 56 | 0x33a464 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x23d00, 4) | inferred |
| 57 | 0x33a464 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x23d00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x23d00, 4) | inferred |
| 58 | 0x33a464 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 59 | 0x33a464 | (register, 0x4020, 4) = phi((register, 0x4020, 4), (unique, 0x23d00, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (unique, 0x23d00, 4) | inferred |
| 60 | 0x33a464 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (unique, 0x23d00, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (unique, 0x23d00, 4) | inferred |
| 61 | 0x33a464 | (register, 0x4030, 4) = phi((register, 0x4030, 4), (unique, 0x23d00, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (unique, 0x23d00, 4) | inferred |
| 62 | 0x33a464 | (register, 0x4038, 4) = phi((register, 0x4038, 4), (unique, 0x23d00, 4)) | (register, 0x4038, 4) | (register, 0x4038, 4), (unique, 0x23d00, 4) | inferred |
| 63 | 0x33a468 | (unique, 0xbc00, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 64 | 0x33a468 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x33a46c | (unique, 0xcb00, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 66 | 0x33a46c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 67 | 0x33a470 | (register, 0x40a0, 8) = (register, 0x40a0, 8) - (const, 0x2, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x2, 8) | exact |
| 68 | 0x33a474 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (register, 0x40a8, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (register, 0x40a8, 4) | exact |
| 69 | 0x33a474 | (register, 0x40a8, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x40a8, 4) | (unique, 0x4d400, 1) | inferred |
| 70 | 0x33a478 | (unique, 0xbc00, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 71 | 0x33a478 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x33a47c | (unique, 0x23d00, 4) = (register, 0x4038, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (register, 0x4038, 4), (register, 0x40b0, 4) | exact |
| 73 | 0x33a47c | (register, 0x40b0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b0, 4) | (unique, 0x4a100, 1) | inferred |
| 74 | 0x33a480 | (unique, 0xcb00, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 75 | 0x33a480 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 76 | 0x33a484 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x40b8, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x40b8, 4) | exact |
| 77 | 0x33a484 | (register, 0x40b8, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x40b8, 4) | (unique, 0x4d400, 1) | inferred |
| 78 | 0x33a488 | (unique, 0xbc00, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 79 | 0x33a488 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x33a48c | (unique, 0x23d00, 4) = (register, 0x4030, 4) + (register, 0x40a8, 4) | (unique, 0x23d00, 4) | (register, 0x4030, 4), (register, 0x40a8, 4) | exact |
| 81 | 0x33a48c | (register, 0x40a8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 4) | (unique, 0x4a100, 1) | inferred |
| 82 | 0x33a490 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 83 | 0x33a494 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x40b0, 4) | exact |
| 84 | 0x33a494 | (register, 0x40b0, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x40b0, 4) | (unique, 0x4d400, 1) | inferred |
| 85 | 0x33a498 | (unique, 0xbc00, 8) = ptradd((register, 0x4098, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 86 | 0x33a498 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x33a49c | (unique, 0x23d00, 4) = (register, 0x4028, 4) + (register, 0x40b8, 4) | (unique, 0x23d00, 4) | (register, 0x4028, 4), (register, 0x40b8, 4) | exact |
| 88 | 0x33a49c | (register, 0x40b8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b8, 4) | (unique, 0x4a100, 1) | inferred |
| 89 | 0x33a4a0 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x40a8, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x40a8, 4) | exact |
| 90 | 0x33a4a0 | (register, 0x40a8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 4) | (unique, 0x4a100, 1) | inferred |
| 91 | 0x33a4a4 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 92 | 0x33a4a8 | (unique, 0x23d00, 4) = (register, 0x4020, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (register, 0x4020, 4), (register, 0x40b0, 4) | exact |
| 93 | 0x33a4a8 | (register, 0x40b0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b0, 4) | (unique, 0x4a100, 1) | inferred |
| 94 | 0x33a4ac | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 95 | 0x33a4ac | if ((unique, 0x31400, 1)) goto (ram, 0x33a464, 1) |  | (ram, 0x33a464, 1), (unique, 0x31400, 1) | inferred |
| 96 | 0x33a4b0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | exact |
| 97 | 0x33a4b4 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | exact |
| 98 | 0x33a4b8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | exact |
| 99 | 0x33a4bc | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | exact |
| 100 | 0x33a4c0 | (register, 0x4020, 8) = int_and((register, 0x4088, 8), (const, 0xffffffff, 8)) | (register, 0x4020, 8) | (register, 0x4088, 8), (const, 0xffffffff, 8) | inferred |
| 101 | 0x33a4c4 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 102 | 0x33a4c4 | if ((unique, 0x31300, 1)) goto (ram, 0x33a4d4, 1) |  | (ram, 0x33a4d4, 1), (unique, 0x31300, 1) | inferred |
| 103 | 0x33a4c4 | (unique, 0x100000c1, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100000c1, 8) | (unique, 0x24100, 8) | inferred |
| 104 | 0x33a4cc | (register, 0x4020, 8) = copy((const, 0x0, 8)) | (register, 0x4020, 8) | (const, 0x0, 8) | inferred |
| 105 | 0x33a4d0 | (unique, 0x100000d1, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000d1, 8) | (register, 0x4008, 8) | inferred |
| 106 | 0x33a4d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 107 | 0x33a4d4 | (register, 0x4010, 8) = phi((unique, 0x100000c1, 8), (unique, 0x100000c9, 8), (unique, 0x100000d1, 8)) | (register, 0x4010, 8) | (unique, 0x100000c1, 8), (unique, 0x100000c9, 8), (unique, 0x100000... | inferred |
| 108 | 0x33a4d4 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 109 | 0x33a4d4 | (register, 0x4058, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4058, 4) | inferred |
| 110 | 0x33a4d4 | (register, 0x4050, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4050, 4) | inferred |
| 111 | 0x33a4d4 | (register, 0x4048, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4048, 4) | inferred |
| 112 | 0x33a4d4 | (register, 0x4040, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4040, 4) | inferred |
| 113 | 0x33a4d8 | (unique, 0xbc00, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 114 | 0x33a4d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x33a4dc | (unique, 0xbc00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 116 | 0x33a4dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 117 | 0x33a4e0 | (unique, 0xbc00, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 118 | 0x33a4e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x33a4e4 | (unique, 0x22f00, 4) = (register, 0x4020, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4020, 4), (const, 0x1, 4) | exact |
| 120 | 0x33a4e4 | (register, 0x4020, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4020, 8) | (unique, 0x22f00, 4) | inferred |
| 121 | 0x33a4e4 | (register, 0x4020, 4) = subpiece((register, 0x4020, 8), (const, 0x0, 4)) | (register, 0x4020, 4) | (register, 0x4020, 8), (const, 0x0, 4) | inferred |
| 122 | 0x33a4ec | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (register, 0x4028, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (register, 0x4028, 4) | exact |
| 123 | 0x33a4ec | (register, 0x4028, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4028, 4) | (unique, 0x4a100, 1) | inferred |
| 124 | 0x33a4f0 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4030, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4030, 4) | exact |
| 125 | 0x33a4f0 | (register, 0x4030, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4030, 4) | (unique, 0x4a100, 1) | inferred |
| 126 | 0x33a4f4 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4038, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4038, 4) | exact |
| 127 | 0x33a4f4 | (register, 0x4038, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4038, 4) | (unique, 0x4a100, 1) | inferred |
| 128 | 0x33a4f8 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4098, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4098, 4) | exact |
| 129 | 0x33a4f8 | (register, 0x4098, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4098, 4) | (unique, 0x4a100, 1) | inferred |
| 130 | 0x33a4fc | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 131 | 0x33a500 | (unique, 0x2400, 1) = int_sless((unique, 0x100000e9, 4), (unique, 0x4f200, 4)) | (unique, 0x2400, 1) | (unique, 0x100000e9, 4), (unique, 0x4f200, 4) | inferred |
| 132 | 0x33a500 | if ((unique, 0x2400, 1)) goto (ram, 0x33a4d4, 1) |  | (ram, 0x33a4d4, 1), (unique, 0x2400, 1) | inferred |
| 133 | 0x33a500 | (unique, 0x100000c9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000c9, 8) | (unique, 0x23700, 8) | inferred |
| 134 | 0x33a500 | (unique, 0x100000e9, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100000e9, 4) | (unique, 0x22f00, 4) | inferred |
| 135 | 0x33a504 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 136 | 0x33a504 | (unique, 0x23d00, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 137 | 0x33a504 | (unique, 0x23d00, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 138 | 0x33a504 | (unique, 0x23d00, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 139 | 0x33a504 | (unique, 0x23d00, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 140 | 0x33a508 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 141 | 0x33a510 | (unique, 0x24100, 8) = ptradd((register, 0x4090, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4090, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 142 | 0x33a514 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x4f200, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x4f200, 4) | inferred |
| 143 | 0x33a514 | if ((unique, 0x2400, 1)) goto (ram, 0x33a43c, 1) |  | (ram, 0x33a43c, 1), (unique, 0x2400, 1) | inferred |
| 144 | 0x33a518 | (unique, 0x4fd00, 4) = int_left((register, 0x4018, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 145 | 0x33a518 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 146 | 0x33a518 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x23d00, 4) | inferred |
| 147 | 0x33a518 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x23d00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x23d00, 4) | inferred |
| 148 | 0x33a518 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 149 | 0x33a51c | (unique, 0x25b00, 4) = int_and((unique, 0x4fd00, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (unique, 0x4fd00, 4), (const, 0x1f, 4) | inferred |
| 150 | 0x33a51c | (unique, 0x25d00, 4) = int_sright((register, 0x4058, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (register, 0x4058, 4), (unique, 0x25b00, 4) | inferred |
| 151 | 0x33a520 | (unique, 0x25b00, 4) = int_and((unique, 0x4fd00, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (unique, 0x4fd00, 4), (const, 0x1f, 4) | inferred |
| 152 | 0x33a520 | (unique, 0x25d00, 4) = int_sright((register, 0x4050, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (register, 0x4050, 4), (unique, 0x25b00, 4) | inferred |
| 153 | 0x33a524 | (unique, 0x25b00, 4) = int_and((unique, 0x4fd00, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (unique, 0x4fd00, 4), (const, 0x1f, 4) | inferred |
| 154 | 0x33a524 | (unique, 0x25d00, 4) = int_sright((register, 0x4048, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (register, 0x4048, 4), (unique, 0x25b00, 4) | inferred |
| 155 | 0x33a528 | (unique, 0x25b00, 4) = int_and((unique, 0x4fd00, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (unique, 0x4fd00, 4), (const, 0x1f, 4) | inferred |
| 156 | 0x33a528 | (unique, 0x25d00, 4) = int_sright((register, 0x4040, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (register, 0x4040, 4), (unique, 0x25b00, 4) | inferred |
| 157 | 0x33a52c | *((unique, 0x1000009d, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x1000009d, 8), (unique, 0x74700, 1) | exact |
| 158 | 0x33a52c | (unique, 0x74700, 1) = subpiece((unique, 0x25d00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x25d00, 4), (const, 0x0, 4) | inferred |
| 159 | 0x33a52c | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x33a52c | (unique, 0x10000065, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 161 | 0x33a52c | (unique, 0x1000009d, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 162 | 0x33a52c | (unique, 0x100000ed, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 4)) | (unique, 0x100000ed, 8) | (unique, 0x10000065, 8), (const, 0x0, 4) | inferred |
| 163 | 0x33a530 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 164 | 0x33a530 | (unique, 0x74700, 1) = subpiece((unique, 0x25d00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x25d00, 4), (const, 0x0, 4) | inferred |
| 165 | 0x33a530 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x33a530 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 167 | 0x33a530 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f5, 8), (const, 0x1, 8) | inferred |
| 168 | 0x33a530 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 4)) | (unique, 0x100000f5, 8) | (unique, 0x1000006d, 8), (const, 0x0, 4) | inferred |
| 169 | 0x33a534 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 170 | 0x33a534 | (unique, 0x74700, 1) = subpiece((unique, 0x25d00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x25d00, 4), (const, 0x0, 4) | inferred |
| 171 | 0x33a534 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x33a534 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 173 | 0x33a534 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fd, 8), (const, 0x2, 8) | inferred |
| 174 | 0x33a534 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 4)) | (unique, 0x100000fd, 8) | (unique, 0x1000007d, 8), (const, 0x0, 4) | inferred |
| 175 | 0x33a538 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 176 | 0x33a538 | (unique, 0x74700, 1) = subpiece((unique, 0x25d00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x25d00, 4), (const, 0x0, 4) | inferred |
| 177 | 0x33a538 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x33a538 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 179 | 0x33a538 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000105, 8), (const, 0x3, 8) | inferred |
| 180 | 0x33a538 | (unique, 0x10000105, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 4)) | (unique, 0x10000105, 8) | (unique, 0x1000008d, 8), (const, 0x0, 4) | inferred |
| 181 | 0x33a548 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x33a3d4\n0x33a3e4"]
    BB1["Block 1\n0x33a3fc\n0x33a408"]
    BB2["Block 2\n0x33a408\n0x33a408"]
    BB3["Block 3\n0x33a408\n0x33a438"]
    BB4["Block 4\n0x33a43c\n0x33a440"]
    BB5["Block 5\n0x33a444\n0x33a444"]
    BB6["Block 6\n0x33a4cc\n0x33a4d0"]
    BB7["Block 7\n0x33a448\n0x33a460"]
    BB8["Block 8\n0x33a464\n0x33a4ac"]
    BB9["Block 9\n0x33a4b0\n0x33a4c4"]
    BB10["Block 10\n0x33a4d4\n0x33a500"]
    BB11["Block 11\n0x33a504\n0x33a514"]
    BB12["Block 12\n0x33a3e8\n0x33a3f8"]
    BB13["Block 13\n0x33a518\n0x33a548"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB4
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33a3d4 | 0x33a3e4 | 0 | 2 |
| 1 | 0x33a3fc | 0x33a408 | 1 | 2 |
| 2 | 0x33a408 | 0x33a408 | 1 | 1 |
| 3 | 0x33a408 | 0x33a438 | 2 | 1 |
| 4 | 0x33a43c | 0x33a440 | 2 | 2 |
| 5 | 0x33a444 | 0x33a444 | 1 | 2 |
| 6 | 0x33a4cc | 0x33a4d0 | 2 | 1 |
| 7 | 0x33a448 | 0x33a460 | 1 | 1 |
| 8 | 0x33a464 | 0x33a4ac | 2 | 2 |
| 9 | 0x33a4b0 | 0x33a4c4 | 1 | 2 |
| 10 | 0x33a4d4 | 0x33a500 | 3 | 2 |
| 11 | 0x33a504 | 0x33a514 | 2 | 2 |
| 12 | 0x33a3e8 | 0x33a3f8 | 1 | 1 |
| 13 | 0x33a518 | 0x33a548 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x33a3d4\n0x33a3e7"]
    BB1["Block 1\n0x33a3e8\n0x33a3fb"]
    BB2["Block 2\n0x33a3fc\n0x33a43b"]
    BB3["Block 3\n0x33a43c\n0x33a443"]
    BB4["Block 4\n0x33a444\n0x33a447"]
    BB5["Block 5\n0x33a448\n0x33a463"]
    BB6["Block 6\n0x33a464\n0x33a4af"]
    BB7["Block 7\n0x33a4b0\n0x33a4c7"]
    BB8["Block 8\n0x33a4c8\n0x33a4cb"]
    BB9["Block 9\n0x33a4cc\n0x33a4d3"]
    BB10["Block 10\n0x33a4d4\n0x33a503"]
    BB11["Block 11\n0x33a504\n0x33a517"]
    BB12["Block 12\n0x33a518\n0x33a54b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB3
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33a3d4 | 0x33a3e7 | 5 |
| 1 | 0x33a3e8 | 0x33a3fb | 5 |
| 2 | 0x33a3fc | 0x33a43b | 16 |
| 3 | 0x33a43c | 0x33a443 | 2 |
| 4 | 0x33a444 | 0x33a447 | 1 |
| 5 | 0x33a448 | 0x33a463 | 7 |
| 6 | 0x33a464 | 0x33a4af | 19 |
| 7 | 0x33a4b0 | 0x33a4c7 | 6 |
| 8 | 0x33a4c8 | 0x33a4cb | 1 |
| 9 | 0x33a4cc | 0x33a4d3 | 2 |
| 10 | 0x33a4d4 | 0x33a503 | 12 |
| 11 | 0x33a504 | 0x33a517 | 5 |
| 12 | 0x33a518 | 0x33a54b | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 4 | 10 |
| 4 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pixel | RwUInt8 * |
| parameter | image | RwImage * |
| parameter | size | typedef RwInt32 sdword |
| parameter | colOut | RwRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000009d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x921f18` | — | — | DATA | No | Yes |
| `0x866d78` | — | — | INDIRECTION | No | Yes |
| `0x887f80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwRGBAFromImage32 | — | WRITE | Yes | Yes |
