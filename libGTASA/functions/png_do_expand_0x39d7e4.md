# Function: `png_do_expand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39d7e4` |
| **Signature** | `void png_do_expand(png_row_infop row_info, png_bytep row, png_const_color_16p trans_color)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 266 |
| **Body Range** | `0x39d7e4` .. `0x39dc0b` |

## Function Metadata

**Comment:**

pngrtran.c:4358
DWARF DIE: 17d848
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39d7e4
 * Signature: void png_do_expand(png_row_infop row_info, png_bytep row, png_const_color_16p trans_color)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_row_infop png_row_info * | typedef png_row_infop png_row_info
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_const_color_16p png_color_16 * | typedef png_const_color_16p png_color_16
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: png_byte * | png_byte
 * TYPE: byte * | byte
 * TYPE: typedef png_uint_16 word | typedef png_uint_16 word
 * TYPE: ulong | ulong
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 */

/* pngrtran.c:4358
   DWARF DIE: 17d848
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_do_expand(png_row_infop row_info,png_bytep row,png_const_color_16p trans_color)

{
  png_byte *ppVar1;
  byte *pbVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  png_uint_16 pVar7;
  png_uint_16 pVar8;
  png_uint_16 pVar9;
  bool bVar10;
  ulong uVar11;
  png_size_t pVar12;
  uint uVar13;
  byte bVar14;
  long lVar15;
  uint uVar16;
  png_bytep ppVar17;
  uint uVar18;
  ulong uVar19;
  png_byte *ppVar20;
  png_byte pVar21;
  byte *pbVar22;
  ulong uVar23;
  
                    /* Unresolved local var: png_uint_32 row_width@[???]
                       Unresolved local var: png_uint_32 i@[???]
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: int shift@[???]
                       Unresolved local var: int value@[???] */
  uVar18 = row_info->width;
  uVar11 = (ulong)uVar18;
  if (row_info->color_type == '\0') {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: uint gray@[???] */
    if (trans_color == (png_const_color_16p)0x0) {
      uVar13 = 0;
    }
    else {
      uVar13 = (uint)trans_color->gray;
    }
    bVar14 = row_info->bit_depth;
    if (bVar14 < 8) {
      if (bVar14 == 1) {
        uVar13 = -(uVar13 & 1) & 0xff;
        if (uVar18 != 0) {
          pbVar22 = row + (uVar18 - 1 >> 3);
          uVar23 = uVar11;
          uVar16 = ~(uVar18 + 7) & 7;
          do {
            uVar19 = uVar23 - 1;
            pbVar2 = pbVar22 + -1;
            if (uVar16 != 7) {
              pbVar2 = pbVar22;
            }
            uVar3 = 0;
            if (uVar16 != 7) {
              uVar3 = uVar16 + 1;
            }
            row[uVar23 - 1] = -((1 << (ulong)(uVar16 & 0x1f) & (uint)*pbVar22) != 0);
            pbVar22 = pbVar2;
            uVar23 = uVar19;
            uVar16 = uVar3;
          } while ((int)uVar19 != 0);
        }
      }
      else if (bVar14 == 2) {
        uVar13 = (uVar13 & 3) * 0x55;
        if (uVar18 != 0) {
          uVar16 = ~(uVar18 * 2 + 6) & 6;
          pbVar22 = row + (uVar18 - 1 >> 2);
          uVar23 = uVar11;
          do {
            uVar3 = uVar16 + 2;
            bVar10 = uVar16 != 6;
            bVar14 = *pbVar22 >> (ulong)(uVar16 & 0x1f);
            pbVar2 = pbVar22 + -1;
            if (bVar10) {
              pbVar2 = pbVar22;
            }
            uVar16 = bVar14 & 3;
            uVar19 = uVar23 - 1;
            row[uVar23 - 1] =
                 bVar14 & 3 | (byte)(uVar16 << 2) | (byte)(uVar16 << 4) | (byte)(uVar16 << 6);
            uVar16 = 0;
            if (bVar10) {
              uVar16 = uVar3;
            }
            pbVar22 = pbVar2;
            uVar23 = uVar19;
          } while ((int)uVar19 != 0);
        }
      }
      else if ((bVar14 == 4) && (uVar13 = uVar13 & 0xf | (uVar13 & 0xf) << 4, uVar18 != 0)) {
        uVar16 = (uVar18 & 1) << 2;
        pbVar22 = row + (uVar18 - 1 >> 1);
        uVar23 = uVar11;
        do {
          bVar10 = uVar16 != 4;
          uVar19 = uVar23 - 1;
          pbVar2 = pbVar22 + -1;
          if (bVar10) {
            pbVar2 = pbVar22;
          }
          row[uVar23 - 1] = *pbVar22 >> (ulong)uVar16 & 0xf | (*pbVar22 >> (ulong)uVar16) << 4;
          uVar16 = 0;
          if (bVar10) {
            uVar16 = 4;
          }
          pbVar22 = pbVar2;
          uVar23 = uVar19;
        } while ((int)uVar19 != 0);
      }
      bVar14 = 8;
      row_info->bit_depth = '\b';
      row_info->pixel_depth = '\b';
      row_info->rowbytes = uVar11;
    }
    if (trans_color == (png_const_color_16p)0x0) {
      return;
    }
    if (bVar14 == 0x10) {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: uint gray_high@[???]
                       Unresolved local var: uint gray_low@[???] */
      if (uVar18 != 0) {
        ppVar17 = row + row_info->rowbytes * 2 + -1;
        pbVar22 = row + (row_info->rowbytes - 1);
        do {
          if ((uint)pbVar22[-1] == uVar13 >> 8) {
            pVar21 = -((uint)*pbVar22 != (uVar13 & 0xff));
          }
          else {
            pVar21 = 0xff;
          }
          *ppVar17 = pVar21;
          ppVar17[-1] = pVar21;
          uVar18 = uVar18 - 1;
          ppVar17[-2] = *pbVar22;
          pbVar2 = pbVar22 + -1;
          pbVar22 = pbVar22 + -2;
          ppVar17[-3] = *pbVar2;
          ppVar17 = ppVar17 + -4;
        } while (uVar18 != 0);
      }
    }
    else if ((bVar14 == 8) && (uVar18 != 0)) {
      lVar15 = uVar11 * 2 + -1;
      uVar23 = uVar11;
      do {
        ppVar17 = row + lVar15;
        uVar19 = uVar23 - 1;
        lVar15 = lVar15 + -2;
        *ppVar17 = -((uint)row[uVar23 - 1] != (uVar13 & 0xff));
        ppVar17[-1] = row[uVar23 - 1];
        uVar23 = uVar19;
      } while ((int)uVar19 != 0);
    }
    row_info->color_type = '\x04';
    uVar13 = (uint)row_info->bit_depth << 1;
    row_info->pixel_depth = (png_byte)uVar13;
    uVar18 = uVar13 & 0xfe;
    row_info->channels = '\x02';
  }
  else {
    if (trans_color == (png_const_color_16p)0x0) {
      return;
    }
    if (row_info->color_type != '\x02') {
      return;
    }
    if (row_info->bit_depth == '\x10') {
                    /* Begin: lexical_block_1
                       Unresolved local var: png_byte red_high@[???]
                       Unresolved local var: png_byte green_high@[???]
                       Unresolved local var: png_byte blue_high@[???]
                       Unresolved local var: png_byte red_low@[???]
                       Unresolved local var: png_byte green_low@[???]
                       Unresolved local var: png_byte blue_low@[???] */
      if (uVar18 != 0) {
        uVar4 = trans_color->red;
        uVar5 = trans_color->green;
        uVar6 = trans_color->blue;
        ppVar17 = row + uVar11 * 8 + -1;
        pbVar22 = row + (row_info->rowbytes - 3);
        uVar23 = uVar11;
        do {
          if ((((pbVar22[-3] == (byte)(uVar4 >> 8)) && ((ushort)pbVar22[-2] == (uVar4 & 0xff))) &&
              (pbVar22[-1] == (byte)(uVar5 >> 8))) &&
             (((ushort)*pbVar22 == (uVar5 & 0xff) && (pbVar22[1] == (byte)(uVar6 >> 8))))) {
            pVar21 = -((ushort)pbVar22[2] != (uVar6 & 0xff));
          }
          else {
            pVar21 = 0xff;
          }
          *ppVar17 = pVar21;
          ppVar17[-1] = pVar21;
          uVar18 = (int)uVar23 - 1;
          uVar23 = (ulong)uVar18;
          ppVar17[-2] = pbVar22[2];
          ppVar17[-3] = pbVar22[1];
          ppVar17[-4] = *pbVar22;
          ppVar17[-5] = pbVar22[-1];
          ppVar17[-6] = pbVar22[-2];
          pbVar2 = pbVar22 + -3;
          pbVar22 = pbVar22 + -6;
          ppVar17[-7] = *pbVar2;
          ppVar17 = ppVar17 + -8;
        } while (uVar18 != 0);
      }
    }
    else {
                    /* Begin: lexical_block_0
                       Unresolved local var: png_byte red@[???]
                       Unresolved local var: png_byte green@[???]
                       Unresolved local var: png_byte blue@[???] */
      if ((row_info->bit_depth == '\b') && (uVar18 != 0)) {
        pVar7 = trans_color->blue;
        pVar8 = trans_color->green;
        pVar9 = trans_color->red;
        ppVar17 = row + uVar11 * 4 + -1;
        ppVar20 = row + (row_info->rowbytes - 1);
        do {
          if (((ppVar20[-2] == (png_byte)pVar9) && (ppVar20[-1] == (png_byte)pVar8)) &&
             (*ppVar20 == (png_byte)pVar7)) {
            pVar21 = '\0';
          }
          else {
            pVar21 = 0xff;
          }
          *ppVar17 = pVar21;
          uVar18 = uVar18 - 1;
          ppVar17[-1] = *ppVar20;
          ppVar17[-2] = ppVar20[-1];
          ppVar1 = ppVar20 + -2;
          ppVar20 = ppVar20 + -3;
          ppVar17[-3] = *ppVar1;
          ppVar17 = ppVar17 + -4;
        } while (uVar18 != 0);
      }
    }
    row_info->color_type = '\x06';
    uVar13 = (uint)row_info->bit_depth << 2;
    row_info->pixel_depth = (png_byte)uVar13;
    uVar18 = uVar13 & 0xfc;
    row_info->channels = '\x04';
  }
  if ((uVar13 & 0xf8) < 8) {
    pVar12 = uVar18 * uVar11 + 7 >> 3;
  }
  else {
    pVar12 = (uVar18 >> 3) * uVar11;
  }
  row_info->rowbytes = pVar12;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39d7e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x39d7e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x39d7e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8)` | Load value from memory address |
| 3 | `0x39d7e8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x39d7e8` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x39d7ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x39d7ec` | **CBRANCH** | `` | `(ram, 0x39d898, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x39d7f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x39d7f0` | **CBRANCH** | `` | `(ram, 0x39dc08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x39d7f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 10 | `0x39d7f8` | **CBRANCH** | `` | `(ram, 0x39dc08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x39d7fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x39d7fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x39d800` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 14 | `0x39d804` | **CBRANCH** | `` | `(ram, 0x39d924, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x39d808` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 16 | `0x39d80c` | **CBRANCH** | `` | `(ram, 0x39d9fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x39d810` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x39d810` | **CBRANCH** | `` | `(ram, 0x39d9fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x39d814` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x39d814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x39d818` | **LOAD** | `(unique, 0x1000031e, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x39d818` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x39d818` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000031e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x39d81c` | **LOAD** | `(unique, 0x10000320, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x39d81c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x39d81c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000320, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x39d820` | **LOAD** | `(unique, 0x10000322, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x39d820` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x39d820` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000322, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x39d824` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 31 | `0x39d82c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4008, 8), (unique, 0x1000021e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x39d82c` | **INT_ADD** | `(unique, 0x1000021e, 8)` | `(unique, 0x8800, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 33 | `0x39d830` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4008, 8), (unique, 0x10000226, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x39d830` | **INT_SUB** | `(unique, 0x10000226, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer subtraction |
| 35 | `0x39d838` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x39d838` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 37 | `0x39d838` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x39d838` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x39d838` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x39d83c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 41 | `0x39d840` | **CBRANCH** | `` | `(ram, 0x39d864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x39d844` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x39d844` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 44 | `0x39d848` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 45 | `0x39d84c` | **CBRANCH** | `` | `(ram, 0x39d864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x39d850` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 47 | `0x39d854` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 48 | `0x39d858` | **CBRANCH** | `` | `(ram, 0x39d864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x39d85c` | **COPY** | `(register, 0x4078, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 50 | `0x39d860` | **BRANCH** | `` | `(ram, 0x39d868, 1)` | Unconditional jump to target address |
| 51 | `0x39d864` | **COPY** | `(register, 0x4078, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 52 | `0x39d868` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4078, 1)` | Store value to memory address |
| 53 | `0x39d868` | **MULTIEQUAL** | `(register, 0x4078, 1)` | `(register, 0x4078, 1), (register, 0x4078, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x39d86c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 55 | `0x39d870` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer subtraction |
| 56 | `0x39d874` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x39d874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 58 | `0x39d878` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x39d878` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 60 | `0x39d87c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x39d87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 62 | `0x39d880` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x39d880` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 64 | `0x39d884` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x39d888` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x39d888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 67 | `0x39d88c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x39d890` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x39d890` | **CBRANCH** | `` | `(ram, 0x39d838, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 70 | `0x39d898` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 71 | `0x39d898` | **CBRANCH** | `` | `(ram, 0x39d8a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x39d89c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 73 | `0x39d89c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 74 | `0x39d89c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x39d8a0` | **BRANCH** | `` | `(ram, 0x39d8a8, 1)` | Unconditional jump to target address |
| 76 | `0x39d8a4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x39d8a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 78 | `0x39d8a8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x39d8a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x39d8b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 81 | `0x39d8b0` | **CBRANCH** | `` | `(ram, 0x39db14, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x39d8b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 83 | `0x39d8b8` | **CBRANCH** | `` | `(ram, 0x39da34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x39d8bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 85 | `0x39d8c0` | **CBRANCH** | `` | `(ram, 0x39da98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x39d8c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 87 | `0x39d8c8` | **CBRANCH** | `` | `(ram, 0x39db04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x39d8cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xf, 4)` | Bitwise AND |
| 89 | `0x39d8d0` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Left bit shift |
| 90 | `0x39d8d0` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x24300, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 91 | `0x39d8d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x39d8d4` | **CBRANCH** | `` | `(ram, 0x39db04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x39d8d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 94 | `0x39d8dc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x78c00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x39d8dc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 96 | `0x39d8e0` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000181, 4), (const, 0x2, 4)` | Left bit shift |
| 97 | `0x39d8e0` | **INT_AND** | `(unique, 0x10000181, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 98 | `0x39d8e4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x39d8ec` | **COPY** | `(unique, 0x10000372, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 100 | `0x39d8ec` | **COPY** | `(unique, 0x100003b2, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 101 | `0x39d8f0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000372, 8), (unique, 0x1000037a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x39d8f0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100003b2, 8), (unique, 0x100003ba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x39d8f0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x7f400, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x39d8f4` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x39d8f4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 106 | `0x39d8f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 107 | `0x39d900` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer subtraction |
| 108 | `0x39d904` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 109 | `0x39d904` | **INT_RIGHT** | `(unique, 0x10000150, 1)` | `(unique, 0x49f00, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 110 | `0x39d908` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x39d908` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000332, 8), (unique, 0x1000033a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x39d908` | **COPY** | `(unique, 0x10000332, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 113 | `0x39d908` | **COPY** | `(unique, 0x1000033a, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 114 | `0x39d910` | **INT_OR** | `(unique, 0x1000018e, 1)` | `(unique, 0x1000018f, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 115 | `0x39d910` | **INT_AND** | `(unique, 0x1000018f, 1)` | `(unique, 0x10000150, 1), (const, 0xf, 1)` | Bitwise AND |
| 116 | `0x39d910` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(unique, 0x10000150, 1), (const, 0x4, 1)` | Left bit shift |
| 117 | `0x39d914` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (unique, 0x1000023e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x39d914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000018e, 1)` | Store value to memory address |
| 119 | `0x39d914` | **INT_SUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer subtraction |
| 120 | `0x39d918` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x39d918` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x39d918` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x39d918` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 124 | `0x39d91c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 125 | `0x39d91c` | **CBRANCH** | `` | `(ram, 0x39d8f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 126 | `0x39d91c` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x39d91c` | **COPY** | `(unique, 0x1000037a, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 128 | `0x39d91c` | **COPY** | `(unique, 0x100003ba, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 129 | `0x39d924` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 130 | `0x39d924` | **CBRANCH** | `` | `(ram, 0x39d9fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 131 | `0x39d928` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x39d928` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x39d92c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 134 | `0x39d92c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x39d930` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 136 | `0x39d930` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x39d934` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 138 | `0x39d934` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x39d938` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 140 | `0x39d940` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4008, 8), (unique, 0x10000266, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x39d940` | **INT_ADD** | `(unique, 0x10000266, 8)` | `(unique, 0x8800, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 142 | `0x39d950` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xff, 2)` | Bitwise AND |
| 143 | `0x39d954` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xff, 2)` | Bitwise AND |
| 144 | `0x39d958` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xff, 2)` | Bitwise AND |
| 145 | `0x39d95c` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4008, 8), (unique, 0x1000026e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x39d95c` | **INT_SUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4080, 8), (const, 0x3, 8)` | Integer subtraction |
| 147 | `0x39d960` | **COPY** | `(unique, 0x100003d2, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 148 | `0x39d964` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x39d964` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 150 | `0x39d964` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x39d964` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x39d964` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100003d2, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x39d968` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (unique, 0x10000159, 1)` | Integer equality comparison (==) |
| 154 | `0x39d968` | **SUBPIECE** | `(unique, 0x10000159, 1)` | `(unique, 0x10000324, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 155 | `0x39d968` | **INT_RIGHT** | `(unique, 0x10000324, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 156 | `0x39d96c` | **CBRANCH** | `` | `(ram, 0x39d9b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x39d970` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x39d970` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 159 | `0x39d974` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 2), (unique, 0x24300, 2)` | Integer equality comparison (==) |
| 160 | `0x39d974` | **INT_ZEXT** | `(register, 0x4090, 2)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 161 | `0x39d978` | **CBRANCH** | `` | `(ram, 0x39d9b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x39d97c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x39d97c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 164 | `0x39d980` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (unique, 0x1000015a, 1)` | Integer equality comparison (==) |
| 165 | `0x39d980` | **SUBPIECE** | `(unique, 0x1000015a, 1)` | `(unique, 0x10000326, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x39d980` | **INT_RIGHT** | `(unique, 0x10000326, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 167 | `0x39d984` | **CBRANCH** | `` | `(ram, 0x39d9b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x39d988` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 169 | `0x39d98c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 2), (unique, 0x24300, 2)` | Integer equality comparison (==) |
| 170 | `0x39d98c` | **INT_ZEXT** | `(register, 0x4090, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 171 | `0x39d990` | **CBRANCH** | `` | `(ram, 0x39d9b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x39d994` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x39d994` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 174 | `0x39d998` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x1000015b, 1)` | Integer equality comparison (==) |
| 175 | `0x39d998` | **SUBPIECE** | `(unique, 0x1000015b, 1)` | `(unique, 0x10000328, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 176 | `0x39d998` | **INT_RIGHT** | `(unique, 0x10000328, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 177 | `0x39d99c` | **CBRANCH** | `` | `(ram, 0x39d9b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x39d9a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x39d9a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 180 | `0x39d9a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 2), (unique, 0x24300, 2)` | Integer inequality comparison (!=) |
| 181 | `0x39d9a4` | **INT_ZEXT** | `(register, 0x4090, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 182 | `0x39d9a8` | **INT_2COMP** | `(unique, 0x3be00, 1)` | `(register, 0x108, 1)` | Two's complement negation (unary minus) |
| 183 | `0x39d9ac` | **BRANCH** | `` | `(ram, 0x39d9b4, 1)` | Unconditional jump to target address |
| 184 | `0x39d9b0` | **COPY** | `(register, 0x4090, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 185 | `0x39d9b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4090, 1)` | Store value to memory address |
| 186 | `0x39d9b4` | **MULTIEQUAL** | `(register, 0x4090, 1)` | `(unique, 0x3be00, 1), (register, 0x4090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x39d9b8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x39d9b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4090, 1)` | Store value to memory address |
| 189 | `0x39d9bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x39d9bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 191 | `0x39d9c0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4088, 4), (const, 0x1, 4)` | Integer subtraction |
| 192 | `0x39d9c0` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 193 | `0x39d9c0` | **SUBPIECE** | `(register, 0x4088, 4)` | `(register, 0x4088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x39d9c4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x39d9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 196 | `0x39d9c8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x39d9c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 198 | `0x39d9cc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x39d9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 200 | `0x39d9d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 201 | `0x39d9d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x39d9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 203 | `0x39d9d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x39d9d8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 205 | `0x39d9dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x39d9dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 207 | `0x39d9e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x39d9e0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 209 | `0x39d9e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x39d9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 211 | `0x39d9e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x39d9e8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 213 | `0x39d9ec` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x39d9f0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x39d9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 216 | `0x39d9f4` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x39d9f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 218 | `0x39d9f8` | **CBRANCH** | `` | `(ram, 0x39d964, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 219 | `0x39d9fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 220 | `0x39d9fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x39da04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 222 | `0x39da04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x39da0c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Left bit shift |
| 224 | `0x39da0c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 225 | `0x39da14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 226 | `0x39da14` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4fd00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 227 | `0x39da14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x39da1c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0xfc, 4)` | Bitwise AND |
| 229 | `0x39da20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 230 | `0x39da20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x39da28` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000031a, 4)` | Zero-extend integer to a larger bit-width |
| 232 | `0x39da28` | **INT_RIGHT** | `(unique, 0x1000031a, 4)` | `(unique, 0x24300, 4), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 233 | `0x39da2c` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 234 | `0x39da30` | **BRANCH** | `` | `(ram, 0x39dc04, 1)` | Unconditional jump to target address |
| 235 | `0x39da34` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Bitwise AND |
| 236 | `0x39da38` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x24300, 4)` | Two's complement negation (unary minus) |
| 237 | `0x39da3c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56900, 4), (const, 0xff, 4)` | Bitwise AND |
| 238 | `0x39da40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 239 | `0x39da40` | **CBRANCH** | `` | `(ram, 0x39db04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 240 | `0x39da44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer addition |
| 241 | `0x39da48` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 242 | `0x39da4c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x22f00, 4)` | Bitwise NOT (one's complement) |
| 243 | `0x39da50` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 244 | `0x39da50` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 245 | `0x39da54` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x7, 4)` | Bitwise AND |
| 246 | `0x39da58` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x39da60` | **COPY** | `(unique, 0x10000392, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 248 | `0x39da60` | **COPY** | `(unique, 0x100003c2, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 249 | `0x39da60` | **COPY** | `(unique, 0x100003da, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 250 | `0x39da64` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000392, 8), (unique, 0x1000039a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x39da64` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100003c2, 8), (unique, 0x100003ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x39da64` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100003da, 4), (unique, 0x100003de, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x39da68` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x39da68` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 255 | `0x39da6c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4050, 4), (const, 0x1f, 4)` | Bitwise AND |
| 256 | `0x39da6c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 257 | `0x39da6c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 258 | `0x39da74` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer subtraction |
| 259 | `0x39da78` | **INT_AND** | `(unique, 0x7e800, 4)` | `(unique, 0x4f200, 4), (register, 0x4078, 4)` | Bitwise AND |
| 260 | `0x39da78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 261 | `0x39da78` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 262 | `0x39da7c` | **INT_2COMP** | `(unique, 0x74e00, 1)` | `(register, 0x108, 1)` | Two's complement negation (unary minus) |
| 263 | `0x39da80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 264 | `0x39da84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 265 | `0x39da84` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000352, 8), (unique, 0x1000035a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x39da84` | **COPY** | `(unique, 0x10000352, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 267 | `0x39da84` | **COPY** | `(unique, 0x1000035a, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 268 | `0x39da88` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 269 | `0x39da88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 270 | `0x39da88` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 271 | `0x39da88` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x39da8c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (unique, 0x10000296, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x39da8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 274 | `0x39da8c` | **INT_SUB** | `(unique, 0x10000296, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer subtraction |
| 275 | `0x39da90` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 276 | `0x39da90` | **CBRANCH** | `` | `(ram, 0x39da64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 277 | `0x39da90` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 278 | `0x39da90` | **COPY** | `(unique, 0x1000039a, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 279 | `0x39da90` | **COPY** | `(unique, 0x100003ca, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 280 | `0x39da90` | **COPY** | `(unique, 0x100003de, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 281 | `0x39da98` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Bitwise AND |
| 282 | `0x39daa0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (const, 0x55, 4)` | Integer multiplication |
| 283 | `0x39daa4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 284 | `0x39daa4` | **CBRANCH** | `` | `(ram, 0x39db04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 285 | `0x39daa8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer multiplication |
| 286 | `0x39daac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 287 | `0x39dab0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x6, 4)` | Integer addition |
| 288 | `0x39dab4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 289 | `0x39dab4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 290 | `0x39dab8` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x22f00, 4)` | Bitwise NOT (one's complement) |
| 291 | `0x39dabc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x6, 4)` | Bitwise AND |
| 292 | `0x39dac0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x39dac4` | **COPY** | `(unique, 0x10000362, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 294 | `0x39dac4` | **COPY** | `(unique, 0x100003a2, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 295 | `0x39dac8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000362, 8), (unique, 0x1000036a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x39dac8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100003a2, 8), (unique, 0x100003aa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x39dac8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x24300, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x39dacc` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x39dacc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 300 | `0x39dad0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x2, 4)` | Integer addition |
| 301 | `0x39dad4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 302 | `0x39dadc` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4058, 4), (const, 0x1f, 4)` | Bitwise AND |
| 303 | `0x39dadc` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 304 | `0x39dadc` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x1000015c, 1)` | Zero-extend integer to a larger bit-width |
| 305 | `0x39dadc` | **INT_RIGHT** | `(unique, 0x1000015c, 1)` | `(unique, 0x49f00, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 306 | `0x39dae0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 307 | `0x39dae0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000342, 8), (unique, 0x1000034a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x39dae0` | **COPY** | `(unique, 0x10000342, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 309 | `0x39dae0` | **COPY** | `(unique, 0x1000034a, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 310 | `0x39dae4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50400, 4), (const, 0x3, 4)` | Bitwise AND |
| 311 | `0x39dae8` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Left bit shift |
| 312 | `0x39dae8` | **INT_OR** | `(unique, 0x100001cd, 1)` | `(unique, 0x100001cf, 1), (unique, 0x100001d0, 1)` | Bitwise OR |
| 313 | `0x39dae8` | **INT_AND** | `(unique, 0x100001cf, 1)` | `(unique, 0x1000015c, 1), (const, 0x3, 1)` | Bitwise AND |
| 314 | `0x39daec` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Left bit shift |
| 315 | `0x39daec` | **INT_OR** | `(unique, 0x100001c2, 1)` | `(unique, 0x100001cd, 1), (unique, 0x100001ce, 1)` | Bitwise OR |
| 316 | `0x39daf0` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Left bit shift |
| 317 | `0x39daf0` | **INT_OR** | `(unique, 0x100001be, 1)` | `(unique, 0x100001c2, 1), (unique, 0x100001c0, 1)` | Bitwise OR |
| 318 | `0x39daf4` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer subtraction |
| 319 | `0x39daf8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (unique, 0x1000029e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x39daf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100001be, 1)` | Store value to memory address |
| 321 | `0x39daf8` | **SUBPIECE** | `(unique, 0x100001c0, 1)` | `(unique, 0x28200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 322 | `0x39daf8` | **SUBPIECE** | `(unique, 0x100001ce, 1)` | `(unique, 0x28200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 323 | `0x39daf8` | **SUBPIECE** | `(unique, 0x100001d0, 1)` | `(unique, 0x28200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 324 | `0x39daf8` | **INT_SUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer subtraction |
| 325 | `0x39dafc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 326 | `0x39dafc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 327 | `0x39dafc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000032a, 4), (unique, 0x1000032e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x39dafc` | **COPY** | `(unique, 0x1000032a, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 329 | `0x39dafc` | **COPY** | `(unique, 0x1000032e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 330 | `0x39db00` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 331 | `0x39db00` | **CBRANCH** | `` | `(ram, 0x39dac8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 332 | `0x39db00` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 333 | `0x39db00` | **COPY** | `(unique, 0x1000036a, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 334 | `0x39db00` | **COPY** | `(unique, 0x100003aa, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 335 | `0x39db04` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x28400, 4), (unique, 0x55e00, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x39db04` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 337 | `0x39db08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 338 | `0x39db08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x39db0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 340 | `0x39db0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x39db10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 342 | `0x39db10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x39db14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 344 | `0x39db14` | **CBRANCH** | `` | `(ram, 0x39dc08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 345 | `0x39db14` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x39db14` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x4a100, 1), (register, 0x4050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x39db18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 348 | `0x39db1c` | **CBRANCH** | `` | `(ram, 0x39db68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 349 | `0x39db20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 350 | `0x39db24` | **CBRANCH** | `` | `(ram, 0x39dbcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 351 | `0x39db28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 352 | `0x39db28` | **CBRANCH** | `` | `(ram, 0x39dbcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 353 | `0x39db2c` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 354 | `0x39db30` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 355 | `0x39db34` | **COPY** | `(unique, 0x10000382, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 356 | `0x39db38` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x39db38` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000382, 8), (unique, 0x1000038a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x39db3c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (unique, 0x100002be, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x39db3c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 360 | `0x39db3c` | **INT_SUB** | `(unique, 0x100002be, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 361 | `0x39db40` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x39db44` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 363 | `0x39db48` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 364 | `0x39db4c` | **INT_AND** | `(unique, 0x9400, 4)` | `(register, 0x4048, 4), (const, 0xff, 4)` | Bitwise AND |
| 365 | `0x39db4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 366 | `0x39db4c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 367 | `0x39db50` | **INT_2COMP** | `(unique, 0x74700, 1)` | `(register, 0x108, 1)` | Two's complement negation (unary minus) |
| 368 | `0x39db54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 369 | `0x39db58` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (unique, 0x100002c6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x39db58` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 371 | `0x39db58` | **INT_SUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 372 | `0x39db5c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x39db5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 374 | `0x39db60` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 375 | `0x39db60` | **CBRANCH** | `` | `(ram, 0x39db38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 376 | `0x39db60` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 377 | `0x39db60` | **COPY** | `(unique, 0x1000038a, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 378 | `0x39db68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 379 | `0x39db68` | **CBRANCH** | `` | `(ram, 0x39dbcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 380 | `0x39db6c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 381 | `0x39db6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x39db70` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 383 | `0x39db78` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (unique, 0x100002d6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x39db78` | **INT_ADD** | `(unique, 0x100002d6, 8)` | `(unique, 0x8800, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 385 | `0x39db7c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4008, 8), (unique, 0x100002de, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x39db7c` | **INT_SUB** | `(unique, 0x100002de, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 387 | `0x39db84` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x39db84` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 389 | `0x39db84` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x39db84` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x39db84` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x39db88` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 393 | `0x39db88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (unique, 0x7f00, 4)` | Integer equality comparison (==) |
| 394 | `0x39db88` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 395 | `0x39db8c` | **CBRANCH** | `` | `(ram, 0x39dba0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 396 | `0x39db90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 397 | `0x39db94` | **INT_AND** | `(unique, 0x9400, 4)` | `(register, 0x4048, 4), (const, 0xff, 4)` | Bitwise AND |
| 398 | `0x39db94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 399 | `0x39db94` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 400 | `0x39db98` | **INT_2COMP** | `(unique, 0x3be00, 1)` | `(register, 0x108, 1)` | Two's complement negation (unary minus) |
| 401 | `0x39db9c` | **BRANCH** | `` | `(ram, 0x39dba4, 1)` | Unconditional jump to target address |
| 402 | `0x39dba0` | **COPY** | `(register, 0x4068, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 403 | `0x39dba4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4068, 1)` | Store value to memory address |
| 404 | `0x39dba4` | **MULTIEQUAL** | `(register, 0x4068, 1)` | `(unique, 0x3be00, 1), (register, 0x4068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x39dba8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x39dba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4068, 1)` | Store value to memory address |
| 407 | `0x39dbac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 408 | `0x39dbb0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer subtraction |
| 409 | `0x39dbb4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x39dbb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 411 | `0x39dbb8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x39dbb8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 413 | `0x39dbbc` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x39dbc0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x39dbc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 416 | `0x39dbc4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x39dbc8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 418 | `0x39dbc8` | **CBRANCH** | `` | `(ram, 0x39db84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 419 | `0x39dbcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 420 | `0x39dbcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x39dbd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 422 | `0x39dbd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x39dbdc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Left bit shift |
| 424 | `0x39dbdc` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 425 | `0x39dbe0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0xf8, 4)` | Bitwise AND |
| 426 | `0x39dbe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 427 | `0x39dbe4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4fd00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 428 | `0x39dbe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x39dbe8` | **INT_LESS** | `(unique, 0x10000311, 1)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 430 | `0x39dbec` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0xfe, 4)` | Bitwise AND |
| 431 | `0x39dbec` | **INT_ZEXT** | `(unique, 0x10000312, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 432 | `0x39dbf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 433 | `0x39dbf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x39dbf4` | **CBRANCH** | `` | `(ram, 0x39da28, 1), (unique, 0x10000311, 1)` | Conditional branch based on boolean condition |
| 435 | `0x39dbf4` | **MULTIEQUAL** | `(unique, 0x24300, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x39dbf4` | **MULTIEQUAL** | `(unique, 0x4fd00, 4)` | `(unique, 0x4fd00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x39dbfc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(unique, 0x10000312, 8), (register, 0x4040, 8)` | Integer multiplication |
| 438 | `0x39dbfc` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (const, 0x7, 8)` | Integer addition |
| 439 | `0x39dc00` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 440 | `0x39dc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 441 | `0x39dc04` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x39dc04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x39dc08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 444 | `0x39dc08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 445 | `0x39dc08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 446 | `0x39dc08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_NEGATE | Bitwise NOT (one's complement) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| row_info | (register, 0x4000, 8) | ? | — | 2517 | 2553 | 36 |
| row | (register, 0x4008, 8) | ? | — | 76 | 969 | 893 |
| trans_color | (register, 0x4010, 8) | ? | — | 8 | 2532 | 2524 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 793 | 2573 | 1780 |
| uVar3 | (unique, 0x3c500, 4) | ? | — | 1466 | 2596 | 1130 |
| uVar3 | (unique, 0x3c500, 4) | ? | — | 964 | 1466 | 502 |
| uVar3 | (unique, 0x3c500, 4) | ? | — | 966 | 1466 | 500 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 206 | 2569 | 2363 |
| ppVar1 | (unique, 0xcb00, 8) | ? | — | 141 | 142 | 1 |
| pbVar2 | (unique, 0xcb00, 8) | ? | — | 740 | 741 | 1 |
| pbVar2 | (unique, 0xcb00, 8) | ? | — | 372 | 373 | 1 |
| pbVar2 | (unique, 0x3b500, 8) | ? | — | 1417 | 2587 | 1170 |
| pbVar2 | (unique, 0x3b500, 8) | ? | — | 1415 | 2581 | 1166 |
| pbVar2 | (unique, 0x3b500, 8) | ? | — | 1412 | 2583 | 1171 |
| pbVar2 | (unique, 0x10000332, 8) | ? | — | 1412 | 2574 | 1162 |
| pbVar2 | (unique, 0x1000033a, 8) | ? | — | 1412 | 2575 | 1163 |
| pbVar2 | (unique, 0x10000342, 8) | ? | — | 1415 | 2576 | 1161 |
| pbVar2 | (unique, 0x1000034a, 8) | ? | — | 1415 | 2577 | 1162 |
| pbVar2 | (unique, 0x10000352, 8) | ? | — | 1417 | 2578 | 1161 |
| pbVar2 | (unique, 0x1000035a, 8) | ? | — | 1417 | 2579 | 1162 |
| pVar7 | (unique, 0x1000031e, 2) | ? | — | 53 | 2566 | 2513 |
| pVar8 | (unique, 0x10000320, 2) | ? | — | 56 | 2567 | 2511 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 209 | 2570 | 2361 |
| uVar6 | (unique, 0x4a500, 2) | ? | — | 212 | 2571 | 2359 |
| uVar11 | (register, 0x4040, 8) | ? | — | 5 | 2594 | 2589 |
| pVar12 | (register, 0x4040, 8) | ? | — | 190 | 1900 | 1710 |
| pVar12 | (register, 0x4040, 8) | ? | — | 187 | 1900 | 1713 |
| pVar12 | (register, 0x4040, 8) | ? | — | 197 | 1900 | 1703 |
| pVar9 | (unique, 0x10000322, 2) | ? | — | 59 | 2568 | 2509 |
| bVar10 | (register, 0x108, 1) | ? | — | 802 | 881 | 79 |
| bVar10 | (register, 0x108, 1) | ? | — | 493 | 538 | 45 |
| lVar15 | (register, 0x4050, 8) | ? | — | 596 | 2001 | 1405 |
| lVar15 | (register, 0x4050, 8) | ? | — | 581 | 2001 | 1420 |
| lVar15 | (register, 0x4050, 8) | ? | — | 601 | 2001 | 1400 |
| uVar16 | (unique, 0x24300, 4) | ? | — | 775 | 2345 | 1570 |
| uVar16 | (unique, 0x24300, 4) | ? | — | 822 | 868 | 46 |
| uVar16 | (unique, 0x3b200, 4) | ? | — | 1405 | 2345 | 940 |
| uVar16 | (unique, 0x3b200, 4) | ? | — | 1402 | 2270 | 868 |
| uVar16 | (unique, 0x3b200, 4) | ? | — | 537 | 1402 | 865 |
| uVar16 | (unique, 0x7f400, 4) | ? | — | 471 | 2270 | 1799 |
| uVar16 | (unique, 0x1000032a, 4) | ? | — | 1405 | 2572 | 1167 |
| uVar16 | (unique, 0x1000032e, 4) | ? | — | 1405 | 2573 | 1168 |
| uVar16 | (unique, 0x100003da, 4) | ? | — | 2332 | 2595 | 263 |
| uVar16 | (unique, 0x100003de, 4) | ? | — | 2332 | 2596 | 264 |
| uVar16 | (register, 0x4050, 4) | ? | — | 923 | 2332 | 1409 |
| uVar16 | (register, 0x4050, 4) | ? | — | 493 | 2270 | 1777 |
| uVar16 | (register, 0x4058, 4) | ? | — | 793 | 2345 | 1552 |
| uVar16 | (register, 0x4060, 4) | ? | — | 1402 | 2052 | 650 |
| uVar13 | (unique, 0x24300, 4) | ? | — | 890 | 2254 | 1364 |
| uVar13 | (unique, 0x28400, 4) | ? | — | 454 | 2254 | 1800 |
| uVar13 | (unique, 0x4fd00, 4) | ? | — | 644 | 2564 | 1920 |
| uVar13 | (unique, 0x4fd00, 4) | ? | — | 642 | 2564 | 1922 |
| uVar13 | (unique, 0x4fd00, 4) | ? | — | 162 | 2564 | 2402 |
| uVar13 | (unique, 0x55e00, 4) | ? | — | 756 | 2254 | 1498 |
| uVar13 | (register, 0x4048, 4) | ? | — | 603 | 2253 | 1650 |
| uVar13 | (register, 0x4048, 4) | ? | — | 441 | 2254 | 1813 |
| uVar13 | (register, 0x4048, 4) | ? | — | 389 | 2252 | 1863 |
| uVar13 | (register, 0x4048, 4) | ? | — | 2251 | 2252 | 1 |
| uVar13 | (register, 0x4048, 4) | ? | — | 2253 | 2254 | 1 |
| bVar14 | (unique, 0x4a100, 1) | ? | — | 392 | 2515 | 2123 |
| bVar14 | (unique, 0x1000015c, 1) | ? | — | 816 | 2408 | 1592 |
| bVar14 | (register, 0x4050, 1) | ? | — | 560 | 2515 | 1955 |
| bVar14 | (register, 0x4050, 1) | ? | — | 2515 | 2516 | 1 |
| uVar19 | (register, 0x4058, 8) | ? | — | 600 | 2585 | 1985 |
| uVar19 | (register, 0x4060, 8) | ? | — | 875 | 2589 | 1714 |
| uVar19 | (register, 0x4068, 8) | ? | — | 934 | 2593 | 1659 |
| uVar19 | (register, 0x4068, 8) | ? | — | 505 | 2591 | 2086 |
| ppVar20 | (register, 0x4070, 8) | ? | — | 79 | 2120 | 2041 |
| ppVar20 | (register, 0x4070, 8) | ? | — | 77 | 2120 | 2043 |
| ppVar20 | (register, 0x4070, 8) | ? | — | 144 | 2120 | 1976 |
| ppVar17 | (unique, 0x24100, 8) | ? | — | 596 | 629 | 33 |
| ppVar17 | (register, 0x4048, 8) | ? | — | 336 | 1935 | 1599 |
| ppVar17 | (register, 0x4048, 8) | ? | — | 229 | 1935 | 1706 |
| ppVar17 | (register, 0x4048, 8) | ? | — | 379 | 1935 | 1556 |
| ppVar17 | (register, 0x4050, 8) | ? | — | 728 | 2000 | 1272 |
| ppVar17 | (register, 0x4050, 8) | ? | — | 684 | 2000 | 1316 |
| ppVar17 | (register, 0x4050, 8) | ? | — | 747 | 2000 | 1253 |
| ppVar17 | (register, 0x4060, 8) | ? | — | 126 | 2061 | 1935 |
| ppVar17 | (register, 0x4060, 8) | ? | — | 76 | 2061 | 1985 |
| ppVar17 | (register, 0x4060, 8) | ? | — | 148 | 2061 | 1913 |
| uVar18 | (unique, 0x24300, 4) | ? | — | 660 | 2565 | 1905 |
| uVar18 | (unique, 0x24300, 4) | ? | — | 659 | 2563 | 1904 |
| uVar18 | (unique, 0x24300, 4) | ? | — | 179 | 2563 | 2384 |
| uVar18 | (unique, 0x48f00, 4) | ? | — | 4 | 2417 | 2413 |
| uVar18 | (unique, 0x78c00, 4) | ? | — | 130 | 2230 | 2100 |
| uVar18 | (unique, 0x78c00, 4) | ? | — | 735 | 2377 | 1642 |
| uVar18 | (unique, 0x78c00, 4) | ? | — | 343 | 380 | 37 |
| uVar18 | (register, 0x4058, 4) | ? | — | 735 | 2377 | 1642 |
| uVar18 | (register, 0x4068, 4) | ? | — | 130 | 2230 | 2100 |
| uVar23 | (unique, 0x10000382, 8) | ? | — | 2041 | 2584 | 543 |
| uVar23 | (unique, 0x1000038a, 8) | ? | — | 2041 | 2585 | 544 |
| uVar23 | (unique, 0x100003a2, 8) | ? | — | 2060 | 2588 | 528 |
| uVar23 | (unique, 0x100003aa, 8) | ? | — | 2060 | 2589 | 529 |
| uVar23 | (unique, 0x100003b2, 8) | ? | — | 2096 | 2590 | 494 |
| uVar23 | (unique, 0x100003ba, 8) | ? | — | 2096 | 2591 | 495 |
| uVar23 | (unique, 0x100003c2, 8) | ? | — | 2100 | 2592 | 492 |
| uVar23 | (unique, 0x100003ca, 8) | ? | — | 2100 | 2593 | 493 |
| uVar23 | (unique, 0x100003d2, 8) | ? | — | 2179 | 2594 | 415 |
| uVar23 | (register, 0x4058, 8) | ? | — | 600 | 2545 | 1945 |
| uVar23 | (register, 0x4060, 8) | ? | — | 875 | 2540 | 1665 |
| uVar23 | (register, 0x4068, 8) | ? | — | 934 | 2539 | 1605 |
| uVar23 | (register, 0x4068, 8) | ? | — | 505 | 2528 | 2023 |
| uVar23 | (register, 0x4088, 8) | ? | — | 2175 | 2179 | 4 |
| uVar23 | (register, 0x4088, 8) | ? | — | 344 | 2179 | 1835 |
| pVar21 | (unique, 0x3be00, 1) | ? | — | 2510 | 2511 | 1 |
| pVar21 | (unique, 0x3be00, 1) | ? | — | 2496 | 2497 | 1 |
| pVar21 | (register, 0x4068, 1) | ? | — | 728 | 2511 | 1783 |
| pVar21 | (register, 0x4068, 1) | ? | — | 2511 | 2512 | 1 |
| pVar21 | (register, 0x4078, 1) | ? | — | 126 | 2466 | 2340 |
| pVar21 | (register, 0x4078, 1) | ? | — | 2464 | 2466 | 2 |
| pVar21 | (register, 0x4078, 1) | ? | — | 2465 | 2466 | 1 |
| pVar21 | (register, 0x4090, 1) | ? | — | 336 | 2497 | 2161 |
| pVar21 | (register, 0x4090, 1) | ? | — | 2497 | 2498 | 1 |
| pbVar22 | (unique, 0x10000362, 8) | ? | — | 2002 | 2580 | 578 |
| pbVar22 | (unique, 0x1000036a, 8) | ? | — | 2002 | 2581 | 579 |
| pbVar22 | (unique, 0x10000372, 8) | ? | — | 2038 | 2582 | 544 |
| pbVar22 | (unique, 0x1000037a, 8) | ? | — | 2038 | 2583 | 545 |
| pbVar22 | (unique, 0x10000392, 8) | ? | — | 2042 | 2586 | 544 |
| pbVar22 | (unique, 0x1000039a, 8) | ? | — | 2042 | 2587 | 545 |
| pbVar22 | (register, 0x4050, 8) | ? | — | 787 | 2577 | 1790 |
| pbVar22 | (register, 0x4058, 8) | ? | — | 920 | 2579 | 1659 |
| pbVar22 | (register, 0x4058, 8) | ? | — | 485 | 2575 | 2090 |
| pbVar22 | (register, 0x4060, 8) | ? | — | 687 | 2057 | 1370 |
| pbVar22 | (register, 0x4060, 8) | ? | — | 685 | 2057 | 1372 |
| pbVar22 | (register, 0x4060, 8) | ? | — | 743 | 2057 | 1314 |
| pbVar22 | (register, 0x4080, 8) | ? | — | 244 | 2168 | 1924 |
| pbVar22 | (register, 0x4080, 8) | ? | — | 242 | 2168 | 1926 |
| pbVar22 | (register, 0x4080, 8) | ? | — | 375 | 2168 | 1793 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| row_info | typedef png_row_infop png_row_info * | 1 |
| row | typedef png_bytep png_byte * | 1 |
| trans_color | typedef png_const_color_16p png_color_16 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x3c500, 4) | 0x39da88 | COPY@0x39da90 |
| pbVar2 | (unique, 0x3b500, 8) | 0x39da84 | COPY@0x39da90 |
| pbVar2 | (unique, 0x3b500, 8) | 0x39dae0 | COPY@0x39db00 |
| pbVar2 | (unique, 0x3b500, 8) | 0x39d908 | COPY@0x39d91c |
| pVar12 | (register, 0x4040, 8) | 0x39dc04 | STORE@0x39dc04 |
| lVar15 | (register, 0x4050, 8) | 0x39db38 | PTRADD@0x39db40, INT_ADD@0x39db48 |
| uVar16 | (unique, 0x3b200, 4) | 0x39dafc | MULTIEQUAL@0x39dac8 |
| uVar16 | (unique, 0x3b200, 4) | 0x39d918 | MULTIEQUAL@0x39d8f0 |
| uVar16 | (register, 0x4050, 4) | 0x39da64 | INT_AND@0x39da6c, INT_NOTEQUAL@0x39da80, INT_ADD@0x39da88 |
| uVar16 | (register, 0x4050, 4) | 0x39d8f0 | INT_NOTEQUAL@0x39d8f8, INT_ZEXT@0x39d904 |
| uVar16 | (register, 0x4058, 4) | 0x39dac8 | INT_ADD@0x39dad0, INT_NOTEQUAL@0x39dad4, INT_AND@0x39dadc |
| uVar13 | (unique, 0x4fd00, 4) | 0x39dbf4 | INT_AND@0x39dbe0 |
| uVar13 | (register, 0x4048, 4) | 0x39db14 | INT_RIGHT@0x39db88, INT_AND@0x39db94, INT_AND@0x39db4c |
| uVar13 | (register, 0x4048, 4) | 0x39d8a8 | INT_AND@0x39da34, INT_AND@0x39da98, INT_AND@0x39d8cc, MULTIEQUAL@0x39db04, MULTIEQUAL@0... |
| uVar13 | (register, 0x4048, 4) | 0x39db04 | MULTIEQUAL@0x39db14 |
| bVar14 | (register, 0x4050, 1) | 0x39db14 | INT_EQUAL@0x39db18, INT_EQUAL@0x39db20 |
| ppVar20 | (register, 0x4070, 8) | 0x39d838 | PTRADD@0x39d838, PTRADD@0x39d844, LOAD@0x39d850, LOAD@0x39d86c, PTRADD@0x39d878, PTRADD... |
| ppVar17 | (register, 0x4048, 8) | 0x39d964 | STORE@0x39d9b4, PTRADD@0x39d9b8, PTRADD@0x39d9c4, PTRADD@0x39d9cc, PTRADD@0x39d9d4, PTR... |
| ppVar17 | (register, 0x4050, 8) | 0x39db84 | STORE@0x39dba4, PTRADD@0x39dba8, PTRADD@0x39dbb4, PTRADD@0x39dbc0, PTRADD@0x39dbc4 |
| ppVar17 | (register, 0x4060, 8) | 0x39d838 | STORE@0x39d868, PTRADD@0x39d874, PTRADD@0x39d87c, PTRADD@0x39d888, PTRADD@0x39d88c |
| uVar18 | (unique, 0x24300, 4) | 0x39dbf4 | INT_ZEXT@0x39dbec, INT_RIGHT@0x39da28 |
| uVar18 | (register, 0x4058, 4) | 0x39db84 | INT_SUB@0x39dbb0 |
| uVar18 | (register, 0x4068, 4) | 0x39d838 | INT_SUB@0x39d870 |
| uVar23 | (register, 0x4058, 8) | 0x39db38 | INT_SUB@0x39db3c, INT_SUB@0x39db44, INT_SUB@0x39db58 |
| uVar23 | (register, 0x4060, 8) | 0x39dac8 | INT_SUB@0x39daf4, INT_SUB@0x39daf8 |
| uVar23 | (register, 0x4068, 8) | 0x39da64 | INT_SUB@0x39da74, INT_SUB@0x39da8c |
| uVar23 | (register, 0x4068, 8) | 0x39d8f0 | INT_SUB@0x39d900, INT_SUB@0x39d914 |
| uVar23 | (register, 0x4088, 8) | 0x39d964 | SUBPIECE@0x39d9c0 |
| pVar21 | (register, 0x4068, 1) | 0x39dba4 | STORE@0x39dba4, STORE@0x39dba8 |
| pVar21 | (register, 0x4078, 1) | 0x39d868 | STORE@0x39d868 |
| pVar21 | (register, 0x4090, 1) | 0x39d9b4 | STORE@0x39d9b4, STORE@0x39d9b8 |
| pbVar22 | (register, 0x4050, 8) | 0x39dac8 | PTRADD@0x39dacc, LOAD@0x39dacc, COPY@0x39dae0 |
| pbVar22 | (register, 0x4058, 8) | 0x39da64 | PTRADD@0x39da68, LOAD@0x39da68, COPY@0x39da84 |
| pbVar22 | (register, 0x4058, 8) | 0x39d8f0 | PTRADD@0x39d8f4, LOAD@0x39d8f4, COPY@0x39d908 |
| pbVar22 | (register, 0x4060, 8) | 0x39db84 | PTRADD@0x39db84, LOAD@0x39db90, LOAD@0x39dbac, PTRADD@0x39dbb8, PTRADD@0x39dbbc |
| pbVar22 | (register, 0x4080, 8) | 0x39d964 | PTRADD@0x39d964, PTRADD@0x39d970, PTRADD@0x39d97c, LOAD@0x39d988, PTRADD@0x39d994, PTRA... |

### SSA Def-Use Graph

Nodes: 128 | Edges: 411

## Decompiler AST

Nodes: 968 | Edges: 967

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39d7e4 | — |
| block_1 | BlockNode | B1 | 0x39d898 | — |
| block_2 | BlockNode | B2 | 0x39d8a4 | — |
| block_3 | BlockNode | B3 | 0x39d89c | — |
| block_4 | BlockNode | B4 | 0x39d8a8 | — |
| block_5 | BlockNode | B5 | 0x39d8b4 | — |
| block_6 | BlockNode | B6 | 0x39da34 | — |
| block_7 | BlockNode | B7 | 0x39da44 | — |
| block_8 | BlockNode | B8 | 0x39da64 | — |
| block_9 | BlockNode | B9 | 0x39da84 | — |
| block_10 | BlockNode | B10 | 0x39da84 | — |
| block_11 | BlockNode | B11 | 0x39da88 | — |
| block_12 | BlockNode | B12 | 0x39da88 | — |
| block_13 | BlockNode | B13 | 0x39d8bc | — |
| block_14 | BlockNode | B14 | 0x39da98 | — |
| block_15 | BlockNode | B15 | 0x39daa8 | — |
| block_16 | BlockNode | B16 | 0x39dac8 | — |
| block_17 | BlockNode | B17 | 0x39dae0 | — |
| block_18 | BlockNode | B18 | 0x39dae0 | — |
| block_19 | BlockNode | B19 | 0x39dafc | — |
| block_20 | BlockNode | B20 | 0x39dafc | — |
| block_21 | BlockNode | B21 | 0x39d8c4 | — |
| block_22 | BlockNode | B22 | 0x39d8cc | — |
| block_23 | BlockNode | B23 | 0x39d8d8 | — |
| block_24 | BlockNode | B24 | 0x39d8f0 | — |
| block_25 | BlockNode | B25 | 0x39d908 | — |
| block_26 | BlockNode | B26 | 0x39d908 | — |
| block_27 | BlockNode | B27 | 0x39d918 | — |
| block_28 | BlockNode | B28 | 0x39d918 | — |
| block_29 | BlockNode | B29 | 0x39db04 | — |
| block_30 | BlockNode | B30 | 0x39db14 | — |
| block_31 | BlockNode | B31 | 0x39dc08 | — |
| block_32 | BlockNode | B32 | 0x39db18 | — |
| block_33 | BlockNode | B33 | 0x39db68 | — |
| block_34 | BlockNode | B34 | 0x39db6c | — |
| block_35 | BlockNode | B35 | 0x39db84 | — |
| block_36 | BlockNode | B36 | 0x39dba0 | — |
| block_37 | BlockNode | B37 | 0x39db90 | — |
| block_38 | BlockNode | B38 | 0x39dba4 | — |
| block_39 | BlockNode | B39 | 0x39db20 | — |
| block_40 | BlockNode | B40 | 0x39db28 | — |
| block_41 | BlockNode | B41 | 0x39db2c | — |
| block_42 | BlockNode | B42 | 0x39db38 | — |
| block_43 | BlockNode | B43 | 0x39dbcc | — |
| block_44 | BlockNode | B44 | 0x39d7f0 | — |
| block_45 | BlockNode | B45 | 0x39dc08 | — |
| block_46 | BlockNode | B46 | 0x39d7f4 | — |
| block_47 | BlockNode | B47 | 0x39dc08 | — |
| block_48 | BlockNode | B48 | 0x39d7fc | — |
| block_49 | BlockNode | B49 | 0x39d924 | — |
| block_50 | BlockNode | B50 | 0x39d928 | — |
| block_51 | BlockNode | B51 | 0x39d964 | — |
| block_52 | BlockNode | B52 | 0x39d970 | — |
| block_53 | BlockNode | B53 | 0x39d97c | — |
| block_54 | BlockNode | B54 | 0x39d988 | — |
| block_55 | BlockNode | B55 | 0x39d994 | — |
| block_56 | BlockNode | B56 | 0x39d9b0 | — |
| block_57 | BlockNode | B57 | 0x39d9a0 | — |
| block_58 | BlockNode | B58 | 0x39d9b4 | — |
| block_59 | BlockNode | B59 | 0x39d808 | — |
| block_60 | BlockNode | B60 | 0x39d810 | — |
| block_61 | BlockNode | B61 | 0x39d814 | — |
| block_62 | BlockNode | B62 | 0x39d838 | — |
| block_63 | BlockNode | B63 | 0x39d844 | — |
| block_64 | BlockNode | B64 | 0x39d850 | — |
| block_65 | BlockNode | B65 | 0x39d864 | — |
| block_66 | BlockNode | B66 | 0x39d85c | — |
| block_67 | BlockNode | B67 | 0x39d868 | — |
| block_68 | BlockNode | B68 | 0x39d9fc | — |
| block_69 | BlockNode | B69 | 0x39dbf4 | — |
| block_70 | BlockNode | B70 | 0x39dbf8 | — |
| block_71 | BlockNode | B71 | 0x39da28 | — |
| block_72 | BlockNode | B72 | 0x39dc04 | — |
| stmt_0 | StmtNode | load | 0x39d7e4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x39d7e4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x39d7e8 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001ee, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x39d7e8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x39d7e8 | 4 |
| expr_9 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x39d7ec | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x39d7ec | 6 |
| expr_13 | ExprNode | None (ram, 0x39d898, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x39d7f0 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x39d7f0 | 8 |
| expr_17 | ExprNode | None (ram, 0x39dc08, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x39d7f4 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x39d7f8 | 10 |
| expr_21 | ExprNode | None (ram, 0x39dc08, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x39d7fc | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x39d7fc | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x39d800 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x39d804 | 14 |
| expr_29 | ExprNode | None (ram, 0x39d924, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x39d808 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x39d80c | 16 |
| expr_33 | ExprNode | None (ram, 0x39d9fc, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x39d810 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x39d810 | 18 |
| expr_37 | ExprNode | None (ram, 0x39d9fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | load | 0x39d814 | 19 |
| expr_39 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x39d814 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x39d818 | 21 |
| expr_43 | ExprNode | (unique, 0x1000031e, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x39d818 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x6, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x39d818 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000031e, 2), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | load | 0x39d81c | 24 |
| expr_49 | ExprNode | (unique, 0x10000320, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x39d81c | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x39d81c | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000320, 2), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | load | 0x39d820 | 27 |
| expr_55 | ExprNode | (unique, 0x10000322, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x39d820 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x39d820 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000322, 2), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x39d824 | 30 |
| expr_61 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x39d82c | 31 |
| expr_63 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 8), (unique, 0x1000021e, 8), (const,... | — | — |
| stmt_64 | StmtNode | assignment | 0x39d82c | 32 |
| expr_65 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x8800, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x39d830 | 33 |
| expr_67 | ExprNode | (register, 0x4070, 8) (register, 0x4008, 8), (unique, 0x10000226, 8), (const,... | — | — |
| stmt_68 | StmtNode | assignment | 0x39d830 | 34 |
| expr_69 | ExprNode | (unique, 0x10000226, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x39d838 | 35 |
| expr_71 | ExprNode | (unique, 0xcb00, 8) (register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_72 | StmtNode | load | 0x39d838 | 36 |
| expr_73 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x39d838 | 37 |
| expr_75 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x39d838 | 38 |
| expr_77 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x39d838 | 39 |
| expr_79 | ExprNode | (register, 0x4068, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x39d83c | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x39d840 | 41 |
| expr_83 | ExprNode | None (ram, 0x39d864, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x39d844 | 42 |
| expr_85 | ExprNode | (unique, 0xcb00, 8) (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_86 | StmtNode | load | 0x39d844 | 43 |
| expr_87 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x39d848 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (unique, 0x4a100, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x39d84c | 45 |
| expr_91 | ExprNode | None (ram, 0x39d864, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | load | 0x39d850 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x39d854 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x39d858 | 48 |
| expr_97 | ExprNode | None (ram, 0x39d864, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x39d85c | 49 |
| expr_99 | ExprNode | (register, 0x4078, 1) (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x39d860 | 50 |
| expr_101 | ExprNode | None (ram, 0x39d868, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x39d864 | 51 |
| expr_103 | ExprNode | (register, 0x4078, 1) (const, 0xff, 1) | — | — |
| stmt_104 | StmtNode | store | 0x39d868 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4078, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x39d868 | 53 |
| expr_107 | ExprNode | (register, 0x4078, 1) (register, 0x4078, 1), (register, 0x4078, 1) | — | — |
| stmt_108 | StmtNode | load | 0x39d86c | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x39d870 | 55 |
| expr_111 | ExprNode | (unique, 0x78c00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x39d874 | 56 |
| expr_113 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_114 | StmtNode | store | 0x39d874 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x39d878 | 58 |
| expr_117 | ExprNode | (unique, 0xcb00, 8) (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_118 | StmtNode | load | 0x39d878 | 59 |
| expr_119 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x39d87c | 60 |
| expr_121 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_122 | StmtNode | store | 0x39d87c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x39d880 | 62 |
| expr_125 | ExprNode | (unique, 0xcb00, 8) (register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_126 | StmtNode | load | 0x39d880 | 63 |
| expr_127 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x39d884 | 64 |
| expr_129 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0xfffffffffffffffd, 8), ... | — | — |
| stmt_130 | StmtNode | assignment | 0x39d888 | 65 |
| expr_131 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_132 | StmtNode | store | 0x39d888 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x39d88c | 67 |
| expr_135 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), ... | — | — |
| stmt_136 | StmtNode | assignment | 0x39d890 | 68 |
| expr_137 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x39d890 | 69 |
| expr_139 | ExprNode | None (ram, 0x39d838, 1), (unique, 0x31300, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x39d898 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x39d898 | 71 |
| expr_143 | ExprNode | None (ram, 0x39d8a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | load | 0x39d89c | 72 |
| expr_145 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x39d89c | 73 |
| expr_147 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x39d89c | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x39d8a0 | 75 |
| expr_151 | ExprNode | None (ram, 0x39d8a8, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x39d8a4 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | load | 0x39d8a8 | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x39d8a8 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x39d8a8 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x39d8b0 | 80 |
| expr_161 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x39d8b0 | 81 |
| expr_163 | ExprNode | None (ram, 0x39db14, 1), (unique, 0x1d00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x39d8b4 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x39d8b8 | 83 |
| expr_167 | ExprNode | None (ram, 0x39da34, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x39d8bc | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x39d8c0 | 85 |
| expr_171 | ExprNode | None (ram, 0x39da98, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x39d8c4 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x39d8c8 | 87 |
| expr_175 | ExprNode | None (ram, 0x39db04, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x39d8cc | 88 |
| expr_177 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xf, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x39d8d0 | 89 |
| expr_179 | ExprNode | (unique, 0x28200, 4) (unique, 0x24300, 4), (const, 0x4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x39d8d0 | 90 |
| expr_181 | ExprNode | (unique, 0x28400, 4) (unique, 0x24300, 4), (unique, 0x28200, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x39d8d4 | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x39d8d4 | 92 |
| expr_185 | ExprNode | None (ram, 0x39db04, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x39d8d8 | 93 |
| expr_187 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x39d8dc | 94 |
| expr_189 | ExprNode | (unique, 0x50c00, 4) (unique, 0x78c00, 4), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x39d8dc | 95 |
| expr_191 | ExprNode | (register, 0x4058, 8) (unique, 0x50c00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x39d8e0 | 96 |
| expr_193 | ExprNode | (unique, 0x7f400, 4) (unique, 0x10000181, 4), (const, 0x2, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x39d8e0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000181, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x39d8e4 | 98 |
| expr_197 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_198 | StmtNode | assignment | 0x39d8ec | 99 |
| expr_199 | ExprNode | (unique, 0x10000372, 8) (unique, 0x24100, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x39d8ec | 100 |
| expr_201 | ExprNode | (unique, 0x100003b2, 8) (register, 0x4040, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x39d8f0 | 101 |
| expr_203 | ExprNode | (register, 0x4058, 8) (unique, 0x10000372, 8), (unique, 0x1000037a, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x39d8f0 | 102 |
| expr_205 | ExprNode | (register, 0x4068, 8) (unique, 0x100003b2, 8), (unique, 0x100003ba, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x39d8f0 | 103 |
| expr_207 | ExprNode | (register, 0x4050, 4) (unique, 0x7f400, 4), (unique, 0x3b200, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x39d8f4 | 104 |
| expr_209 | ExprNode | (register, 0x4070, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_210 | StmtNode | load | 0x39d8f4 | 105 |
| expr_211 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x39d8f8 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0x4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x39d900 | 107 |
| expr_215 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x39d904 | 108 |
| expr_217 | ExprNode | (unique, 0x50200, 8) (register, 0x4050, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x39d904 | 109 |
| expr_219 | ExprNode | (unique, 0x10000150, 1) (unique, 0x49f00, 1), (unique, 0x50200, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x39d908 | 110 |
| expr_221 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x39d908 | 111 |
| expr_223 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000332, 8), (unique, 0x1000033a, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x39d908 | 112 |
| expr_225 | ExprNode | (unique, 0x10000332, 8) (register, 0x4070, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x39d908 | 113 |
| expr_227 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4058, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x39d910 | 114 |
| expr_229 | ExprNode | (unique, 0x1000018e, 1) (unique, 0x1000018f, 1), (unique, 0x28200, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x39d910 | 115 |
| expr_231 | ExprNode | (unique, 0x1000018f, 1) (unique, 0x10000150, 1), (const, 0xf, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x39d910 | 116 |
| expr_233 | ExprNode | (unique, 0x28200, 1) (unique, 0x10000150, 1), (const, 0x4, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x39d914 | 117 |
| expr_235 | ExprNode | (unique, 0xcb00, 8) (register, 0x4008, 8), (unique, 0x1000023e, 8), (const, 0... | — | — |
| stmt_236 | StmtNode | store | 0x39d914 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000018e, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x39d914 | 119 |
| expr_239 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x39d918 | 120 |
| expr_241 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x39d918 | 121 |
| expr_243 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x39d918 | 122 |
| expr_245 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4060, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x39d918 | 123 |
| expr_247 | ExprNode | (register, 0x4060, 4) (const, 0x4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x39d91c | 124 |
| expr_249 | ExprNode | (unique, 0x31300, 1) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x39d91c | 125 |
| expr_251 | ExprNode | None (ram, 0x39d8f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x39d91c | 126 |
| expr_253 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x39d91c | 127 |
| expr_255 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x3b500, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x39d91c | 128 |
| expr_257 | ExprNode | (unique, 0x100003ba, 8) (register, 0x4068, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x39d924 | 129 |
| expr_259 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x39d924 | 130 |
| expr_261 | ExprNode | None (ram, 0x39d9fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_262 | StmtNode | load | 0x39d928 | 131 |
| expr_263 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x39d928 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | load | 0x39d92c | 133 |
| expr_267 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x39d92c | 134 |
| expr_269 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x2, 8) | — | — |
| stmt_270 | StmtNode | load | 0x39d930 | 135 |
| expr_271 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x39d930 | 136 |
| expr_273 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | load | 0x39d934 | 137 |
| expr_275 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x39d934 | 138 |
| expr_277 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x6, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x39d938 | 139 |
| expr_279 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x39d940 | 140 |
| expr_281 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 8), (unique, 0x10000266, 8), (const,... | — | — |
| stmt_282 | StmtNode | assignment | 0x39d940 | 141 |
| expr_283 | ExprNode | (unique, 0x10000266, 8) (unique, 0x8800, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x39d950 | 142 |
| expr_285 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xff, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x39d954 | 143 |
| expr_287 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xff, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x39d958 | 144 |
| expr_289 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xff, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x39d95c | 145 |
| expr_291 | ExprNode | (register, 0x4080, 8) (register, 0x4008, 8), (unique, 0x1000026e, 8), (const,... | — | — |
| stmt_292 | StmtNode | assignment | 0x39d95c | 146 |
| expr_293 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4080, 8), (const, 0x3, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x39d960 | 147 |
| expr_295 | ExprNode | (unique, 0x100003d2, 8) (register, 0x4040, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x39d964 | 148 |
| expr_297 | ExprNode | (unique, 0xcb00, 8) (register, 0x4080, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_298 | StmtNode | load | 0x39d964 | 149 |
| expr_299 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x39d964 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x39d964 | 151 |
| expr_303 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (register, 0x4080, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x39d964 | 152 |
| expr_305 | ExprNode | (register, 0x4088, 8) (unique, 0x100003d2, 8), (register, 0x4088, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x39d968 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (unique, 0x10000159, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x39d968 | 154 |
| expr_309 | ExprNode | (unique, 0x10000159, 1) (unique, 0x10000324, 2), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x39d968 | 155 |
| expr_311 | ExprNode | (unique, 0x10000324, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x39d96c | 156 |
| expr_313 | ExprNode | None (ram, 0x39d9b0, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x39d970 | 157 |
| expr_315 | ExprNode | (unique, 0xcb00, 8) (register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_316 | StmtNode | load | 0x39d970 | 158 |
| expr_317 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x39d974 | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (register, 0x4090, 2), (unique, 0x24300, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x39d974 | 160 |
| expr_321 | ExprNode | (register, 0x4090, 2) (unique, 0x4d400, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x39d978 | 161 |
| expr_323 | ExprNode | None (ram, 0x39d9b0, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x39d97c | 162 |
| expr_325 | ExprNode | (unique, 0xcb00, 8) (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_326 | StmtNode | load | 0x39d97c | 163 |
| expr_327 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x39d980 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (unique, 0x1000015a, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x39d980 | 165 |
| expr_331 | ExprNode | (unique, 0x1000015a, 1) (unique, 0x10000326, 2), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x39d980 | 166 |
| expr_333 | ExprNode | (unique, 0x10000326, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x39d984 | 167 |
| expr_335 | ExprNode | None (ram, 0x39d9b0, 1), (register, 0x108, 1) | — | — |
| stmt_336 | StmtNode | load | 0x39d988 | 168 |
| expr_337 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4080, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x39d98c | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (register, 0x4090, 2), (unique, 0x24300, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x39d98c | 170 |
| expr_341 | ExprNode | (register, 0x4090, 2) (unique, 0x4a100, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x39d990 | 171 |
| expr_343 | ExprNode | None (ram, 0x39d9b0, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x39d994 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | load | 0x39d994 | 173 |
| expr_347 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x39d998 | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x1000015b, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x39d998 | 175 |
| expr_351 | ExprNode | (unique, 0x1000015b, 1) (unique, 0x10000328, 2), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x39d998 | 176 |
| expr_353 | ExprNode | (unique, 0x10000328, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x39d99c | 177 |
| expr_355 | ExprNode | None (ram, 0x39d9b0, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x39d9a0 | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_358 | StmtNode | load | 0x39d9a0 | 179 |
| expr_359 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x39d9a4 | 180 |
| expr_361 | ExprNode | (register, 0x108, 1) (register, 0x4090, 2), (unique, 0x24300, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x39d9a4 | 181 |
| expr_363 | ExprNode | (register, 0x4090, 2) (unique, 0x4a100, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x39d9a8 | 182 |
| expr_365 | ExprNode | (unique, 0x3be00, 1) (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x39d9ac | 183 |
| expr_367 | ExprNode | None (ram, 0x39d9b4, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x39d9b0 | 184 |
| expr_369 | ExprNode | (register, 0x4090, 1) (const, 0xff, 1) | — | — |
| stmt_370 | StmtNode | store | 0x39d9b4 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4090, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x39d9b4 | 186 |
| expr_373 | ExprNode | (register, 0x4090, 1) (unique, 0x3be00, 1), (register, 0x4090, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x39d9b8 | 187 |
| expr_375 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_376 | StmtNode | store | 0x39d9b8 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4090, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x39d9bc | 189 |
| expr_379 | ExprNode | (unique, 0xbc00, 8) (register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_380 | StmtNode | load | 0x39d9bc | 190 |
| expr_381 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x39d9c0 | 191 |
| expr_383 | ExprNode | (unique, 0x78c00, 4) (register, 0x4088, 4), (const, 0x1, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x39d9c0 | 192 |
| expr_385 | ExprNode | (register, 0x4088, 8) (unique, 0x78c00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x39d9c0 | 193 |
| expr_387 | ExprNode | (register, 0x4088, 4) (register, 0x4088, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x39d9c4 | 194 |
| expr_389 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_390 | StmtNode | store | 0x39d9c4 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x39d9c8 | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_394 | StmtNode | load | 0x39d9c8 | 197 |
| expr_395 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x39d9cc | 198 |
| expr_397 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_398 | StmtNode | store | 0x39d9cc | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_400 | StmtNode | load | 0x39d9d0 | 200 |
| expr_401 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4080, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x39d9d4 | 201 |
| expr_403 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_404 | StmtNode | store | 0x39d9d4 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x39d9d8 | 203 |
| expr_407 | ExprNode | (unique, 0xcb00, 8) (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_408 | StmtNode | load | 0x39d9d8 | 204 |
| expr_409 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x39d9dc | 205 |
| expr_411 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_412 | StmtNode | store | 0x39d9dc | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x39d9e0 | 207 |
| expr_415 | ExprNode | (unique, 0xcb00, 8) (register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_416 | StmtNode | load | 0x39d9e0 | 208 |
| expr_417 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x39d9e4 | 209 |
| expr_419 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffa, 8), (c... | — | — |
| stmt_420 | StmtNode | store | 0x39d9e4 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x39d9e8 | 211 |
| expr_423 | ExprNode | (unique, 0xcb00, 8) (register, 0x4080, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_424 | StmtNode | load | 0x39d9e8 | 212 |
| expr_425 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39d7e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x39d7e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x39d7e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001ee, 8) | exact |
| 3 | 0x39d7e8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x39d7e8 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x39d7ec | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 6 | 0x39d7ec | if ((unique, 0x31500, 1)) goto (ram, 0x39d898, 1) |  | (ram, 0x39d898, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x39d7f0 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 8 | 0x39d7f0 | if ((unique, 0x31600, 1)) goto (ram, 0x39dc08, 1) |  | (ram, 0x39dc08, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x39d7f4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 10 | 0x39d7f8 | if ((register, 0x108, 1)) goto (ram, 0x39dc08, 1) |  | (ram, 0x39dc08, 1), (register, 0x108, 1) | inferred |
| 11 | 0x39d7fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x39d7fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 13 | 0x39d800 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 14 | 0x39d804 | if ((register, 0x108, 1)) goto (ram, 0x39d924, 1) |  | (ram, 0x39d924, 1), (register, 0x108, 1) | inferred |
| 15 | 0x39d808 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 16 | 0x39d80c | if ((register, 0x108, 1)) goto (ram, 0x39d9fc, 1) |  | (ram, 0x39d9fc, 1), (register, 0x108, 1) | inferred |
| 17 | 0x39d810 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x39d810 | if ((unique, 0x31500, 1)) goto (ram, 0x39d9fc, 1) |  | (ram, 0x39d9fc, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x39d814 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x39d814 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x39d818 | (unique, 0x1000031e, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000031e, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x39d818 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x6, 8) | inferred |
| 23 | 0x39d818 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000031e, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000031e, 2), (const, 0x0, 4) | inferred |
| 24 | 0x39d81c | (unique, 0x10000320, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000320, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x39d81c | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 26 | 0x39d81c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000320, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000320, 2), (const, 0x0, 4) | inferred |
| 27 | 0x39d820 | (unique, 0x10000322, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000322, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x39d820 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x2, 8) | inferred |
| 29 | 0x39d820 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000322, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000322, 2), (const, 0x0, 4) | inferred |
| 30 | 0x39d824 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 31 | 0x39d82c | (register, 0x4060, 8) = ptradd((register, 0x4008, 8), (unique, 0x1000021e, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4008, 8), (unique, 0x1000021e, 8), (const, 0x1, 8) | inferred |
| 32 | 0x39d82c | (unique, 0x1000021e, 8) = (unique, 0x8800, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000021e, 8) | (unique, 0x8800, 8), (const, 0xffffffffffffffff, 8) | exact |
| 33 | 0x39d830 | (register, 0x4070, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000226, 8), (const, 0x1, 8)) | (register, 0x4070, 8) | (register, 0x4008, 8), (unique, 0x10000226, 8), (const, 0x1, 8) | inferred |
| 34 | 0x39d830 | (unique, 0x10000226, 8) = (register, 0x4068, 8) - (const, 0x1, 8) | (unique, 0x10000226, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 35 | 0x39d838 | (unique, 0xcb00, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 36 | 0x39d838 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 37 | 0x39d838 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 38 | 0x39d838 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 39 | 0x39d838 | (register, 0x4068, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4068, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 40 | 0x39d83c | (register, 0x108, 1) = int_equal((unique, 0x4d400, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (unique, 0x4a100, 1) | inferred |
| 41 | 0x39d840 | if ((register, 0x108, 1)) goto (ram, 0x39d864, 1) |  | (ram, 0x39d864, 1), (register, 0x108, 1) | inferred |
| 42 | 0x39d844 | (unique, 0xcb00, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 43 | 0x39d844 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 44 | 0x39d848 | (register, 0x108, 1) = int_equal((unique, 0x4d400, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (unique, 0x4a100, 1) | inferred |
| 45 | 0x39d84c | if ((register, 0x108, 1)) goto (ram, 0x39d864, 1) |  | (ram, 0x39d864, 1), (register, 0x108, 1) | inferred |
| 46 | 0x39d850 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 47 | 0x39d854 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 48 | 0x39d858 | if ((register, 0x108, 1)) goto (ram, 0x39d864, 1) |  | (ram, 0x39d864, 1), (register, 0x108, 1) | inferred |
| 49 | 0x39d85c | (register, 0x4078, 1) = copy((const, 0x0, 1)) | (register, 0x4078, 1) | (const, 0x0, 1) | inferred |
| 50 | 0x39d860 | branch((ram, 0x39d868, 1)) |  | (ram, 0x39d868, 1) | inferred |
| 51 | 0x39d864 | (register, 0x4078, 1) = copy((const, 0xff, 1)) | (register, 0x4078, 1) | (const, 0xff, 1) | inferred |
| 52 | 0x39d868 | *((register, 0x4060, 8)) = (register, 0x4078, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4078, 1) | exact |
| 53 | 0x39d868 | (register, 0x4078, 1) = phi((register, 0x4078, 1), (register, 0x4078, 1)) | (register, 0x4078, 1) | (register, 0x4078, 1), (register, 0x4078, 1) | inferred |
| 54 | 0x39d86c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 55 | 0x39d870 | (unique, 0x78c00, 4) = (register, 0x4068, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 56 | 0x39d874 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 57 | 0x39d874 | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 58 | 0x39d878 | (unique, 0xcb00, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 59 | 0x39d878 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 60 | 0x39d87c | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 61 | 0x39d87c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 62 | 0x39d880 | (unique, 0xcb00, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 63 | 0x39d880 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 64 | 0x39d884 | (register, 0x4070, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 65 | 0x39d888 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 66 | 0x39d888 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 67 | 0x39d88c | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 68 | 0x39d890 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 69 | 0x39d890 | if ((unique, 0x31300, 1)) goto (ram, 0x39d838, 1) |  | (ram, 0x39d838, 1), (unique, 0x31300, 1) | inferred |
| 70 | 0x39d898 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 71 | 0x39d898 | if ((unique, 0x31600, 1)) goto (ram, 0x39d8a4, 1) |  | (ram, 0x39d8a4, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x39d89c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 73 | 0x39d89c | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 74 | 0x39d89c | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 75 | 0x39d8a0 | branch((ram, 0x39d8a8, 1)) |  | (ram, 0x39d8a8, 1) | inferred |
| 76 | 0x39d8a4 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x39d8a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 78 | 0x39d8a8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 79 | 0x39d8a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 80 | 0x39d8b0 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 81 | 0x39d8b0 | if ((unique, 0x1d00, 1)) goto (ram, 0x39db14, 1) |  | (ram, 0x39db14, 1), (unique, 0x1d00, 1) | inferred |
| 82 | 0x39d8b4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 83 | 0x39d8b8 | if ((register, 0x108, 1)) goto (ram, 0x39da34, 1) |  | (ram, 0x39da34, 1), (register, 0x108, 1) | inferred |
| 84 | 0x39d8bc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 85 | 0x39d8c0 | if ((register, 0x108, 1)) goto (ram, 0x39da98, 1) |  | (ram, 0x39da98, 1), (register, 0x108, 1) | inferred |
| 86 | 0x39d8c4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 87 | 0x39d8c8 | if ((register, 0x108, 1)) goto (ram, 0x39db04, 1) |  | (ram, 0x39db04, 1), (register, 0x108, 1) | inferred |
| 88 | 0x39d8cc | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xf, 4) | inferred |
| 89 | 0x39d8d0 | (unique, 0x28200, 4) = int_left((unique, 0x24300, 4), (const, 0x4, 4)) | (unique, 0x28200, 4) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 90 | 0x39d8d0 | (unique, 0x28400, 4) = int_or((unique, 0x24300, 4), (unique, 0x28200, 4)) | (unique, 0x28400, 4) | (unique, 0x24300, 4), (unique, 0x28200, 4) | inferred |
| 91 | 0x39d8d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 92 | 0x39d8d4 | if ((unique, 0x31500, 1)) goto (ram, 0x39db04, 1) |  | (ram, 0x39db04, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x39d8d8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 94 | 0x39d8dc | (unique, 0x50c00, 4) = int_right((unique, 0x78c00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x78c00, 4), (const, 0x1, 4) | inferred |
| 95 | 0x39d8dc | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 96 | 0x39d8e0 | (unique, 0x7f400, 4) = int_left((unique, 0x10000181, 4), (const, 0x2, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000181, 4), (const, 0x2, 4) | inferred |
| 97 | 0x39d8e0 | (unique, 0x10000181, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x10000181, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 98 | 0x39d8e4 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 99 | 0x39d8ec | (unique, 0x10000372, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000372, 8) | (unique, 0x24100, 8) | inferred |
| 100 | 0x39d8ec | (unique, 0x100003b2, 8) = copy((register, 0x4040, 8)) | (unique, 0x100003b2, 8) | (register, 0x4040, 8) | inferred |
| 101 | 0x39d8f0 | (register, 0x4058, 8) = phi((unique, 0x10000372, 8), (unique, 0x1000037a, 8)) | (register, 0x4058, 8) | (unique, 0x10000372, 8), (unique, 0x1000037a, 8) | inferred |
| 102 | 0x39d8f0 | (register, 0x4068, 8) = phi((unique, 0x100003b2, 8), (unique, 0x100003ba, 8)) | (register, 0x4068, 8) | (unique, 0x100003b2, 8), (unique, 0x100003ba, 8) | inferred |
| 103 | 0x39d8f0 | (register, 0x4050, 4) = phi((unique, 0x7f400, 4), (unique, 0x3b200, 4)) | (register, 0x4050, 4) | (unique, 0x7f400, 4), (unique, 0x3b200, 4) | inferred |
| 104 | 0x39d8f4 | (register, 0x4070, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4070, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 105 | 0x39d8f4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 106 | 0x39d8f8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x4, 4) | inferred |
| 107 | 0x39d900 | (register, 0x4068, 8) = (register, 0x4068, 8) - (const, 0x1, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 108 | 0x39d904 | (unique, 0x50200, 8) = int_zext((register, 0x4050, 4)) | (unique, 0x50200, 8) | (register, 0x4050, 4) | inferred |
| 109 | 0x39d904 | (unique, 0x10000150, 1) = int_right((unique, 0x49f00, 1), (unique, 0x50200, 8)) | (unique, 0x10000150, 1) | (unique, 0x49f00, 1), (unique, 0x50200, 8) | inferred |
| 110 | 0x39d908 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 111 | 0x39d908 | (unique, 0x3b500, 8) = phi((unique, 0x10000332, 8), (unique, 0x1000033a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000332, 8), (unique, 0x1000033a, 8) | inferred |
| 112 | 0x39d908 | (unique, 0x10000332, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000332, 8) | (register, 0x4070, 8) | inferred |
| 113 | 0x39d908 | (unique, 0x1000033a, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000033a, 8) | (register, 0x4058, 8) | inferred |
| 114 | 0x39d910 | (unique, 0x1000018e, 1) = int_or((unique, 0x1000018f, 1), (unique, 0x28200, 1)) | (unique, 0x1000018e, 1) | (unique, 0x1000018f, 1), (unique, 0x28200, 1) | inferred |
| 115 | 0x39d910 | (unique, 0x1000018f, 1) = int_and((unique, 0x10000150, 1), (const, 0xf, 1)) | (unique, 0x1000018f, 1) | (unique, 0x10000150, 1), (const, 0xf, 1) | inferred |
| 116 | 0x39d910 | (unique, 0x28200, 1) = int_left((unique, 0x10000150, 1), (const, 0x4, 1)) | (unique, 0x28200, 1) | (unique, 0x10000150, 1), (const, 0x4, 1) | inferred |
| 117 | 0x39d914 | (unique, 0xcb00, 8) = ptradd((register, 0x4008, 8), (unique, 0x1000023e, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (unique, 0x1000023e, 8), (const, 0x1, 8) | inferred |
| 118 | 0x39d914 | *((unique, 0xcb00, 8)) = (unique, 0x1000018e, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000018e, 1) | exact |
| 119 | 0x39d914 | (unique, 0x1000023e, 8) = (register, 0x4068, 8) - (const, 0x1, 8) | (unique, 0x1000023e, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 120 | 0x39d918 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 121 | 0x39d918 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 122 | 0x39d918 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4060, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4060, 4) | inferred |
| 123 | 0x39d918 | (register, 0x4060, 4) = copy((const, 0x4, 4)) | (register, 0x4060, 4) | (const, 0x4, 4) | inferred |
| 124 | 0x39d91c | (unique, 0x31300, 1) = int_notequal((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 125 | 0x39d91c | if ((unique, 0x31300, 1)) goto (ram, 0x39d8f0, 1) |  | (ram, 0x39d8f0, 1), (unique, 0x31300, 1) | inferred |
| 126 | 0x39d91c | (register, 0x4068, 4) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 127 | 0x39d91c | (unique, 0x1000037a, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000037a, 8) | (unique, 0x3b500, 8) | inferred |
| 128 | 0x39d91c | (unique, 0x100003ba, 8) = copy((register, 0x4068, 8)) | (unique, 0x100003ba, 8) | (register, 0x4068, 8) | inferred |
| 129 | 0x39d924 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 130 | 0x39d924 | if ((unique, 0x31500, 1)) goto (ram, 0x39d9fc, 1) |  | (ram, 0x39d9fc, 1), (unique, 0x31500, 1) | inferred |
| 131 | 0x39d928 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x39d928 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 133 | 0x39d92c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 134 | 0x39d92c | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x2, 8) | inferred |
| 135 | 0x39d930 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 136 | 0x39d930 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 137 | 0x39d934 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 138 | 0x39d934 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x6, 8) | inferred |
| 139 | 0x39d938 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 140 | 0x39d940 | (register, 0x4048, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000266, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4008, 8), (unique, 0x10000266, 8), (const, 0x1, 8) | inferred |
| 141 | 0x39d940 | (unique, 0x10000266, 8) = (unique, 0x8800, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000266, 8) | (unique, 0x8800, 8), (const, 0xffffffffffffffff, 8) | exact |
| 142 | 0x39d950 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xff, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xff, 2) | inferred |
| 143 | 0x39d954 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xff, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xff, 2) | inferred |
| 144 | 0x39d958 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xff, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xff, 2) | inferred |
| 145 | 0x39d95c | (register, 0x4080, 8) = ptradd((register, 0x4008, 8), (unique, 0x1000026e, 8), (const, 0x1, 8)) | (register, 0x4080, 8) | (register, 0x4008, 8), (unique, 0x1000026e, 8), (const, 0x1, 8) | inferred |
| 146 | 0x39d95c | (unique, 0x1000026e, 8) = (register, 0x4080, 8) - (const, 0x3, 8) | (unique, 0x1000026e, 8) | (register, 0x4080, 8), (const, 0x3, 8) | exact |
| 147 | 0x39d960 | (unique, 0x100003d2, 8) = copy((register, 0x4040, 8)) | (unique, 0x100003d2, 8) | (register, 0x4040, 8) | inferred |
| 148 | 0x39d964 | (unique, 0xcb00, 8) = ptradd((register, 0x4080, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4080, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 149 | 0x39d964 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 150 | 0x39d964 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 151 | 0x39d964 | (register, 0x4080, 8) = phi((register, 0x4080, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (register, 0x4080, 8) | inferred |
| 152 | 0x39d964 | (register, 0x4088, 8) = phi((unique, 0x100003d2, 8), (register, 0x4088, 8)) | (register, 0x4088, 8) | (unique, 0x100003d2, 8), (register, 0x4088, 8) | inferred |
| 153 | 0x39d968 | (register, 0x108, 1) = int_equal((unique, 0x4d400, 1), (unique, 0x10000159, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (unique, 0x10000159, 1) | inferred |
| 154 | 0x39d968 | (unique, 0x10000159, 1) = subpiece((unique, 0x10000324, 2), (const, 0x0, 4)) | (unique, 0x10000159, 1) | (unique, 0x10000324, 2), (const, 0x0, 4) | inferred |
| 155 | 0x39d968 | (unique, 0x10000324, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x10000324, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 156 | 0x39d96c | if ((register, 0x108, 1)) goto (ram, 0x39d9b0, 1) |  | (ram, 0x39d9b0, 1), (register, 0x108, 1) | inferred |
| 157 | 0x39d970 | (unique, 0xcb00, 8) = ptradd((register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 158 | 0x39d970 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 159 | 0x39d974 | (register, 0x108, 1) = int_equal((register, 0x4090, 2), (unique, 0x24300, 2)) | (register, 0x108, 1) | (register, 0x4090, 2), (unique, 0x24300, 2) | inferred |
| 160 | 0x39d974 | (register, 0x4090, 2) = int_zext((unique, 0x4d400, 1)) | (register, 0x4090, 2) | (unique, 0x4d400, 1) | inferred |
| 161 | 0x39d978 | if ((register, 0x108, 1)) goto (ram, 0x39d9b0, 1) |  | (ram, 0x39d9b0, 1), (register, 0x108, 1) | inferred |
| 162 | 0x39d97c | (unique, 0xcb00, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 163 | 0x39d97c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 164 | 0x39d980 | (register, 0x108, 1) = int_equal((unique, 0x4d400, 1), (unique, 0x1000015a, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (unique, 0x1000015a, 1) | inferred |
| 165 | 0x39d980 | (unique, 0x1000015a, 1) = subpiece((unique, 0x10000326, 2), (const, 0x0, 4)) | (unique, 0x1000015a, 1) | (unique, 0x10000326, 2), (const, 0x0, 4) | inferred |
| 166 | 0x39d980 | (unique, 0x10000326, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x10000326, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 167 | 0x39d984 | if ((register, 0x108, 1)) goto (ram, 0x39d9b0, 1) |  | (ram, 0x39d9b0, 1), (register, 0x108, 1) | inferred |
| 168 | 0x39d988 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 169 | 0x39d98c | (register, 0x108, 1) = int_equal((register, 0x4090, 2), (unique, 0x24300, 2)) | (register, 0x108, 1) | (register, 0x4090, 2), (unique, 0x24300, 2) | inferred |
| 170 | 0x39d98c | (register, 0x4090, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 2) | (unique, 0x4a100, 1) | inferred |
| 171 | 0x39d990 | if ((register, 0x108, 1)) goto (ram, 0x39d9b0, 1) |  | (ram, 0x39d9b0, 1), (register, 0x108, 1) | inferred |
| 172 | 0x39d994 | (unique, 0xbc00, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 173 | 0x39d994 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 174 | 0x39d998 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x1000015b, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x1000015b, 1) | inferred |
| 175 | 0x39d998 | (unique, 0x1000015b, 1) = subpiece((unique, 0x10000328, 2), (const, 0x0, 4)) | (unique, 0x1000015b, 1) | (unique, 0x10000328, 2), (const, 0x0, 4) | inferred |
| 176 | 0x39d998 | (unique, 0x10000328, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x10000328, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 177 | 0x39d99c | if ((register, 0x108, 1)) goto (ram, 0x39d9b0, 1) |  | (ram, 0x39d9b0, 1), (register, 0x108, 1) | inferred |
| 178 | 0x39d9a0 | (unique, 0xbc00, 8) = ptradd((register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 179 | 0x39d9a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 180 | 0x39d9a4 | (register, 0x108, 1) = int_notequal((register, 0x4090, 2), (unique, 0x24300, 2)) | (register, 0x108, 1) | (register, 0x4090, 2), (unique, 0x24300, 2) | inferred |
| 181 | 0x39d9a4 | (register, 0x4090, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 2) | (unique, 0x4a100, 1) | inferred |
| 182 | 0x39d9a8 | (unique, 0x3be00, 1) = int_2comp((register, 0x108, 1)) | (unique, 0x3be00, 1) | (register, 0x108, 1) | inferred |
| 183 | 0x39d9ac | branch((ram, 0x39d9b4, 1)) |  | (ram, 0x39d9b4, 1) | inferred |
| 184 | 0x39d9b0 | (register, 0x4090, 1) = copy((const, 0xff, 1)) | (register, 0x4090, 1) | (const, 0xff, 1) | inferred |
| 185 | 0x39d9b4 | *((register, 0x4048, 8)) = (register, 0x4090, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4090, 1) | exact |
| 186 | 0x39d9b4 | (register, 0x4090, 1) = phi((unique, 0x3be00, 1), (register, 0x4090, 1)) | (register, 0x4090, 1) | (unique, 0x3be00, 1), (register, 0x4090, 1) | inferred |
| 187 | 0x39d9b8 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 188 | 0x39d9b8 | *((unique, 0xcb00, 8)) = (register, 0x4090, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4090, 1) | exact |
| 189 | 0x39d9bc | (unique, 0xbc00, 8) = ptradd((register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 190 | 0x39d9bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 191 | 0x39d9c0 | (unique, 0x78c00, 4) = (register, 0x4088, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4088, 4), (const, 0x1, 4) | exact |
| 192 | 0x39d9c0 | (register, 0x4088, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4088, 8) | (unique, 0x78c00, 4) | inferred |
| 193 | 0x39d9c0 | (register, 0x4088, 4) = subpiece((register, 0x4088, 8), (const, 0x0, 4)) | (register, 0x4088, 4) | (register, 0x4088, 8), (const, 0x0, 4) | inferred |
| 194 | 0x39d9c4 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 195 | 0x39d9c4 | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 196 | 0x39d9c8 | (unique, 0xbc00, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 197 | 0x39d9c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 198 | 0x39d9cc | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 199 | 0x39d9cc | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 200 | 0x39d9d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 201 | 0x39d9d4 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 202 | 0x39d9d4 | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 203 | 0x39d9d8 | (unique, 0xcb00, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 204 | 0x39d9d8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 205 | 0x39d9dc | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8) | inferred |
| 206 | 0x39d9dc | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 207 | 0x39d9e0 | (unique, 0xcb00, 8) = ptradd((register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 208 | 0x39d9e0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 209 | 0x39d9e4 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8) | inferred |
| 210 | 0x39d9e4 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 211 | 0x39d9e8 | (unique, 0xcb00, 8) = ptradd((register, 0x4080, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4080, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 212 | 0x39d9e8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 213 | 0x39d9ec | (register, 0x4080, 8) = ptradd((register, 0x4080, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8) | inferred |
| 214 | 0x39d9f0 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8) | inferred |
| 215 | 0x39d9f0 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 216 | 0x39d9f4 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 217 | 0x39d9f8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 218 | 0x39d9f8 | if ((unique, 0x31300, 1)) goto (ram, 0x39d964, 1) |  | (ram, 0x39d964, 1), (unique, 0x31300, 1) | inferred |
| 219 | 0x39d9fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 220 | 0x39d9fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 221 | 0x39da04 | *((unique, 0xbc00, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | exact |
| 222 | 0x39da04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 223 | 0x39da0c | (unique, 0x4fd00, 4) = int_left((register, 0x4050, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4050, 4), (const, 0x2, 4) | inferred |
| 224 | 0x39da0c | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 225 | 0x39da14 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 226 | 0x39da14 | (unique, 0x74700, 1) = subpiece((unique, 0x4fd00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x4fd00, 4), (const, 0x0, 4) | inferred |
| 227 | 0x39da14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 228 | 0x39da1c | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0xfc, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0xfc, 4) | inferred |
| 229 | 0x39da20 | *((unique, 0xbc00, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | exact |
| 230 | 0x39da20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 231 | 0x39da28 | (register, 0x4048, 8) = int_zext((unique, 0x1000031a, 4)) | (register, 0x4048, 8) | (unique, 0x1000031a, 4) | inferred |
| 232 | 0x39da28 | (unique, 0x1000031a, 4) = int_right((unique, 0x24300, 4), (const, 0x3, 8)) | (unique, 0x1000031a, 4) | (unique, 0x24300, 4), (const, 0x3, 8) | inferred |
| 233 | 0x39da2c | (register, 0x4040, 8) = int_mult((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 234 | 0x39da30 | branch((ram, 0x39dc04, 1)) |  | (ram, 0x39dc04, 1) | inferred |
| 235 | 0x39da34 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 236 | 0x39da38 | (unique, 0x56900, 4) = int_2comp((unique, 0x24300, 4)) | (unique, 0x56900, 4) | (unique, 0x24300, 4) | inferred |
| 237 | 0x39da3c | (unique, 0x24300, 4) = int_and((unique, 0x56900, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x56900, 4), (const, 0xff, 4) | inferred |
| 238 | 0x39da40 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 239 | 0x39da40 | if ((unique, 0x31500, 1)) goto (ram, 0x39db04, 1) |  | (ram, 0x39db04, 1), (unique, 0x31500, 1) | inferred |
| 240 | 0x39da44 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 241 | 0x39da48 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 242 | 0x39da4c | (unique, 0x56300, 4) = int_negate((unique, 0x22f00, 4)) | (unique, 0x56300, 4) | (unique, 0x22f00, 4) | inferred |
| 243 | 0x39da50 | (unique, 0x50c00, 4) = int_right((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 244 | 0x39da50 | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 245 | 0x39da54 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x7, 4) | inferred |
| 246 | 0x39da58 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 247 | 0x39da60 | (unique, 0x10000392, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000392, 8) | (unique, 0x24100, 8) | inferred |
| 248 | 0x39da60 | (unique, 0x100003c2, 8) = copy((register, 0x4040, 8)) | (unique, 0x100003c2, 8) | (register, 0x4040, 8) | inferred |
| 249 | 0x39da60 | (unique, 0x100003da, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100003da, 4) | (unique, 0x24300, 4) | inferred |
| 250 | 0x39da64 | (register, 0x4058, 8) = phi((unique, 0x10000392, 8), (unique, 0x1000039a, 8)) | (register, 0x4058, 8) | (unique, 0x10000392, 8), (unique, 0x1000039a, 8) | inferred |
| 251 | 0x39da64 | (register, 0x4068, 8) = phi((unique, 0x100003c2, 8), (unique, 0x100003ca, 8)) | (register, 0x4068, 8) | (unique, 0x100003c2, 8), (unique, 0x100003ca, 8) | inferred |
| 252 | 0x39da64 | (register, 0x4050, 4) = phi((unique, 0x100003da, 4), (unique, 0x100003de, 4)) | (register, 0x4050, 4) | (unique, 0x100003da, 4), (unique, 0x100003de, 4) | inferred |
| 253 | 0x39da68 | (register, 0x4070, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4070, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 254 | 0x39da68 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 255 | 0x39da6c | (unique, 0x4ee00, 4) = int_and((register, 0x4050, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4050, 4), (const, 0x1f, 4) | inferred |
| 256 | 0x39da6c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 257 | 0x39da6c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 258 | 0x39da74 | (register, 0x4068, 8) = (register, 0x4068, 8) - (const, 0x1, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 259 | 0x39da78 | (unique, 0x7e800, 4) = int_and((unique, 0x4f200, 4), (register, 0x4078, 4)) | (unique, 0x7e800, 4) | (unique, 0x4f200, 4), (register, 0x4078, 4) | inferred |
| 260 | 0x39da78 | (register, 0x108, 1) = int_notequal((unique, 0x7e800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e800, 4), (const, 0x0, 4) | inferred |
| 261 | 0x39da78 | (register, 0x4078, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4078, 4) | (unique, 0x49f00, 1) | inferred |
| 262 | 0x39da7c | (unique, 0x74e00, 1) = int_2comp((register, 0x108, 1)) | (unique, 0x74e00, 1) | (register, 0x108, 1) | inferred |
| 263 | 0x39da80 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x7, 4) | inferred |
| 264 | 0x39da84 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 265 | 0x39da84 | (unique, 0x3b500, 8) = phi((unique, 0x10000352, 8), (unique, 0x1000035a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000352, 8), (unique, 0x1000035a, 8) | inferred |
| 266 | 0x39da84 | (unique, 0x10000352, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000352, 8) | (register, 0x4070, 8) | inferred |
| 267 | 0x39da84 | (unique, 0x1000035a, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000035a, 8) | (register, 0x4058, 8) | inferred |
| 268 | 0x39da88 | (unique, 0x3c500, 4) = copy((const, 0x0, 4)) | (unique, 0x3c500, 4) | (const, 0x0, 4) | inferred |
| 269 | 0x39da88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 270 | 0x39da88 | (unique, 0x3c500, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 271 | 0x39da88 | (unique, 0x3c500, 4) = phi((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 272 | 0x39da8c | (unique, 0xcb00, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000296, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (unique, 0x10000296, 8), (const, 0x1, 8) | inferred |
| 273 | 0x39da8c | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 274 | 0x39da8c | (unique, 0x10000296, 8) = (register, 0x4068, 8) - (const, 0x1, 8) | (unique, 0x10000296, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 275 | 0x39da90 | (unique, 0x31300, 1) = int_notequal((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 276 | 0x39da90 | if ((unique, 0x31300, 1)) goto (ram, 0x39da64, 1) |  | (ram, 0x39da64, 1), (unique, 0x31300, 1) | inferred |
| 277 | 0x39da90 | (register, 0x4068, 4) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 278 | 0x39da90 | (unique, 0x1000039a, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000039a, 8) | (unique, 0x3b500, 8) | inferred |
| 279 | 0x39da90 | (unique, 0x100003ca, 8) = copy((register, 0x4068, 8)) | (unique, 0x100003ca, 8) | (register, 0x4068, 8) | inferred |
| 280 | 0x39da90 | (unique, 0x100003de, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x100003de, 4) | (unique, 0x3c500, 4) | inferred |
| 281 | 0x39da98 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0x3, 4) | inferred |
| 282 | 0x39daa0 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (const, 0x55, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (const, 0x55, 4) | inferred |
| 283 | 0x39daa4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 284 | 0x39daa4 | if ((unique, 0x31500, 1)) goto (ram, 0x39db04, 1) |  | (ram, 0x39db04, 1), (unique, 0x31500, 1) | inferred |
| 285 | 0x39daa8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 286 | 0x39daac | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 287 | 0x39dab0 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x6, 4) | exact |
| 288 | 0x39dab4 | (unique, 0x50c00, 4) = int_right((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 289 | 0x39dab4 | (register, 0x4060, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4060, 8) | (unique, 0x50c00, 4) | inferred |
| 290 | 0x39dab8 | (unique, 0x56300, 4) = int_negate((unique, 0x22f00, 4)) | (unique, 0x56300, 4) | (unique, 0x22f00, 4) | inferred |
| 291 | 0x39dabc | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x6, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x6, 4) | inferred |
| 292 | 0x39dac0 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 293 | 0x39dac4 | (unique, 0x10000362, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000362, 8) | (unique, 0x24100, 8) | inferred |
| 294 | 0x39dac4 | (unique, 0x100003a2, 8) = copy((register, 0x4040, 8)) | (unique, 0x100003a2, 8) | (register, 0x4040, 8) | inferred |
| 295 | 0x39dac8 | (register, 0x4050, 8) = phi((unique, 0x10000362, 8), (unique, 0x1000036a, 8)) | (register, 0x4050, 8) | (unique, 0x10000362, 8), (unique, 0x1000036a, 8) | inferred |
| 296 | 0x39dac8 | (register, 0x4060, 8) = phi((unique, 0x100003a2, 8), (unique, 0x100003aa, 8)) | (register, 0x4060, 8) | (unique, 0x100003a2, 8), (unique, 0x100003aa, 8) | inferred |
| 297 | 0x39dac8 | (register, 0x4058, 4) = phi((unique, 0x24300, 4), (unique, 0x3b200, 4)) | (register, 0x4058, 4) | (unique, 0x24300, 4), (unique, 0x3b200, 4) | inferred |
| 298 | 0x39dacc | (register, 0x4070, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4070, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 299 | 0x39dacc | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 300 | 0x39dad0 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x2, 4) | exact |
| 301 | 0x39dad4 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (const, 0x6, 4) | inferred |
| 302 | 0x39dadc | (unique, 0x50000, 4) = int_and((register, 0x4058, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x4058, 4), (const, 0x1f, 4) | inferred |
| 303 | 0x39dadc | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 304 | 0x39dadc | (unique, 0x50400, 4) = int_zext((unique, 0x1000015c, 1)) | (unique, 0x50400, 4) | (unique, 0x1000015c, 1) | inferred |
| 305 | 0x39dadc | (unique, 0x1000015c, 1) = int_right((unique, 0x49f00, 1), (unique, 0x50200, 8)) | (unique, 0x1000015c, 1) | (unique, 0x49f00, 1), (unique, 0x50200, 8) | inferred |
| 306 | 0x39dae0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 307 | 0x39dae0 | (unique, 0x3b500, 8) = phi((unique, 0x10000342, 8), (unique, 0x1000034a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000342, 8), (unique, 0x1000034a, 8) | inferred |
| 308 | 0x39dae0 | (unique, 0x10000342, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000342, 8) | (register, 0x4070, 8) | inferred |
| 309 | 0x39dae0 | (unique, 0x1000034a, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000034a, 8) | (register, 0x4050, 8) | inferred |
| 310 | 0x39dae4 | (unique, 0x24300, 4) = int_and((unique, 0x50400, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x50400, 4), (const, 0x3, 4) | inferred |
| 311 | 0x39dae8 | (unique, 0x28200, 4) = int_left((unique, 0x24300, 4), (const, 0x2, 4)) | (unique, 0x28200, 4) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 312 | 0x39dae8 | (unique, 0x100001cd, 1) = int_or((unique, 0x100001cf, 1), (unique, 0x100001d0, 1)) | (unique, 0x100001cd, 1) | (unique, 0x100001cf, 1), (unique, 0x100001d0, 1) | inferred |
| 313 | 0x39dae8 | (unique, 0x100001cf, 1) = int_and((unique, 0x1000015c, 1), (const, 0x3, 1)) | (unique, 0x100001cf, 1) | (unique, 0x1000015c, 1), (const, 0x3, 1) | inferred |
| 314 | 0x39daec | (unique, 0x28200, 4) = int_left((unique, 0x24300, 4), (const, 0x4, 4)) | (unique, 0x28200, 4) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 315 | 0x39daec | (unique, 0x100001c2, 1) = int_or((unique, 0x100001cd, 1), (unique, 0x100001ce, 1)) | (unique, 0x100001c2, 1) | (unique, 0x100001cd, 1), (unique, 0x100001ce, 1) | inferred |
| 316 | 0x39daf0 | (unique, 0x28200, 4) = int_left((unique, 0x24300, 4), (const, 0x6, 4)) | (unique, 0x28200, 4) | (unique, 0x24300, 4), (const, 0x6, 4) | inferred |
| 317 | 0x39daf0 | (unique, 0x100001be, 1) = int_or((unique, 0x100001c2, 1), (unique, 0x100001c0, 1)) | (unique, 0x100001be, 1) | (unique, 0x100001c2, 1), (unique, 0x100001c0, 1) | inferred |
| 318 | 0x39daf4 | (register, 0x4060, 8) = (register, 0x4060, 8) - (const, 0x1, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 319 | 0x39daf8 | (unique, 0xcb00, 8) = ptradd((register, 0x4008, 8), (unique, 0x1000029e, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (unique, 0x1000029e, 8), (const, 0x1, 8) | inferred |
| 320 | 0x39daf8 | *((unique, 0xcb00, 8)) = (unique, 0x100001be, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100001be, 1) | exact |
| 321 | 0x39daf8 | (unique, 0x100001c0, 1) = subpiece((unique, 0x28200, 4), (const, 0x0, 4)) | (unique, 0x100001c0, 1) | (unique, 0x28200, 4), (const, 0x0, 4) | inferred |
| 322 | 0x39daf8 | (unique, 0x100001ce, 1) = subpiece((unique, 0x28200, 4), (const, 0x0, 4)) | (unique, 0x100001ce, 1) | (unique, 0x28200, 4), (const, 0x0, 4) | inferred |
| 323 | 0x39daf8 | (unique, 0x100001d0, 1) = subpiece((unique, 0x28200, 4), (const, 0x0, 4)) | (unique, 0x100001d0, 1) | (unique, 0x28200, 4), (const, 0x0, 4) | inferred |
| 324 | 0x39daf8 | (unique, 0x1000029e, 8) = (register, 0x4060, 8) - (const, 0x1, 8) | (unique, 0x1000029e, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 325 | 0x39dafc | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 326 | 0x39dafc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 327 | 0x39dafc | (unique, 0x3b200, 4) = phi((unique, 0x1000032a, 4), (unique, 0x1000032e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000032a, 4), (unique, 0x1000032e, 4) | inferred |
| 328 | 0x39dafc | (unique, 0x1000032a, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000032a, 4) | (unique, 0x3b200, 4) | inferred |
| 329 | 0x39dafc | (unique, 0x1000032e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000032e, 4) | (unique, 0x22f00, 4) | inferred |
| 330 | 0x39db00 | (unique, 0x31300, 1) = int_notequal((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 331 | 0x39db00 | if ((unique, 0x31300, 1)) goto (ram, 0x39dac8, 1) |  | (ram, 0x39dac8, 1), (unique, 0x31300, 1) | inferred |
| 332 | 0x39db00 | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 333 | 0x39db00 | (unique, 0x1000036a, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000036a, 8) | (unique, 0x3b500, 8) | inferred |
| 334 | 0x39db00 | (unique, 0x100003aa, 8) = copy((register, 0x4060, 8)) | (unique, 0x100003aa, 8) | (register, 0x4060, 8) | inferred |
| 335 | 0x39db04 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x28400, 4), (unique, 0x55e00, 4), (unique, 0x55e00, 4), (unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x28400, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x28400, 4), (unique, 0x55e00, 4), ... | inferred |
| 336 | 0x39db04 | (register, 0x4050, 1) = copy((const, 0x8, 1)) | (register, 0x4050, 1) | (const, 0x8, 1) | inferred |
| 337 | 0x39db08 | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 338 | 0x39db08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 339 | 0x39db0c | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 340 | 0x39db0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 341 | 0x39db10 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 342 | 0x39db10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 343 | 0x39db14 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 344 | 0x39db14 | if ((unique, 0x31600, 1)) goto (ram, 0x39dc08, 1) |  | (ram, 0x39dc08, 1), (unique, 0x31600, 1) | inferred |
| 345 | 0x39db14 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 346 | 0x39db14 | (register, 0x4050, 1) = phi((unique, 0x4a100, 1), (register, 0x4050, 1)) | (register, 0x4050, 1) | (unique, 0x4a100, 1), (register, 0x4050, 1) | inferred |
| 347 | 0x39db18 | (register, 0x108, 1) = int_equal((register, 0x4050, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (register, 0x4050, 1), (const, 0x10, 1) | inferred |
| 348 | 0x39db1c | if ((register, 0x108, 1)) goto (ram, 0x39db68, 1) |  | (ram, 0x39db68, 1), (register, 0x108, 1) | inferred |
| 349 | 0x39db20 | (register, 0x108, 1) = int_equal((register, 0x4050, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (register, 0x4050, 1), (const, 0x8, 1) | inferred |
| 350 | 0x39db24 | if ((register, 0x108, 1)) goto (ram, 0x39dbcc, 1) |  | (ram, 0x39dbcc, 1), (register, 0x108, 1) | inferred |
| 351 | 0x39db28 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 352 | 0x39db28 | if ((unique, 0x31500, 1)) goto (ram, 0x39dbcc, 1) |  | (ram, 0x39dbcc, 1), (unique, 0x31500, 1) | inferred |
| 353 | 0x39db2c | (register, 0x4050, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 354 | 0x39db30 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 355 | 0x39db34 | (unique, 0x10000382, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000382, 8) | (register, 0x4040, 8) | inferred |
| 356 | 0x39db38 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 357 | 0x39db38 | (register, 0x4058, 8) = phi((unique, 0x10000382, 8), (unique, 0x1000038a, 8)) | (register, 0x4058, 8) | (unique, 0x10000382, 8), (unique, 0x1000038a, 8) | inferred |
| 358 | 0x39db3c | (unique, 0xcb00, 8) = ptradd((register, 0x4008, 8), (unique, 0x100002be, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (unique, 0x100002be, 8), (const, 0x1, 8) | inferred |
| 359 | 0x39db3c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 360 | 0x39db3c | (unique, 0x100002be, 8) = (register, 0x4058, 8) - (const, 0x1, 8) | (unique, 0x100002be, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 361 | 0x39db40 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 362 | 0x39db44 | (register, 0x4058, 8) = (register, 0x4058, 8) - (const, 0x1, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 363 | 0x39db48 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 364 | 0x39db4c | (unique, 0x9400, 4) = int_and((register, 0x4048, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (register, 0x4048, 4), (const, 0xff, 4) | inferred |
| 365 | 0x39db4c | (register, 0x108, 1) = int_notequal((register, 0x4068, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (unique, 0x9400, 4) | inferred |
| 366 | 0x39db4c | (register, 0x4068, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4068, 4) | (unique, 0x4d400, 1) | inferred |
| 367 | 0x39db50 | (unique, 0x74700, 1) = int_2comp((register, 0x108, 1)) | (unique, 0x74700, 1) | (register, 0x108, 1) | inferred |
| 368 | 0x39db54 | *((unique, 0x24100, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | exact |
| 369 | 0x39db58 | (unique, 0xcb00, 8) = ptradd((register, 0x4008, 8), (unique, 0x100002c6, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (unique, 0x100002c6, 8), (const, 0x1, 8) | inferred |
| 370 | 0x39db58 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 371 | 0x39db58 | (unique, 0x100002c6, 8) = (register, 0x4058, 8) - (const, 0x1, 8) | (unique, 0x100002c6, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 372 | 0x39db5c | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 373 | 0x39db5c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 374 | 0x39db60 | (unique, 0x31300, 1) = int_notequal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 375 | 0x39db60 | if ((unique, 0x31300, 1)) goto (ram, 0x39db38, 1) |  | (ram, 0x39db38, 1), (unique, 0x31300, 1) | inferred |
| 376 | 0x39db60 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 377 | 0x39db60 | (unique, 0x1000038a, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000038a, 8) | (register, 0x4058, 8) | inferred |
| 378 | 0x39db68 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 379 | 0x39db68 | if ((unique, 0x31500, 1)) goto (ram, 0x39dbcc, 1) |  | (ram, 0x39dbcc, 1), (unique, 0x31500, 1) | inferred |
| 380 | 0x39db6c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 381 | 0x39db6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 382 | 0x39db70 | (unique, 0x8800, 8) = int_mult((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 383 | 0x39db78 | (register, 0x4050, 8) = ptradd((register, 0x4008, 8), (unique, 0x100002d6, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4008, 8), (unique, 0x100002d6, 8), (const, 0x1, 8) | inferred |
| 384 | 0x39db78 | (unique, 0x100002d6, 8) = (unique, 0x8800, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100002d6, 8) | (unique, 0x8800, 8), (const, 0xffffffffffffffff, 8) | exact |
| 385 | 0x39db7c | (register, 0x4060, 8) = ptradd((register, 0x4008, 8), (unique, 0x100002de, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4008, 8), (unique, 0x100002de, 8), (const, 0x1, 8) | inferred |
| 386 | 0x39db7c | (unique, 0x100002de, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (unique, 0x100002de, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 387 | 0x39db84 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 388 | 0x39db84 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 389 | 0x39db84 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 390 | 0x39db84 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 391 | 0x39db84 | (register, 0x4058, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4058, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 392 | 0x39db88 | (unique, 0x7f00, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 393 | 0x39db88 | (register, 0x108, 1) = int_equal((register, 0x4068, 4), (unique, 0x7f00, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (unique, 0x7f00, 4) | inferred |
| 394 | 0x39db88 | (register, 0x4068, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4068, 4) | (unique, 0x4d400, 1) | inferred |
| 395 | 0x39db8c | if ((register, 0x108, 1)) goto (ram, 0x39dba0, 1) |  | (ram, 0x39dba0, 1), (register, 0x108, 1) | inferred |
| 396 | 0x39db90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 397 | 0x39db94 | (unique, 0x9400, 4) = int_and((register, 0x4048, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (register, 0x4048, 4), (const, 0xff, 4) | inferred |
| 398 | 0x39db94 | (register, 0x108, 1) = int_notequal((register, 0x4068, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (unique, 0x9400, 4) | inferred |
| 399 | 0x39db94 | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 400 | 0x39db98 | (unique, 0x3be00, 1) = int_2comp((register, 0x108, 1)) | (unique, 0x3be00, 1) | (register, 0x108, 1) | inferred |
| 401 | 0x39db9c | branch((ram, 0x39dba4, 1)) |  | (ram, 0x39dba4, 1) | inferred |
| 402 | 0x39dba0 | (register, 0x4068, 1) = copy((const, 0xff, 1)) | (register, 0x4068, 1) | (const, 0xff, 1) | inferred |
| 403 | 0x39dba4 | *((register, 0x4050, 8)) = (register, 0x4068, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4068, 1) | exact |
| 404 | 0x39dba4 | (register, 0x4068, 1) = phi((unique, 0x3be00, 1), (register, 0x4068, 1)) | (register, 0x4068, 1) | (unique, 0x3be00, 1), (register, 0x4068, 1) | inferred |
| 405 | 0x39dba8 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 406 | 0x39dba8 | *((unique, 0xcb00, 8)) = (register, 0x4068, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4068, 1) | exact |
| 407 | 0x39dbac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 408 | 0x39dbb0 | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 409 | 0x39dbb4 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 410 | 0x39dbb4 | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 411 | 0x39dbb8 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 412 | 0x39dbb8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 413 | 0x39dbbc | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 414 | 0x39dbc0 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 415 | 0x39dbc0 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 416 | 0x39dbc4 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 417 | 0x39dbc8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 418 | 0x39dbc8 | if ((unique, 0x31300, 1)) goto (ram, 0x39db84, 1) |  | (ram, 0x39db84, 1), (unique, 0x31300, 1) | inferred |
| 419 | 0x39dbcc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 420 | 0x39dbcc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 421 | 0x39dbd4 | *((unique, 0xbc00, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | exact |
| 422 | 0x39dbd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 423 | 0x39dbdc | (unique, 0x4fd00, 4) = int_left((register, 0x4050, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | inferred |
| 424 | 0x39dbdc | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 425 | 0x39dbe0 | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0xf8, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0xf8, 4) | inferred |
| 426 | 0x39dbe4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 427 | 0x39dbe4 | (unique, 0x74700, 1) = subpiece((unique, 0x4fd00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x4fd00, 4), (const, 0x0, 4) | inferred |
| 428 | 0x39dbe4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 429 | 0x39dbe8 | (unique, 0x10000311, 1) = int_less((unique, 0x24300, 4), (const, 0x8, 4)) | (unique, 0x10000311, 1) | (unique, 0x24300, 4), (const, 0x8, 4) | inferred |
| 430 | 0x39dbec | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0xfe, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0xfe, 4) | inferred |
| 431 | 0x39dbec | (unique, 0x10000312, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10000312, 8) | (unique, 0x24300, 4) | inferred |
| 432 | 0x39dbf0 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 433 | 0x39dbf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 434 | 0x39dbf4 | if ((unique, 0x10000311, 1)) goto (ram, 0x39da28, 1) |  | (ram, 0x39da28, 1), (unique, 0x10000311, 1) | inferred |
| 435 | 0x39dbf4 | (unique, 0x24300, 4) = phi((unique, 0x24300, 4), (unique, 0x24300, 4)) | (unique, 0x24300, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 436 | 0x39dbf4 | (unique, 0x4fd00, 4) = phi((unique, 0x4fd00, 4), (unique, 0x4fd00, 4)) | (unique, 0x4fd00, 4) | (unique, 0x4fd00, 4), (unique, 0x4fd00, 4) | inferred |
| 437 | 0x39dbfc | (unique, 0x51700, 8) = int_mult((unique, 0x10000312, 8), (register, 0x4040, 8)) | (unique, 0x51700, 8) | (unique, 0x10000312, 8), (register, 0x4040, 8) | inferred |
| 438 | 0x39dbfc | (register, 0x4040, 8) = (unique, 0x51700, 8) + (const, 0x7, 8) | (register, 0x4040, 8) | (unique, 0x51700, 8), (const, 0x7, 8) | exact |
| 439 | 0x39dc00 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 440 | 0x39dc04 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 441 | 0x39dc04 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 442 | 0x39dc04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 443 | 0x39dc08 | return  |  | (const, 0x0, 8) | inferred |
| 444 | 0x39dc08 | return  |  | (const, 0x0, 8) | inferred |
| 445 | 0x39dc08 | return  |  | (const, 0x0, 8) | inferred |
| 446 | 0x39dc08 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 73 | **Edges:** 112

```mermaid
flowchart TD
    BB0["Block 0\n0x39d7e4\n0x39d7ec"]
    BB1["Block 1\n0x39d898\n0x39d898"]
    BB2["Block 2\n0x39d8a4\n0x39d8a4"]
    BB3["Block 3\n0x39d89c\n0x39d8a0"]
    BB4["Block 4\n0x39d8a8\n0x39d8b0"]
    BB5["Block 5\n0x39d8b4\n0x39d8b8"]
    BB6["Block 6\n0x39da34\n0x39da40"]
    BB7["Block 7\n0x39da44\n0x39da60"]
    BB8["Block 8\n0x39da64\n0x39da84"]
    BB9["Block 9\n0x39da84\n0x39da84"]
    BB10["Block 10\n0x39da84\n0x39da88"]
    BB11["Block 11\n0x39da88\n0x39da88"]
    BB12["Block 12\n0x39da88\n0x39da90"]
    BB13["Block 13\n0x39d8bc\n0x39d8c0"]
    BB14["Block 14\n0x39da98\n0x39daa4"]
    BB15["Block 15\n0x39daa8\n0x39dac4"]
    BB16["Block 16\n0x39dac8\n0x39dae0"]
    BB17["Block 17\n0x39dae0\n0x39dae0"]
    BB18["Block 18\n0x39dae0\n0x39dafc"]
    BB19["Block 19\n0x39dafc\n0x39dafc"]
    BB20["Block 20\n0x39dafc\n0x39db00"]
    BB21["Block 21\n0x39d8c4\n0x39d8c8"]
    BB22["Block 22\n0x39d8cc\n0x39d8d4"]
    BB23["Block 23\n0x39d8d8\n0x39d8ec"]
    BB24["Block 24\n0x39d8f0\n0x39d908"]
    BB25["Block 25\n0x39d908\n0x39d908"]
    BB26["Block 26\n0x39d908\n0x39d918"]
    BB27["Block 27\n0x39d918\n0x39d918"]
    BB28["Block 28\n0x39d918\n0x39d91c"]
    BB29["Block 29\n0x39db04\n0x39db10"]
    BB30["Block 30\n0x39db14\n0x39db14"]
    BB31["Block 31\n0x39dc08\n0x39dc08"]
    BB32["Block 32\n0x39db18\n0x39db1c"]
    BB33["Block 33\n0x39db68\n0x39db68"]
    BB34["Block 34\n0x39db6c\n0x39db80"]
    BB35["Block 35\n0x39db84\n0x39db8c"]
    BB36["Block 36\n0x39dba0\n0x39dba0"]
    BB37["Block 37\n0x39db90\n0x39db9c"]
    BB38["Block 38\n0x39dba4\n0x39dbc8"]
    BB39["Block 39\n0x39db20\n0x39db24"]
    BB40["Block 40\n0x39db28\n0x39db28"]
    BB41["Block 41\n0x39db2c\n0x39db34"]
    BB42["Block 42\n0x39db38\n0x39db60"]
    BB43["Block 43\n0x39dbcc\n0x39dbf4"]
    BB44["Block 44\n0x39d7f0\n0x39d7f0"]
    BB45["Block 45\n0x39dc08\n0x39dc08"]
    BB46["Block 46\n0x39d7f4\n0x39d7f8"]
    BB47["Block 47\n0x39dc08\n0x39dc08"]
    BB48["Block 48\n0x39d7fc\n0x39d804"]
    BB49["Block 49\n0x39d924\n0x39d924"]
    BB50["Block 50\n0x39d928\n0x39d960"]
    BB51["Block 51\n0x39d964\n0x39d96c"]
    BB52["Block 52\n0x39d970\n0x39d978"]
    BB53["Block 53\n0x39d97c\n0x39d984"]
    BB54["Block 54\n0x39d988\n0x39d990"]
    BB55["Block 55\n0x39d994\n0x39d99c"]
    BB56["Block 56\n0x39d9b0\n0x39d9b0"]
    BB57["Block 57\n0x39d9a0\n0x39d9ac"]
    BB58["Block 58\n0x39d9b4\n0x39d9f8"]
    BB59["Block 59\n0x39d808\n0x39d80c"]
    BB60["Block 60\n0x39d810\n0x39d810"]
    BB61["Block 61\n0x39d814\n0x39d834"]
    BB62["Block 62\n0x39d838\n0x39d840"]
    BB63["Block 63\n0x39d844\n0x39d84c"]
    BB64["Block 64\n0x39d850\n0x39d858"]
    BB65["Block 65\n0x39d864\n0x39d864"]
    BB66["Block 66\n0x39d85c\n0x39d860"]
    BB67["Block 67\n0x39d868\n0x39d890"]
    BB68["Block 68\n0x39d9fc\n0x39da24"]
    BB69["Block 69\n0x39dbf4\n0x39dbf4"]
    BB70["Block 70\n0x39dbf8\n0x39dc00"]
    BB71["Block 71\n0x39da28\n0x39da30"]
    BB72["Block 72\n0x39dc04\n0x39dc08"]
    BB0 -->|"branch false"| BB44
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB30
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB29
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB29
    BB12 -->|"branch true"| BB8
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB29
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB16
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB24
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB47
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB43
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB35
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB42
    BB43 -->|"fallthrough"| BB69
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch false"| BB59
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB68
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB56
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB56
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB68
    BB58 -->|"branch true"| BB51
    BB59 -->|"branch false"| BB68
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB68
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB65
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB62
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB72
    BB71 -->|"fallthrough"| BB72
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39d7e4 | 0x39d7ec | 0 | 2 |
| 1 | 0x39d898 | 0x39d898 | 1 | 2 |
| 2 | 0x39d8a4 | 0x39d8a4 | 1 | 1 |
| 3 | 0x39d89c | 0x39d8a0 | 1 | 1 |
| 4 | 0x39d8a8 | 0x39d8b0 | 2 | 2 |
| 5 | 0x39d8b4 | 0x39d8b8 | 1 | 2 |
| 6 | 0x39da34 | 0x39da40 | 1 | 2 |
| 7 | 0x39da44 | 0x39da60 | 1 | 1 |
| 8 | 0x39da64 | 0x39da84 | 2 | 2 |
| 9 | 0x39da84 | 0x39da84 | 1 | 1 |
| 10 | 0x39da84 | 0x39da88 | 2 | 2 |
| 11 | 0x39da88 | 0x39da88 | 1 | 1 |
| 12 | 0x39da88 | 0x39da90 | 2 | 2 |
| 13 | 0x39d8bc | 0x39d8c0 | 1 | 2 |
| 14 | 0x39da98 | 0x39daa4 | 1 | 2 |
| 15 | 0x39daa8 | 0x39dac4 | 1 | 1 |
| 16 | 0x39dac8 | 0x39dae0 | 2 | 2 |
| 17 | 0x39dae0 | 0x39dae0 | 1 | 1 |
| 18 | 0x39dae0 | 0x39dafc | 2 | 2 |
| 19 | 0x39dafc | 0x39dafc | 1 | 1 |
| 20 | 0x39dafc | 0x39db00 | 2 | 2 |
| 21 | 0x39d8c4 | 0x39d8c8 | 1 | 2 |
| 22 | 0x39d8cc | 0x39d8d4 | 1 | 2 |
| 23 | 0x39d8d8 | 0x39d8ec | 1 | 1 |
| 24 | 0x39d8f0 | 0x39d908 | 2 | 2 |
| 25 | 0x39d908 | 0x39d908 | 1 | 1 |
| 26 | 0x39d908 | 0x39d918 | 2 | 2 |
| 27 | 0x39d918 | 0x39d918 | 1 | 1 |
| 28 | 0x39d918 | 0x39d91c | 2 | 2 |
| 29 | 0x39db04 | 0x39db10 | 7 | 1 |
| 30 | 0x39db14 | 0x39db14 | 2 | 2 |
| 31 | 0x39dc08 | 0x39dc08 | 1 | 0 |
| 32 | 0x39db18 | 0x39db1c | 1 | 2 |
| 33 | 0x39db68 | 0x39db68 | 1 | 2 |
| 34 | 0x39db6c | 0x39db80 | 1 | 1 |
| 35 | 0x39db84 | 0x39db8c | 2 | 2 |
| 36 | 0x39dba0 | 0x39dba0 | 1 | 1 |
| 37 | 0x39db90 | 0x39db9c | 1 | 1 |
| 38 | 0x39dba4 | 0x39dbc8 | 2 | 2 |
| 39 | 0x39db20 | 0x39db24 | 1 | 2 |
| 40 | 0x39db28 | 0x39db28 | 1 | 2 |
| 41 | 0x39db2c | 0x39db34 | 1 | 1 |
| 42 | 0x39db38 | 0x39db60 | 2 | 2 |
| 43 | 0x39dbcc | 0x39dbf4 | 5 | 1 |
| 44 | 0x39d7f0 | 0x39d7f0 | 1 | 2 |
| 45 | 0x39dc08 | 0x39dc08 | 1 | 0 |
| 46 | 0x39d7f4 | 0x39d7f8 | 1 | 2 |
| 47 | 0x39dc08 | 0x39dc08 | 1 | 0 |
| 48 | 0x39d7fc | 0x39d804 | 1 | 2 |
| 49 | 0x39d924 | 0x39d924 | 1 | 2 |
| 50 | 0x39d928 | 0x39d960 | 1 | 1 |
| 51 | 0x39d964 | 0x39d96c | 2 | 2 |
| 52 | 0x39d970 | 0x39d978 | 1 | 2 |
| 53 | 0x39d97c | 0x39d984 | 1 | 2 |
| 54 | 0x39d988 | 0x39d990 | 1 | 2 |
| 55 | 0x39d994 | 0x39d99c | 1 | 2 |
| 56 | 0x39d9b0 | 0x39d9b0 | 5 | 1 |
| 57 | 0x39d9a0 | 0x39d9ac | 1 | 1 |
| 58 | 0x39d9b4 | 0x39d9f8 | 2 | 2 |
| 59 | 0x39d808 | 0x39d80c | 1 | 2 |
| 60 | 0x39d810 | 0x39d810 | 1 | 2 |
| 61 | 0x39d814 | 0x39d834 | 1 | 1 |
| 62 | 0x39d838 | 0x39d840 | 2 | 2 |
| 63 | 0x39d844 | 0x39d84c | 1 | 2 |
| 64 | 0x39d850 | 0x39d858 | 1 | 2 |
| 65 | 0x39d864 | 0x39d864 | 3 | 1 |
| 66 | 0x39d85c | 0x39d860 | 1 | 1 |
| 67 | 0x39d868 | 0x39d890 | 2 | 2 |
| 68 | 0x39d9fc | 0x39da24 | 5 | 1 |
| 69 | 0x39dbf4 | 0x39dbf4 | 2 | 2 |
| 70 | 0x39dbf8 | 0x39dc00 | 1 | 1 |
| 71 | 0x39da28 | 0x39da30 | 1 | 1 |
| 72 | 0x39dc04 | 0x39dc08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 62 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x39d7e4\n0x39d7ef"]
    BB1["Block 1\n0x39d7f0\n0x39d7f3"]
    BB2["Block 2\n0x39d7f4\n0x39d7fb"]
    BB3["Block 3\n0x39d7fc\n0x39d807"]
    BB4["Block 4\n0x39d808\n0x39d80f"]
    BB5["Block 5\n0x39d810\n0x39d813"]
    BB6["Block 6\n0x39d814\n0x39d837"]
    BB7["Block 7\n0x39d838\n0x39d843"]
    BB8["Block 8\n0x39d844\n0x39d84f"]
    BB9["Block 9\n0x39d850\n0x39d85b"]
    BB10["Block 10\n0x39d85c\n0x39d863"]
    BB11["Block 11\n0x39d864\n0x39d867"]
    BB12["Block 12\n0x39d868\n0x39d893"]
    BB13["Block 13\n0x39d894\n0x39d897"]
    BB14["Block 14\n0x39d898\n0x39d89b"]
    BB15["Block 15\n0x39d89c\n0x39d8a3"]
    BB16["Block 16\n0x39d8a4\n0x39d8a7"]
    BB17["Block 17\n0x39d8a8\n0x39d8b3"]
    BB18["Block 18\n0x39d8b4\n0x39d8bb"]
    BB19["Block 19\n0x39d8bc\n0x39d8c3"]
    BB20["Block 20\n0x39d8c4\n0x39d8cb"]
    BB21["Block 21\n0x39d8cc\n0x39d8d7"]
    BB22["Block 22\n0x39d8d8\n0x39d8ef"]
    BB23["Block 23\n0x39d8f0\n0x39d91f"]
    BB24["Block 24\n0x39d920\n0x39d923"]
    BB25["Block 25\n0x39d924\n0x39d927"]
    BB26["Block 26\n0x39d928\n0x39d963"]
    BB27["Block 27\n0x39d964\n0x39d96f"]
    BB28["Block 28\n0x39d970\n0x39d97b"]
    BB29["Block 29\n0x39d97c\n0x39d987"]
    BB30["Block 30\n0x39d988\n0x39d993"]
    BB31["Block 31\n0x39d994\n0x39d99f"]
    BB32["Block 32\n0x39d9a0\n0x39d9af"]
    BB33["Block 33\n0x39d9b0\n0x39d9b3"]
    BB34["Block 34\n0x39d9b4\n0x39d9fb"]
    BB35["Block 35\n0x39d9fc\n0x39da27"]
    BB36["Block 36\n0x39da28\n0x39da33"]
    BB37["Block 37\n0x39da34\n0x39da43"]
    BB38["Block 38\n0x39da44\n0x39da63"]
    BB39["Block 39\n0x39da64\n0x39da93"]
    BB40["Block 40\n0x39da94\n0x39da97"]
    BB41["Block 41\n0x39da98\n0x39daa7"]
    BB42["Block 42\n0x39daa8\n0x39dac7"]
    BB43["Block 43\n0x39dac8\n0x39db03"]
    BB44["Block 44\n0x39db04\n0x39db13"]
    BB45["Block 45\n0x39db14\n0x39db17"]
    BB46["Block 46\n0x39db18\n0x39db1f"]
    BB47["Block 47\n0x39db20\n0x39db27"]
    BB48["Block 48\n0x39db28\n0x39db2b"]
    BB49["Block 49\n0x39db2c\n0x39db37"]
    BB50["Block 50\n0x39db38\n0x39db63"]
    BB51["Block 51\n0x39db64\n0x39db67"]
    BB52["Block 52\n0x39db68\n0x39db6b"]
    BB53["Block 53\n0x39db6c\n0x39db83"]
    BB54["Block 54\n0x39db84\n0x39db8f"]
    BB55["Block 55\n0x39db90\n0x39db9f"]
    BB56["Block 56\n0x39dba0\n0x39dba3"]
    BB57["Block 57\n0x39dba4\n0x39dbcb"]
    BB58["Block 58\n0x39dbcc\n0x39dbf7"]
    BB59["Block 59\n0x39dbf8\n0x39dc03"]
    BB60["Block 60\n0x39dc04\n0x39dc07"]
    BB61["Block 61\n0x39dc08\n0x39dc0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB61
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB61
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB25
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB35
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB35
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB7
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB35
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB45
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB37
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB41
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB44
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB44
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB44
    BB25 -->|"CONDITIONAL JUMP"| BB35
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB27
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB59
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB60
    BB37 -->|"CONDITIONAL JUMP"| BB44
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB44
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB61
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB58
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB58
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB58
    BB52 -->|"CONDITIONAL JUMP"| BB58
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB57
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB54
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB36
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39d7e4 | 0x39d7ef | 3 |
| 1 | 0x39d7f0 | 0x39d7f3 | 1 |
| 2 | 0x39d7f4 | 0x39d7fb | 2 |
| 3 | 0x39d7fc | 0x39d807 | 3 |
| 4 | 0x39d808 | 0x39d80f | 2 |
| 5 | 0x39d810 | 0x39d813 | 1 |
| 6 | 0x39d814 | 0x39d837 | 9 |
| 7 | 0x39d838 | 0x39d843 | 3 |
| 8 | 0x39d844 | 0x39d84f | 3 |
| 9 | 0x39d850 | 0x39d85b | 3 |
| 10 | 0x39d85c | 0x39d863 | 2 |
| 11 | 0x39d864 | 0x39d867 | 1 |
| 12 | 0x39d868 | 0x39d893 | 11 |
| 13 | 0x39d894 | 0x39d897 | 1 |
| 14 | 0x39d898 | 0x39d89b | 1 |
| 15 | 0x39d89c | 0x39d8a3 | 2 |
| 16 | 0x39d8a4 | 0x39d8a7 | 1 |
| 17 | 0x39d8a8 | 0x39d8b3 | 3 |
| 18 | 0x39d8b4 | 0x39d8bb | 2 |
| 19 | 0x39d8bc | 0x39d8c3 | 2 |
| 20 | 0x39d8c4 | 0x39d8cb | 2 |
| 21 | 0x39d8cc | 0x39d8d7 | 3 |
| 22 | 0x39d8d8 | 0x39d8ef | 6 |
| 23 | 0x39d8f0 | 0x39d91f | 12 |
| 24 | 0x39d920 | 0x39d923 | 1 |
| 25 | 0x39d924 | 0x39d927 | 1 |
| 26 | 0x39d928 | 0x39d963 | 15 |
| 27 | 0x39d964 | 0x39d96f | 3 |
| 28 | 0x39d970 | 0x39d97b | 3 |
| 29 | 0x39d97c | 0x39d987 | 3 |
| 30 | 0x39d988 | 0x39d993 | 3 |
| 31 | 0x39d994 | 0x39d99f | 3 |
| 32 | 0x39d9a0 | 0x39d9af | 4 |
| 33 | 0x39d9b0 | 0x39d9b3 | 1 |
| 34 | 0x39d9b4 | 0x39d9fb | 18 |
| 35 | 0x39d9fc | 0x39da27 | 11 |
| 36 | 0x39da28 | 0x39da33 | 3 |
| 37 | 0x39da34 | 0x39da43 | 4 |
| 38 | 0x39da44 | 0x39da63 | 8 |
| 39 | 0x39da64 | 0x39da93 | 12 |
| 40 | 0x39da94 | 0x39da97 | 1 |
| 41 | 0x39da98 | 0x39daa7 | 4 |
| 42 | 0x39daa8 | 0x39dac7 | 8 |
| 43 | 0x39dac8 | 0x39db03 | 15 |
| 44 | 0x39db04 | 0x39db13 | 4 |
| 45 | 0x39db14 | 0x39db17 | 1 |
| 46 | 0x39db18 | 0x39db1f | 2 |
| 47 | 0x39db20 | 0x39db27 | 2 |
| 48 | 0x39db28 | 0x39db2b | 1 |
| 49 | 0x39db2c | 0x39db37 | 3 |
| 50 | 0x39db38 | 0x39db63 | 11 |
| 51 | 0x39db64 | 0x39db67 | 1 |
| 52 | 0x39db68 | 0x39db6b | 1 |
| 53 | 0x39db6c | 0x39db83 | 6 |
| 54 | 0x39db84 | 0x39db8f | 3 |
| 55 | 0x39db90 | 0x39db9f | 4 |
| 56 | 0x39dba0 | 0x39dba3 | 1 |
| 57 | 0x39dba4 | 0x39dbcb | 10 |
| 58 | 0x39dbcc | 0x39dbf7 | 11 |
| 59 | 0x39dbf8 | 0x39dc03 | 3 |
| 60 | 0x39dc04 | 0x39dc07 | 1 |
| 61 | 0x39dc08 | 0x39dc0b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 21 |
| 21 | 22 |
| 22 | 23 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 35 | 38 |
| 32 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 32 | 43 |
| 0 | 44 |
| 44 | 46 |
| 46 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 51 | 56 |
| 55 | 57 |
| 51 | 58 |
| 48 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 62 | 65 |
| 64 | 66 |
| 62 | 67 |
| 48 | 68 |
| 69 | 70 |
| 69 | 71 |
| 69 | 72 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | row_info | typedef png_row_infop png_row_info * |
| parameter | row | typedef png_bytep png_byte * |
| parameter | trans_color | typedef png_const_color_16p png_color... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    png_do_expand["png_do_expand"]
    png_do_read_transformations_caller["png_do_read_transformations"]
    png_do_read_transformations_caller --> png_do_expand
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_do_read_transformations` | `—` | `0x39b050` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a2e8` | — | — | INDIRECTION | No | Yes |
| `0x895450` | — | — | DATA | No | Yes |
| `0x39b1dc` | png_do_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
