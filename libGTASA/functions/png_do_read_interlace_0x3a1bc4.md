# Function: `png_do_read_interlace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a1bc4` |
| **Signature** | `void png_do_read_interlace(png_row_infop row_info, png_bytep row, int pass, png_uint_32 transformations)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 237 |
| **Body Range** | `0x3a1bc4` .. `0x3a1f77` |

## Function Metadata

**Comment:**

pngrutil.c:3664
DWARF DIE: 17dd5f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a1bc4
 * Signature: void png_do_read_interlace(png_row_infop row_info, png_bytep row, int pass, png_uint_32 transformations)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: typedef png_row_infop png_row_info * | typedef png_row_infop png_row_info
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: int | int
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: byte | byte
 * TYPE: ulong | ulong
 */

/* pngrutil.c:3664
   DWARF DIE: 17dd5f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_do_read_interlace
               (png_row_infop row_info,png_bytep row,int pass,png_uint_32 transformations)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  png_size_t pVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  ulong __n;
  png_bytep __dest;
  png_bytep __src;
  int iVar16;
  undefined1[8] auStack_58 [8];
  
  if (row_info == (png_row_infop)0x0) {
    return;
  }
  if (row == (png_bytep)0x0) {
    return;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: png_uint_32 final_width@[???] */
  uVar1 = row_info->width;
  bVar3 = row_info->pixel_depth;
  uVar2 = png_do_read_interlace::png_pass_inc[pass];
  uVar4 = uVar2 * uVar1;
  if (bVar3 == 4) {
    uVar7 = uVar1 & 1;
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: int jstop@[???]
                       Unresolved local var: uint s_start@[???]
                       Unresolved local var: uint s_end@[???]
                       Unresolved local var: int s_inc@[???]
                       Unresolved local var: png_uint_32 i@[???]
                       Unresolved local var: uint dshift@[???]
                       Unresolved local var: uint sshift@[???]
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_bytep dp@[???] */
    if ((transformations >> 0x10 & 1) == 0) {
      uVar8 = 0;
      uVar9 = 4;
      iVar16 = 4;
      uVar10 = uVar4;
    }
    else {
      uVar9 = 0;
      uVar7 = uVar7 ^ 1;
      iVar16 = -4;
      uVar8 = 4;
      uVar10 = ~uVar4;
    }
    if (uVar1 != 0) {
      uVar11 = (uVar10 & 1) << 2;
      uVar10 = 0;
      uVar7 = uVar7 << 2;
      pbVar12 = row + (uVar1 - 1 >> 1);
      pbVar13 = row + (uVar4 - 1 >> 1);
      do {
                    /* Begin: lexical_block_0_1_0 - Disjoint
                       Unresolved local var: int j@[???]
                       Unresolved local var: png_byte v@[???] */
        bVar3 = *pbVar12;
        iVar15 = 0;
        pbVar14 = pbVar13;
        do {
                    /* Begin: lexical_block_0_1_0_0 - Disjoint
                       Unresolved local var: uint tmp@[???] */
          uVar1 = uVar11 + iVar16;
          bVar5 = uVar11 != uVar9;
          iVar15 = iVar15 + 1;
          *pbVar14 = (byte)(0xf0f >> (ulong)(4 - uVar11 & 0x1f)) & *pbVar14 |
                     (byte)((bVar3 >> (ulong)(uVar7 & 0x1f) & 0xf) << (ulong)(uVar11 & 0x1f));
          pbVar13 = pbVar14 + -1;
          uVar11 = uVar8;
          if (bVar5) {
            pbVar13 = pbVar14;
            uVar11 = uVar1;
          }
          pbVar14 = pbVar13;
        } while (iVar15 < (int)uVar2);
        uVar1 = uVar7 + iVar16;
        bVar5 = uVar7 != uVar9;
        uVar10 = uVar10 + 1;
        uVar7 = uVar8;
        pbVar14 = pbVar12 + -1;
        if (bVar5) {
          uVar7 = uVar1;
          pbVar14 = pbVar12;
        }
        pbVar12 = pbVar14;
      } while (uVar10 < row_info->width);
    }
  }
  else if (bVar3 == 2) {
    uVar7 = uVar1 * 2 + 6 & 6;
                    /* Begin: lexical_block_0_2 - Disjoint
                       Unresolved local var: int jstop@[???]
                       Unresolved local var: uint sshift@[???]
                       Unresolved local var: uint dshift@[???]
                       Unresolved local var: int s_inc@[???]
                       Unresolved local var: uint s_end@[???]
                       Unresolved local var: uint s_start@[???]
                       Unresolved local var: png_uint_32 i@[???]
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_bytep dp@[???] */
    if ((transformations >> 0x10 & 1) == 0) {
      uVar10 = ~(uVar4 * 2 + 6);
      uVar8 = 0;
      uVar7 = uVar7 ^ 6;
      iVar16 = 2;
      uVar9 = 6;
    }
    else {
      uVar10 = uVar4 * 2 + 6;
      uVar9 = 0;
      iVar16 = -2;
      uVar8 = 6;
    }
    if (uVar1 != 0) {
      uVar10 = uVar10 & 6;
      uVar11 = 0;
      pbVar12 = row + (uVar1 - 1 >> 2);
      pbVar13 = row + (uVar4 - 1 >> 2);
      do {
                    /* Begin: lexical_block_0_2_0 - Disjoint
                       Unresolved local var: int j@[???]
                       Unresolved local var: png_byte v@[???] */
        bVar3 = *pbVar12;
        iVar15 = 0;
        pbVar14 = pbVar13;
        do {
                    /* Begin: lexical_block_0_2_0_0 - Disjoint
                       Unresolved local var: uint tmp@[???] */
          uVar1 = uVar10 + iVar16;
          bVar5 = uVar10 != uVar9;
          iVar15 = iVar15 + 1;
          *pbVar14 = (byte)(0x3f3f >> (ulong)(6 - uVar10 & 0x1f)) & *pbVar14 |
                     (byte)((bVar3 >> (ulong)(uVar7 & 0x1f) & 3) << (ulong)(uVar10 & 0x1f));
          pbVar13 = pbVar14 + -1;
          uVar10 = uVar8;
          if (bVar5) {
            pbVar13 = pbVar14;
            uVar10 = uVar1;
          }
          pbVar14 = pbVar13;
        } while (iVar15 < (int)uVar2);
        uVar1 = uVar7 + iVar16;
        bVar5 = uVar7 != uVar9;
        uVar11 = uVar11 + 1;
        uVar7 = uVar8;
        pbVar14 = pbVar12 + -1;
        if (bVar5) {
          uVar7 = uVar1;
          pbVar14 = pbVar12;
        }
        pbVar12 = pbVar14;
      } while (uVar11 < row_info->width);
    }
  }
  else if (bVar3 == 1) {
    uVar7 = uVar1 + 7 & 7;
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int jstop@[???]
                       Unresolved local var: uint sshift@[???]
                       Unresolved local var: uint dshift@[???]
                       Unresolved local var: int s_inc@[???]
                       Unresolved local var: uint s_end@[???]
                       Unresolved local var: uint s_start@[???]
                       Unresolved local var: png_uint_32 i@[???]
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: int j@[???]
                       Unresolved local var: png_byte v@[???] */
    if ((transformations >> 0x10 & 1) == 0) {
      uVar10 = ~(uVar4 + 7);
      uVar8 = 0;
      uVar7 = uVar7 ^ 7;
      uVar9 = 7;
      iVar16 = 1;
    }
    else {
      uVar10 = uVar4 + 7;
      uVar9 = 0;
      uVar8 = 7;
      iVar16 = -1;
    }
    if (uVar1 != 0) {
      uVar10 = uVar10 & 7;
      uVar11 = 0;
      pbVar12 = row + (uVar4 - 1 >> 3);
      pbVar13 = row + (uVar1 - 1 >> 3);
      do {
        bVar3 = *pbVar13;
        iVar15 = 0;
        pbVar14 = pbVar12;
        do {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: uint tmp@[???] */
          uVar1 = uVar10 + iVar16;
          bVar5 = uVar10 != uVar9;
          iVar15 = iVar15 + 1;
          *pbVar14 = (byte)(0x7f7f >> (ulong)(7 - uVar10 & 0x1f)) & *pbVar14 |
                     (byte)((bVar3 >> (ulong)(uVar7 & 0x1f) & 1) << (ulong)(uVar10 & 0x1f));
          pbVar12 = pbVar14 + -1;
          uVar10 = uVar8;
          if (bVar5) {
            pbVar12 = pbVar14;
            uVar10 = uVar1;
          }
          pbVar14 = pbVar12;
        } while (iVar15 < (int)uVar2);
        uVar1 = uVar7 + iVar16;
        bVar5 = uVar7 != uVar9;
        uVar11 = uVar11 + 1;
        pbVar14 = pbVar13 + -1;
        uVar7 = uVar8;
        if (bVar5) {
          pbVar14 = pbVar13;
          uVar7 = uVar1;
        }
        pbVar13 = pbVar14;
      } while (uVar11 < row_info->width);
    }
  }
  else {
                    /* Begin: lexical_block_0_3
                       Unresolved local var: int jstop@[???]
                       Unresolved local var: png_uint_32 i@[???]
                       Unresolved local var: png_size_t pixel_bytes@[???]
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_bytep dp@[???] */
    if (uVar1 == 0) goto LAB_003a1f30;
    __n = (ulong)(bVar3 >> 3);
    uVar7 = 0;
    __dest = row + __n * (uVar4 - 1);
    __src = row + __n * (uVar1 - 1);
    do {
                    /* Begin: lexical_block_0_3_0 - Disjoint
                       Unresolved local var: int j@[???]
                       Unresolved local var: png_byte[8] v@[???] */
      memcpy(auStack_58,__src,__n);
      iVar16 = 0;
      do {
        memcpy(__dest,auStack_58,__n);
        iVar16 = iVar16 + 1;
        __dest = __dest + -__n;
      } while (iVar16 < (int)uVar2);
      uVar7 = uVar7 + 1;
      __src = __src + -__n;
    } while (uVar7 < row_info->width);
  }
  bVar3 = row_info->pixel_depth;
LAB_003a1f30:
  row_info->width = uVar4;
  if (bVar3 < 8) {
    pVar6 = (ulong)bVar3 * (ulong)uVar4 + 7 >> 3;
  }
  else {
    pVar6 = (ulong)(bVar3 >> 3) * (ulong)uVar4;
  }
  row_info->rowbytes = pVar6;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a1be4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3a1be4` | **CBRANCH** | `` | `(ram, 0x3a1f5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a1be8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3a1be8` | **CBRANCH** | `` | `(ram, 0x3a1f5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a1bf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8)` | Load value from memory address |
| 5 | `0x3a1bf4` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3a1bf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x3a1bf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3a1bfc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x3a1bfc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x3a1bfc` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0x817358, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3a1bfc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000da, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x3a1c00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 13 | `0x3a1c04` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x49a00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 14 | `0x3a1c08` | **CBRANCH** | `` | `(ram, 0x3a1c4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3a1c0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 16 | `0x3a1c10` | **CBRANCH** | `` | `(ram, 0x3a1c6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3a1c14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 18 | `0x3a1c18` | **CBRANCH** | `` | `(ram, 0x3a1ca4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3a1c1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer addition |
| 20 | `0x3a1c20` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 21 | `0x3a1c24` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4018, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x3a1c24` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 23 | `0x3a1c24` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x3a1c24` | **CBRANCH** | `` | `(ram, 0x3a1d10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3a1c28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x7, 4)` | Integer addition |
| 26 | `0x3a1c2c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x22f00, 4)` | Bitwise NOT (one's complement) |
| 27 | `0x3a1c30` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x3a1c34` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x24300, 4), (const, 0x7, 4)` | Bitwise exclusive OR |
| 29 | `0x3a1c38` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 30 | `0x3a1c3c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000170, 4), (const, 0x7, 4)` | Bitwise AND |
| 31 | `0x3a1c40` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 32 | `0x3a1c4c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 33 | `0x3a1c50` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4018, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x3a1c50` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 35 | `0x3a1c50` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x3a1c50` | **CBRANCH** | `` | `(ram, 0x3a1dc0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3a1c54` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x3a1c58` | **INT_AND** | `(register, 0x4070, 4)` | `(unique, 0x10000142, 4), (const, 0x1, 4)` | Bitwise AND |
| 39 | `0x3a1c5c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 40 | `0x3a1c60` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 41 | `0x3a1c64` | **COPY** | `(unique, 0x10000266, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 42 | `0x3a1c6c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer multiplication |
| 43 | `0x3a1c70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x6, 4)` | Integer addition |
| 44 | `0x3a1c74` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x6, 4)` | Bitwise AND |
| 45 | `0x3a1c78` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4018, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x3a1c78` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 47 | `0x3a1c78` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x3a1c78` | **CBRANCH** | `` | `(ram, 0x3a1e7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3a1c7c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x2, 4)` | Integer multiplication |
| 50 | `0x3a1c80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x6, 4)` | Integer addition |
| 51 | `0x3a1c84` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x22f00, 4)` | Bitwise NOT (one's complement) |
| 52 | `0x3a1c88` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x3a1c8c` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Bitwise exclusive OR |
| 54 | `0x3a1c90` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 55 | `0x3a1c94` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000015b, 4), (const, 0x6, 4)` | Bitwise AND |
| 56 | `0x3a1c98` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 57 | `0x3a1ca4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 58 | `0x3a1ca4` | **CBRANCH** | `` | `(ram, 0x3a1f30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3a1ca8` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x1000001e, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x3a1ca8` | **INT_RIGHT** | `(unique, 0x1000001e, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 61 | `0x3a1cac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0x1, 4)` | Integer subtraction |
| 62 | `0x3a1cac` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 63 | `0x3a1cb0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 64 | `0x3a1cb0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x3a1cb4` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x3a1cb8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40a0, 8), (register, 0x4048, 8)` | Integer multiplication |
| 67 | `0x3a1cb8` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3a1cbc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40a0, 8), (register, 0x4040, 8)` | Integer multiplication |
| 69 | `0x3a1cbc` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x4008, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x3a1cc0` | **INT_2COMP** | `(register, 0x40d0, 8)` | `(register, 0x40a0, 8)` | Two's complement negation (unary minus) |
| 71 | `0x3a1cc4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3a1cc4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3a1cc4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3a1cc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3a1cd0` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (reg...` | Direct function call |
| 76 | `0x3a1cd4` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x3a1cd8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3a1cd8` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3a1cd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3a1ce4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 81 | `0x3a1ce8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 82 | `0x3a1cf0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3a1cf4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000276, 4)` | Signed integer less-than (<) |
| 84 | `0x3a1cf4` | **CBRANCH** | `` | `(ram, 0x3a1cd8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 85 | `0x3a1cf4` | **CAST** | `(unique, 0x10000276, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 86 | `0x3a1cf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8)` | Load value from memory address |
| 87 | `0x3a1cf8` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3a1cfc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 89 | `0x3a1d00` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x3a1d04` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 91 | `0x3a1d08` | **CBRANCH** | `` | `(ram, 0x3a1cc4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3a1d10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x7, 4)` | Integer addition |
| 93 | `0x3a1d14` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 94 | `0x3a1d18` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 95 | `0x3a1d20` | **COPY** | `(register, 0x4060, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 96 | `0x3a1d24` | **INT_NOTEQUAL** | `(unique, 0x10000174, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 97 | `0x3a1d24` | **CBRANCH** | `` | `(ram, 0x3a1f2c, 1), (unique, 0x10000174, 1)` | Conditional branch based on boolean condition |
| 98 | `0x3a1d24` | **MULTIEQUAL** | `(unique, 0x1000016c, 4)` | `(unique, 0x24300, 4), (unique, 0x3f800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3a1d24` | **MULTIEQUAL** | `(unique, 0x10000170, 4)` | `(unique, 0x22f00, 4), (unique, 0x56300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3a1d24` | **MULTIEQUAL** | `(unique, 0x10000175, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3a1d24` | **MULTIEQUAL** | `(unique, 0x10000179, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3a1d24` | **MULTIEQUAL** | `(unique, 0x1000017d, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3a1d28` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 104 | `0x3a1d2c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0x1, 4)` | Integer subtraction |
| 105 | `0x3a1d30` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 106 | `0x3a1d30` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 107 | `0x3a1d34` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x3a1d34` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 109 | `0x3a1d38` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 110 | `0x3a1d40` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3a1d44` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3a1d48` | **COPY** | `(unique, 0x100001d2, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 113 | `0x3a1d4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 114 | `0x3a1d4c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100001d2, 8), (unique, 0x100001da, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3a1d4c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x24100, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x3a1d4c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000016c, 4), (unique, 0x100000cb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3a1d4c` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x24300, 4), (unique, 0x100000c7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3a1d4c` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3a1d50` | **COPY** | `(register, 0x4090, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 120 | `0x3a1d54` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 121 | `0x3a1d54` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 122 | `0x3a1d54` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x10000098, 1)` | Zero-extend integer to a larger bit-width |
| 123 | `0x3a1d54` | **INT_RIGHT** | `(unique, 0x10000098, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 124 | `0x3a1d58` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50400, 4), (const, 0x1, 4)` | Bitwise AND |
| 125 | `0x3a1d58` | **COPY** | `(unique, 0x100001e2, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 126 | `0x3a1d5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 127 | `0x3a1d5c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100001e2, 8), (unique, 0x100001ea, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3a1d5c` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x100000c7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3a1d5c` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x3a1d60` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x7, 4), (register, 0x4068, 4)` | Integer subtraction |
| 131 | `0x3a1d64` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 132 | `0x3a1d64` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 133 | `0x3a1d64` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x7f7f, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 134 | `0x3a1d68` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4068, 4), (const, 0x1f, 4)` | Bitwise AND |
| 135 | `0x3a1d68` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 136 | `0x3a1d68` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x24300, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 137 | `0x3a1d6c` | **INT_AND** | `(unique, 0x1000009f, 1)` | `(unique, 0x100000a1, 1), (unique, 0x4a100, 1)` | Bitwise AND |
| 138 | `0x3a1d74` | **INT_OR** | `(unique, 0x74800, 1)` | `(unique, 0x1000009f, 1), (unique, 0x100000a0, 1)` | Bitwise OR |
| 139 | `0x3a1d78` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x1000017d, 4)` | Integer addition |
| 140 | `0x3a1d7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (unique, 0x10000179, 4)` | Integer inequality comparison (!=) |
| 141 | `0x3a1d80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4090, 4), (const, 0x1, 4)` | Integer addition |
| 142 | `0x3a1d84` | **PTRADD** | `(register, 0x4020, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x3a1d84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 144 | `0x3a1d84` | **SUBPIECE** | `(unique, 0x100000a0, 1)` | `(unique, 0x4f200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 145 | `0x3a1d84` | **SUBPIECE** | `(unique, 0x100000a1, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x3a1d88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x3a1d88` | **COPY** | `(unique, 0x100001a2, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 148 | `0x3a1d88` | **COPY** | `(unique, 0x10000252, 4)` | `(unique, 0x10000175, 4)` | Direct copy/assignment of a value |
| 149 | `0x3a1d8c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001a2, 8), (unique, 0x100001aa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3a1d8c` | **MULTIEQUAL** | `(unique, 0x100000c7, 4)` | `(unique, 0x10000252, 4), (unique, 0x10000256, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3a1d8c` | **COPY** | `(unique, 0x100001aa, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 152 | `0x3a1d8c` | **COPY** | `(unique, 0x10000256, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 153 | `0x3a1d94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000272, 4)` | Signed integer less-than (<) |
| 154 | `0x3a1d94` | **CBRANCH** | `` | `(ram, 0x3a1d5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 155 | `0x3a1d94` | **COPY** | `(unique, 0x100001ea, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 156 | `0x3a1d94` | **CAST** | `(unique, 0x10000272, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 157 | `0x3a1d98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 158 | `0x3a1d98` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3a1d9c` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x3a1da0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x1000017d, 4)` | Integer addition |
| 161 | `0x3a1da4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x10000179, 4)` | Integer inequality comparison (!=) |
| 162 | `0x3a1da8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer addition |
| 163 | `0x3a1dac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x3a1dac` | **COPY** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 165 | `0x3a1dac` | **COPY** | `(unique, 0x1000025a, 4)` | `(unique, 0x10000175, 4)` | Direct copy/assignment of a value |
| 166 | `0x3a1db0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000192, 8), (unique, 0x1000019a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3a1db0` | **MULTIEQUAL** | `(unique, 0x100000cb, 4)` | `(unique, 0x1000025a, 4), (unique, 0x1000025e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3a1db0` | **COPY** | `(unique, 0x1000019a, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 169 | `0x3a1db0` | **COPY** | `(unique, 0x1000025e, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 170 | `0x3a1db4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 171 | `0x3a1db8` | **CBRANCH** | `` | `(ram, 0x3a1d4c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 172 | `0x3a1db8` | **COPY** | `(unique, 0x100001da, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 173 | `0x3a1dc0` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x55e00, 4)` | Bitwise NOT (one's complement) |
| 174 | `0x3a1dc4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 175 | `0x3a1dc8` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 176 | `0x3a1dcc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| 177 | `0x3a1dd4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 178 | `0x3a1dd8` | **INT_NOTEQUAL** | `(unique, 0x1000014a, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 179 | `0x3a1dd8` | **CBRANCH** | `` | `(ram, 0x3a1f2c, 1), (unique, 0x1000014a, 1)` | Conditional branch based on boolean condition |
| 180 | `0x3a1dd8` | **MULTIEQUAL** | `(unique, 0x10000142, 4)` | `(unique, 0x10000262, 4), (unique, 0x10000266, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3a1dd8` | **MULTIEQUAL** | `(unique, 0x10000146, 4)` | `(unique, 0x3f800, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3a1dd8` | **MULTIEQUAL** | `(unique, 0x1000014b, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3a1dd8` | **MULTIEQUAL** | `(unique, 0x1000014f, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3a1dd8` | **MULTIEQUAL** | `(unique, 0x10000153, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x3a1dd8` | **COPY** | `(unique, 0x10000262, 4)` | `(unique, 0x56300, 4)` | Direct copy/assignment of a value |
| 186 | `0x3a1ddc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 187 | `0x3a1de0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0x1, 4)` | Integer subtraction |
| 188 | `0x3a1de4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4070, 4), (const, 0x2, 4)` | Left bit shift |
| 189 | `0x3a1de8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x78c00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 190 | `0x3a1de8` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 191 | `0x3a1dec` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x78c00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 192 | `0x3a1dec` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 193 | `0x3a1df0` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 194 | `0x3a1df4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000146, 4), (const, 0x2, 4)` | Left bit shift |
| 195 | `0x3a1dfc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x3a1e00` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x3a1e08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 198 | `0x3a1e08` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x24100, 8), (unique, 0x100000b3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x3a1e08` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x24100, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3a1e08` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x4fd00, 4), (unique, 0x100000af, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3a1e08` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x3a1e08` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x3a1e0c` | **COPY** | `(register, 0x4090, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 204 | `0x3a1e10` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 205 | `0x3a1e10` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 206 | `0x3a1e10` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x10000099, 1)` | Zero-extend integer to a larger bit-width |
| 207 | `0x3a1e10` | **INT_RIGHT** | `(unique, 0x10000099, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 208 | `0x3a1e14` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50400, 4), (const, 0xf, 4)` | Bitwise AND |
| 209 | `0x3a1e14` | **COPY** | `(unique, 0x10000202, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 210 | `0x3a1e18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 211 | `0x3a1e18` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10000202, 8), (unique, 0x1000020a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x3a1e18` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (unique, 0x100000af, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x3a1e18` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x3a1e1c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x4, 4), (register, 0x4078, 4)` | Integer subtraction |
| 215 | `0x3a1e20` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 216 | `0x3a1e20` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 217 | `0x3a1e20` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0xf0f, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 218 | `0x3a1e24` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4078, 4), (const, 0x1f, 4)` | Bitwise AND |
| 219 | `0x3a1e24` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 220 | `0x3a1e24` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x24300, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 221 | `0x3a1e28` | **INT_AND** | `(unique, 0x100000a7, 1)` | `(unique, 0x100000a9, 1), (unique, 0x4a100, 1)` | Bitwise AND |
| 222 | `0x3a1e30` | **INT_OR** | `(unique, 0x74800, 1)` | `(unique, 0x100000a7, 1), (unique, 0x100000a8, 1)` | Bitwise OR |
| 223 | `0x3a1e34` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4078, 4), (unique, 0x10000153, 4)` | Integer addition |
| 224 | `0x3a1e38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 4), (unique, 0x1000014f, 4)` | Integer inequality comparison (!=) |
| 225 | `0x3a1e3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4090, 4), (const, 0x1, 4)` | Integer addition |
| 226 | `0x3a1e40` | **PTRADD** | `(register, 0x4020, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x3a1e40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 228 | `0x3a1e40` | **SUBPIECE** | `(unique, 0x100000a8, 1)` | `(unique, 0x4f200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 229 | `0x3a1e40` | **SUBPIECE** | `(unique, 0x100000a9, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 230 | `0x3a1e44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x3a1e44` | **COPY** | `(unique, 0x100001c2, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 232 | `0x3a1e44` | **COPY** | `(unique, 0x10000212, 4)` | `(unique, 0x1000014b, 4)` | Direct copy/assignment of a value |
| 233 | `0x3a1e48` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001c2, 8), (unique, 0x100001ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3a1e48` | **MULTIEQUAL** | `(unique, 0x100000af, 4)` | `(unique, 0x10000212, 4), (unique, 0x10000216, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3a1e48` | **COPY** | `(unique, 0x100001ca, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 236 | `0x3a1e48` | **COPY** | `(unique, 0x10000216, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 237 | `0x3a1e50` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x1000026a, 4)` | Signed integer less-than (<) |
| 238 | `0x3a1e50` | **CBRANCH** | `` | `(ram, 0x3a1e18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 239 | `0x3a1e50` | **COPY** | `(unique, 0x1000020a, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 240 | `0x3a1e50` | **CAST** | `(unique, 0x1000026a, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 241 | `0x3a1e54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 242 | `0x3a1e54` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3a1e58` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x3a1e5c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x10000153, 4)` | Integer addition |
| 245 | `0x3a1e60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x1000014f, 4)` | Integer inequality comparison (!=) |
| 246 | `0x3a1e64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 247 | `0x3a1e68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 248 | `0x3a1e68` | **COPY** | `(unique, 0x1000018a, 4)` | `(unique, 0x1000014b, 4)` | Direct copy/assignment of a value |
| 249 | `0x3a1e68` | **COPY** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 250 | `0x3a1e6c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000018a, 4), (unique, 0x1000018e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3a1e6c` | **MULTIEQUAL** | `(unique, 0x1000022a, 8)` | `(unique, 0x1000021a, 8), (unique, 0x10000222, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3a1e6c` | **COPY** | `(unique, 0x1000018e, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 253 | `0x3a1e6c` | **COPY** | `(unique, 0x10000222, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 254 | `0x3a1e6c` | **COPY** | `(unique, 0x100000b3, 8)` | `(unique, 0x1000022a, 8)` | Direct copy/assignment of a value |
| 255 | `0x3a1e70` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 256 | `0x3a1e74` | **CBRANCH** | `` | `(ram, 0x3a1e08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 257 | `0x3a1e7c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x2, 4)` | Integer multiplication |
| 258 | `0x3a1e80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x6, 4)` | Integer addition |
| 259 | `0x3a1e84` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 260 | `0x3a1e88` | **COPY** | `(register, 0x4060, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 261 | `0x3a1e90` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 262 | `0x3a1e94` | **INT_NOTEQUAL** | `(unique, 0x1000015f, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 263 | `0x3a1e94` | **CBRANCH** | `` | `(ram, 0x3a1f2c, 1), (unique, 0x1000015f, 1)` | Conditional branch based on boolean condition |
| 264 | `0x3a1e94` | **MULTIEQUAL** | `(unique, 0x10000157, 4)` | `(unique, 0x24300, 4), (unique, 0x3f800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x3a1e94` | **MULTIEQUAL** | `(unique, 0x1000015b, 4)` | `(unique, 0x22f00, 4), (unique, 0x56300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x3a1e94` | **MULTIEQUAL** | `(unique, 0x10000160, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x3a1e94` | **MULTIEQUAL** | `(unique, 0x10000164, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x3a1e94` | **MULTIEQUAL** | `(unique, 0x10000168, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x3a1e98` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 270 | `0x3a1e9c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0x1, 4)` | Integer subtraction |
| 271 | `0x3a1ea0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 272 | `0x3a1ea0` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 273 | `0x3a1ea4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 274 | `0x3a1ea4` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 275 | `0x3a1ea8` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 276 | `0x3a1eb0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x3a1eb4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x3a1ebc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 279 | `0x3a1ebc` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x24100, 8), (unique, 0x100000bf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x3a1ebc` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x24100, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x3a1ebc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000157, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x3a1ebc` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x24300, 4), (unique, 0x100000bb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x3a1ebc` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x3a1ec0` | **COPY** | `(register, 0x4090, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 285 | `0x3a1ec4` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 286 | `0x3a1ec4` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 287 | `0x3a1ec4` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x1000009e, 1)` | Zero-extend integer to a larger bit-width |
| 288 | `0x3a1ec4` | **INT_RIGHT** | `(unique, 0x1000009e, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 289 | `0x3a1ec8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50400, 4), (const, 0x3, 4)` | Bitwise AND |
| 290 | `0x3a1ec8` | **COPY** | `(unique, 0x100001f2, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 291 | `0x3a1ecc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 292 | `0x3a1ecc` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100001f2, 8), (unique, 0x100001fa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x3a1ecc` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x100000bb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x3a1ecc` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x3a1ed0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x6, 4), (register, 0x4068, 4)` | Integer subtraction |
| 296 | `0x3a1ed4` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 297 | `0x3a1ed4` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 298 | `0x3a1ed4` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x3f3f, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 299 | `0x3a1ed8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4068, 4), (const, 0x1f, 4)` | Bitwise AND |
| 300 | `0x3a1ed8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 301 | `0x3a1ed8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x24300, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 302 | `0x3a1edc` | **INT_AND** | `(unique, 0x100000ab, 1)` | `(unique, 0x100000ad, 1), (unique, 0x4a100, 1)` | Bitwise AND |
| 303 | `0x3a1ee4` | **INT_OR** | `(unique, 0x74800, 1)` | `(unique, 0x100000ab, 1), (unique, 0x100000ac, 1)` | Bitwise OR |
| 304 | `0x3a1ee8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x10000168, 4)` | Integer addition |
| 305 | `0x3a1eec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (unique, 0x10000164, 4)` | Integer inequality comparison (!=) |
| 306 | `0x3a1ef0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4090, 4), (const, 0x1, 4)` | Integer addition |
| 307 | `0x3a1ef4` | **PTRADD** | `(register, 0x4020, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x3a1ef4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 309 | `0x3a1ef4` | **SUBPIECE** | `(unique, 0x100000ac, 1)` | `(unique, 0x4f200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 310 | `0x3a1ef4` | **SUBPIECE** | `(unique, 0x100000ad, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 311 | `0x3a1ef8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 312 | `0x3a1ef8` | **COPY** | `(unique, 0x100001b2, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 313 | `0x3a1ef8` | **COPY** | `(unique, 0x10000232, 4)` | `(unique, 0x10000160, 4)` | Direct copy/assignment of a value |
| 314 | `0x3a1efc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001b2, 8), (unique, 0x100001ba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x3a1efc` | **MULTIEQUAL** | `(unique, 0x100000bb, 4)` | `(unique, 0x10000232, 4), (unique, 0x10000236, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x3a1efc` | **COPY** | `(unique, 0x100001ba, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 317 | `0x3a1efc` | **COPY** | `(unique, 0x10000236, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 318 | `0x3a1f04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x1000026e, 4)` | Signed integer less-than (<) |
| 319 | `0x3a1f04` | **CBRANCH** | `` | `(ram, 0x3a1ecc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 320 | `0x3a1f04` | **COPY** | `(unique, 0x100001fa, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 321 | `0x3a1f04` | **CAST** | `(unique, 0x1000026e, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 322 | `0x3a1f08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 323 | `0x3a1f08` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x3a1f0c` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x3a1f10` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x10000168, 4)` | Integer addition |
| 326 | `0x3a1f14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x10000164, 4)` | Integer inequality comparison (!=) |
| 327 | `0x3a1f18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer addition |
| 328 | `0x3a1f1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 329 | `0x3a1f1c` | **COPY** | `(unique, 0x10000182, 4)` | `(unique, 0x10000160, 4)` | Direct copy/assignment of a value |
| 330 | `0x3a1f1c` | **COPY** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 331 | `0x3a1f20` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000182, 4), (unique, 0x10000186, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x3a1f20` | **MULTIEQUAL** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000023a, 8), (unique, 0x10000242, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x3a1f20` | **COPY** | `(unique, 0x10000186, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 334 | `0x3a1f20` | **COPY** | `(unique, 0x10000242, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 335 | `0x3a1f20` | **COPY** | `(unique, 0x100000bf, 8)` | `(unique, 0x1000024a, 8)` | Direct copy/assignment of a value |
| 336 | `0x3a1f24` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 337 | `0x3a1f28` | **CBRANCH** | `` | `(ram, 0x3a1ebc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 338 | `0x3a1f2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 339 | `0x3a1f2c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 340 | `0x3a1f2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x3a1f30` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 342 | `0x3a1f30` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x3a1f34` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 344 | `0x3a1f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000132, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 345 | `0x3a1f38` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x3a1f3c` | **CBRANCH** | `` | `(ram, 0x3a1f4c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 347 | `0x3a1f40` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000093, 1)` | Zero-extend integer to a larger bit-width |
| 348 | `0x3a1f40` | **INT_RIGHT** | `(unique, 0x10000093, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 349 | `0x3a1f44` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 350 | `0x3a1f48` | **BRANCH** | `` | `(ram, 0x3a1f58, 1)` | Unconditional jump to target address |
| 351 | `0x3a1f50` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 352 | `0x3a1f50` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (const, 0x7, 8)` | Integer addition |
| 353 | `0x3a1f54` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 354 | `0x3a1f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 355 | `0x3a1f58` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x3a1f58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x3a1f74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 358 | `0x3a1f74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 359 | `0x3a1f74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NEGATE | Bitwise NOT (one's complement) |
| COPY | Direct copy/assignment of a value |
| INT_XOR | Bitwise exclusive OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_2COMP | Two's complement negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar5 | (register, 0x108, 1) | ? | — | 755 | 772 | 17 |
| bVar5 | (register, 0x108, 1) | ? | — | 805 | 818 | 13 |
| bVar5 | (register, 0x108, 1) | ? | — | 567 | 584 | 17 |
| bVar5 | (register, 0x108, 1) | ? | — | 617 | 630 | 13 |
| bVar5 | (register, 0x108, 1) | ? | — | 268 | 285 | 17 |
| bVar5 | (register, 0x108, 1) | ? | — | 318 | 331 | 13 |
| uVar4 | (unique, 0x55e00, 4) | ? | — | 75 | 2185 | 2110 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 436 | 1890 | 1454 |
| uVar7 | (unique, 0x24300, 4) | ? | — | 669 | 2130 | 1461 |
| uVar7 | (unique, 0x24300, 4) | ? | — | 468 | 2135 | 1667 |
| uVar7 | (unique, 0x24300, 4) | ? | — | 108 | 2141 | 2033 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 1053 | 1948 | 895 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 1048 | 1868 | 820 |
| uVar7 | (unique, 0x3f800, 4) | ? | — | 841 | 2130 | 1289 |
| uVar7 | (unique, 0x3f800, 4) | ? | — | 488 | 2135 | 1647 |
| uVar7 | (unique, 0x3f800, 4) | ? | — | 126 | 2141 | 2015 |
| uVar7 | (unique, 0x4fd00, 4) | ? | — | 697 | 1948 | 1251 |
| uVar7 | (unique, 0x100000cb, 4) | ? | — | 1838 | 2026 | 188 |
| uVar7 | (unique, 0x10000146, 4) | ? | — | 697 | 2130 | 1433 |
| uVar7 | (unique, 0x10000157, 4) | ? | — | 1868 | 2135 | 267 |
| uVar7 | (unique, 0x1000016c, 4) | ? | — | 1838 | 2141 | 303 |
| uVar7 | (unique, 0x10000182, 4) | ? | — | 1048 | 2150 | 1102 |
| uVar7 | (unique, 0x10000186, 4) | ? | — | 1048 | 2151 | 1103 |
| uVar7 | (unique, 0x1000018a, 4) | ? | — | 1053 | 2152 | 1099 |
| uVar7 | (unique, 0x1000018e, 4) | ? | — | 1053 | 2153 | 1100 |
| uVar7 | (unique, 0x1000025a, 4) | ? | — | 2026 | 2182 | 156 |
| uVar7 | (unique, 0x1000025e, 4) | ? | — | 2026 | 2183 | 157 |
| uVar7 | (register, 0x4040, 4) | ? | — | 720 | 1948 | 1228 |
| uVar7 | (register, 0x4048, 4) | ? | — | 532 | 1868 | 1336 |
| uVar7 | (register, 0x4048, 4) | ? | — | 233 | 1838 | 1605 |
| uVar7 | (register, 0x40c8, 4) | ? | — | 436 | 1890 | 1454 |
| uVar7 | (register, 0x40c8, 4) | ? | — | 1889 | 1890 | 1 |
| pVar6 | (register, 0x4040, 8) | ? | — | 159 | 1481 | 1322 |
| pVar6 | (register, 0x4040, 8) | ? | — | 156 | 1481 | 1325 |
| pVar6 | (register, 0x4040, 8) | ? | — | 199 | 1481 | 1282 |
| uVar9 | (unique, 0x1000014f, 4) | ? | — | 755 | 2133 | 1378 |
| uVar9 | (unique, 0x10000164, 4) | ? | — | 567 | 2139 | 1572 |
| uVar9 | (unique, 0x10000179, 4) | ? | — | 268 | 2145 | 1877 |
| uVar9 | (register, 0x4048, 4) | ? | — | 1930 | 2133 | 203 |
| uVar9 | (register, 0x4048, 4) | ? | — | 1932 | 2133 | 201 |
| uVar9 | (register, 0x4058, 4) | ? | — | 1885 | 2139 | 254 |
| uVar9 | (register, 0x4058, 4) | ? | — | 1883 | 2139 | 256 |
| uVar9 | (register, 0x4058, 4) | ? | — | 1848 | 2145 | 297 |
| uVar9 | (register, 0x4058, 4) | ? | — | 1846 | 2145 | 299 |
| row_info | (register, 0x4000, 8) | ? | — | 41 | 2128 | 2087 |
| uVar8 | (unique, 0x1000014b, 4) | ? | — | 2132 | 2170 | 38 |
| uVar8 | (unique, 0x10000160, 4) | ? | — | 2138 | 2175 | 37 |
| uVar8 | (unique, 0x10000175, 4) | ? | — | 2144 | 2182 | 38 |
| uVar8 | (register, 0x4050, 4) | ? | — | 1860 | 2132 | 272 |
| uVar8 | (register, 0x4050, 4) | ? | — | 1858 | 2132 | 274 |
| uVar8 | (register, 0x4050, 4) | ? | — | 1876 | 2138 | 262 |
| uVar8 | (register, 0x4050, 4) | ? | — | 1874 | 2138 | 264 |
| uVar8 | (register, 0x4050, 4) | ? | — | 1845 | 2144 | 299 |
| uVar8 | (register, 0x4050, 4) | ? | — | 1843 | 2144 | 301 |
| row | (register, 0x4008, 8) | ? | — | 43 | 710 | 667 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 625 | 1980 | 1355 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 326 | 1905 | 1579 |
| uVar11 | (unique, 0x4fd00, 4) | ? | — | 689 | 1941 | 1252 |
| uVar11 | (unique, 0x100000af, 4) | ? | — | 1941 | 2021 | 80 |
| uVar11 | (unique, 0x10000212, 4) | ? | — | 2021 | 2170 | 149 |
| uVar11 | (unique, 0x10000216, 4) | ? | — | 2021 | 2171 | 150 |
| uVar11 | (register, 0x4070, 4) | ? | — | 625 | 1980 | 1355 |
| uVar11 | (register, 0x4070, 4) | ? | — | 1979 | 1980 | 1 |
| uVar11 | (register, 0x4070, 4) | ? | — | 326 | 1905 | 1579 |
| uVar11 | (register, 0x4070, 4) | ? | — | 1904 | 1905 | 1 |
| uVar11 | (register, 0x4078, 4) | ? | — | 729 | 1942 | 1213 |
| uVar11 | (register, 0x4078, 4) | ? | — | 1941 | 1942 | 1 |
| pass | (register, 0x4010, 4) | ? | — | 59 | 59 | 0 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 813 | 1945 | 1132 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 653 | 2136 | 1483 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 353 | 2142 | 1789 |
| uVar10 | (unique, 0x24300, 4) | ? | — | 491 | 1879 | 1388 |
| uVar10 | (unique, 0x24300, 4) | ? | — | 131 | 1851 | 1720 |
| uVar10 | (unique, 0x56300, 4) | ? | — | 484 | 2136 | 1652 |
| uVar10 | (unique, 0x56300, 4) | ? | — | 122 | 2142 | 2020 |
| uVar10 | (unique, 0x100000bb, 4) | ? | — | 1879 | 2023 | 144 |
| uVar10 | (unique, 0x100000c7, 4) | ? | — | 1851 | 2025 | 174 |
| uVar10 | (unique, 0x10000142, 4) | ? | — | 678 | 2129 | 1451 |
| uVar10 | (unique, 0x1000015b, 4) | ? | — | 491 | 2136 | 1645 |
| uVar10 | (unique, 0x10000170, 4) | ? | — | 131 | 2142 | 2011 |
| uVar10 | (unique, 0x10000232, 4) | ? | — | 2023 | 2175 | 152 |
| uVar10 | (unique, 0x10000236, 4) | ? | — | 2023 | 2176 | 153 |
| uVar10 | (unique, 0x10000252, 4) | ? | — | 2025 | 2180 | 155 |
| uVar10 | (unique, 0x10000256, 4) | ? | — | 2025 | 2181 | 156 |
| uVar10 | (unique, 0x10000262, 4) | ? | — | 2129 | 2184 | 55 |
| uVar10 | (unique, 0x10000266, 4) | ? | — | 2129 | 2185 | 56 |
| uVar10 | (register, 0x4060, 4) | ? | — | 813 | 1945 | 1132 |
| uVar10 | (register, 0x4060, 4) | ? | — | 1944 | 1945 | 1 |
| uVar10 | (register, 0x4068, 4) | ? | — | 541 | 1880 | 1339 |
| uVar10 | (register, 0x4068, 4) | ? | — | 1879 | 1880 | 1 |
| uVar10 | (register, 0x4068, 4) | ? | — | 242 | 1852 | 1610 |
| uVar10 | (register, 0x4068, 4) | ? | — | 1851 | 1852 | 1 |
| transformations | (register, 0x4018, 4) | ? | — | 110 | 671 | 561 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 747 | 2171 | 1424 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 797 | 2153 | 1356 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 559 | 2176 | 1617 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 609 | 2151 | 1542 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 260 | 2181 | 1921 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 310 | 2183 | 1873 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 54 | 849 | 795 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 139 | 2002 | 1863 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 138 | 2001 | 1863 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 57 | 2001 | 1944 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 716 | 2005 | 1289 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 528 | 2007 | 1479 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 229 | 2004 | 1775 |
| uVar2 | (unique, 0x49a00, 4) | ? | — | 63 | 2189 | 2126 |
| pbVar13 | (unique, 0x24100, 8) | ? | — | 710 | 1701 | 991 |
| pbVar13 | (unique, 0x24100, 8) | ? | — | 522 | 1697 | 1175 |
| pbVar13 | (unique, 0x3b500, 8) | ? | — | 1074 | 2169 | 1095 |
| pbVar13 | (unique, 0x3b500, 8) | ? | — | 1072 | 2167 | 1095 |
| pbVar13 | (unique, 0x100001b2, 8) | ? | — | 1072 | 2158 | 1086 |
| pbVar13 | (unique, 0x100001ba, 8) | ? | — | 1072 | 2159 | 1087 |
| pbVar13 | (unique, 0x100001c2, 8) | ? | — | 1074 | 2160 | 1086 |
| pbVar13 | (unique, 0x100001ca, 8) | ? | — | 1074 | 2161 | 1087 |
| pbVar13 | (unique, 0x100001d2, 8) | ? | — | 1679 | 2162 | 483 |
| pbVar13 | (unique, 0x100001da, 8) | ? | — | 1679 | 2163 | 484 |
| pbVar13 | (register, 0x4078, 8) | ? | — | 229 | 2155 | 1926 |
| pbVar13 | (register, 0x4080, 8) | ? | — | 1701 | 2168 | 467 |
| pbVar13 | (register, 0x4080, 8) | ? | — | 1697 | 2166 | 469 |
| pbVar12 | (unique, 0x24100, 8) | ? | — | 703 | 1661 | 958 |
| pbVar12 | (unique, 0x24100, 8) | ? | — | 515 | 1681 | 1166 |
| pbVar12 | (unique, 0x24100, 8) | ? | — | 223 | 1695 | 1472 |
| pbVar12 | (unique, 0x3b500, 8) | ? | — | 1070 | 2165 | 1095 |
| pbVar12 | (unique, 0x100000b3, 8) | ? | — | 1661 | 2174 | 513 |
| pbVar12 | (unique, 0x100000bf, 8) | ? | — | 1681 | 2179 | 498 |
| pbVar12 | (unique, 0x100001a2, 8) | ? | — | 1070 | 2156 | 1086 |
| pbVar12 | (unique, 0x100001aa, 8) | ? | — | 1070 | 2157 | 1087 |
| pbVar12 | (register, 0x4070, 8) | ? | — | 716 | 2173 | 1457 |
| pbVar12 | (register, 0x4078, 8) | ? | — | 528 | 2178 | 1650 |
| pbVar12 | (register, 0x4080, 8) | ? | — | 1695 | 2164 | 469 |
| iVar15 | (unique, 0x22f00, 4) | ? | — | 763 | 1951 | 1188 |
| iVar15 | (unique, 0x22f00, 4) | ? | — | 575 | 1984 | 1409 |
| iVar15 | (unique, 0x22f00, 4) | ? | — | 276 | 1909 | 1633 |
| iVar15 | (register, 0x4090, 4) | ? | — | 763 | 1951 | 1188 |
| iVar15 | (register, 0x4090, 4) | ? | — | 1950 | 1951 | 1 |
| iVar15 | (register, 0x4090, 4) | ? | — | 575 | 1984 | 1409 |
| iVar15 | (register, 0x4090, 4) | ? | — | 1983 | 1984 | 1 |
| iVar15 | (register, 0x4090, 4) | ? | — | 276 | 1909 | 1633 |
| iVar15 | (register, 0x4090, 4) | ? | — | 1908 | 1909 | 1 |
| pbVar14 | (unique, 0x3b500, 8) | ? | — | 1063 | 2163 | 1100 |
| pbVar14 | (unique, 0x10000192, 8) | ? | — | 1063 | 2154 | 1091 |
| pbVar14 | (unique, 0x1000019a, 8) | ? | — | 1063 | 2155 | 1092 |
| pbVar14 | (unique, 0x100001e2, 8) | ? | — | 1693 | 2164 | 471 |
| pbVar14 | (unique, 0x100001ea, 8) | ? | — | 1693 | 2165 | 472 |
| pbVar14 | (unique, 0x100001f2, 8) | ? | — | 1696 | 2166 | 470 |
| pbVar14 | (unique, 0x100001fa, 8) | ? | — | 1696 | 2167 | 471 |
| pbVar14 | (unique, 0x10000202, 8) | ? | — | 1700 | 2168 | 468 |
| pbVar14 | (unique, 0x1000020a, 8) | ? | — | 1700 | 2169 | 469 |
| pbVar14 | (unique, 0x1000021a, 8) | ? | — | 2022 | 2172 | 150 |
| pbVar14 | (unique, 0x10000222, 8) | ? | — | 2022 | 2173 | 151 |
| pbVar14 | (unique, 0x1000022a, 8) | ? | — | 2022 | 2174 | 152 |
| pbVar14 | (unique, 0x1000023a, 8) | ? | — | 2024 | 2177 | 153 |
| pbVar14 | (unique, 0x10000242, 8) | ? | — | 2024 | 2178 | 154 |
| pbVar14 | (unique, 0x1000024a, 8) | ? | — | 2024 | 2179 | 155 |
| pbVar14 | (register, 0x4080, 8) | ? | — | 727 | 2161 | 1434 |
| pbVar14 | (register, 0x4080, 8) | ? | — | 539 | 2159 | 1620 |
| pbVar14 | (register, 0x4080, 8) | ? | — | 240 | 2157 | 1917 |
| __dest | (unique, 0x24100, 8) | ? | — | 424 | 1759 | 1335 |
| __dest | (register, 0x40a8, 8) | ? | — | 404 | 1758 | 1354 |
| __dest | (register, 0x40a8, 8) | ? | — | 1758 | 1759 | 1 |
| __dest | (register, 0x40a8, 8) | ? | — | 377 | 1759 | 1382 |
| __n | (register, 0x40a0, 8) | ? | — | 369 | 404 | 35 |
| iVar16 | (unique, 0x22f00, 4) | ? | — | 408 | 1893 | 1485 |
| iVar16 | (unique, 0x10000153, 4) | ? | — | 747 | 2134 | 1387 |
| iVar16 | (unique, 0x10000168, 4) | ? | — | 559 | 2140 | 1581 |
| iVar16 | (unique, 0x1000017d, 4) | ? | — | 260 | 2146 | 1886 |
| iVar16 | (register, 0x4058, 4) | ? | — | 1933 | 2134 | 201 |
| iVar16 | (register, 0x4058, 4) | ? | — | 1935 | 2134 | 199 |
| iVar16 | (register, 0x4060, 4) | ? | — | 1970 | 2140 | 170 |
| iVar16 | (register, 0x4060, 4) | ? | — | 1972 | 2140 | 168 |
| iVar16 | (register, 0x4060, 4) | ? | — | 1921 | 2146 | 225 |
| iVar16 | (register, 0x4060, 4) | ? | — | 1920 | 2146 | 226 |
| iVar16 | (register, 0x40d8, 4) | ? | — | 408 | 1893 | 1485 |
| iVar16 | (register, 0x40d8, 4) | ? | — | 1892 | 1893 | 1 |
| __src | (unique, 0x24100, 8) | ? | — | 443 | 1763 | 1320 |
| __src | (register, 0x40b0, 8) | ? | — | 391 | 1763 | 1372 |
| __src | (register, 0x40b0, 8) | ? | — | 379 | 1763 | 1384 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| row_info | typedef png_row_infop png_row_info * | 1 |
| row | typedef png_bytep png_byte * | 1 |
| pass | int | 1 |
| transformations | typedef png_uint_32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (unique, 0x3b200, 4) | 0x3a1e6c | MULTIEQUAL@0x3a1e08 |
| uVar7 | (unique, 0x3b200, 4) | 0x3a1f20 | MULTIEQUAL@0x3a1ebc |
| uVar7 | (unique, 0x100000cb, 4) | 0x3a1db0 | MULTIEQUAL@0x3a1d4c |
| uVar7 | (unique, 0x10000146, 4) | 0x3a1dd8 | INT_LEFT@0x3a1df4 |
| uVar7 | (unique, 0x10000157, 4) | 0x3a1e94 | MULTIEQUAL@0x3a1ebc |
| uVar7 | (unique, 0x1000016c, 4) | 0x3a1d24 | MULTIEQUAL@0x3a1d4c |
| uVar7 | (register, 0x4040, 4) | 0x3a1e08 | INT_AND@0x3a1e10, INT_ADD@0x3a1e5c, INT_NOTEQUAL@0x3a1e60 |
| uVar7 | (register, 0x4048, 4) | 0x3a1ebc | INT_AND@0x3a1ec4, INT_ADD@0x3a1f10, INT_NOTEQUAL@0x3a1f14 |
| uVar7 | (register, 0x4048, 4) | 0x3a1d4c | INT_AND@0x3a1d54, INT_ADD@0x3a1da0, INT_NOTEQUAL@0x3a1da4 |
| uVar7 | (register, 0x40c8, 4) | 0x3a1cc4 | INT_ADD@0x3a1cfc |
| pVar6 | (register, 0x4040, 8) | 0x3a1f58 | STORE@0x3a1f58 |
| uVar9 | (unique, 0x1000014f, 4) | 0x3a1dd8 | INT_NOTEQUAL@0x3a1e38, INT_NOTEQUAL@0x3a1e60 |
| uVar9 | (unique, 0x10000164, 4) | 0x3a1e94 | INT_NOTEQUAL@0x3a1eec, INT_NOTEQUAL@0x3a1f14 |
| uVar9 | (unique, 0x10000179, 4) | 0x3a1d24 | INT_NOTEQUAL@0x3a1d7c, INT_NOTEQUAL@0x3a1da4 |
| uVar8 | (unique, 0x1000014b, 4) | 0x3a1dd8 | COPY@0x3a1e44, COPY@0x3a1e68 |
| uVar8 | (unique, 0x10000160, 4) | 0x3a1e94 | COPY@0x3a1ef8, COPY@0x3a1f1c |
| uVar8 | (unique, 0x10000175, 4) | 0x3a1d24 | COPY@0x3a1d88, COPY@0x3a1dac |
| uVar11 | (unique, 0x100000af, 4) | 0x3a1e48 | MULTIEQUAL@0x3a1e08, MULTIEQUAL@0x3a1e18 |
| uVar11 | (register, 0x4070, 4) | 0x3a1ebc | INT_ADD@0x3a1f18 |
| uVar11 | (register, 0x4070, 4) | 0x3a1d4c | INT_ADD@0x3a1da8 |
| uVar11 | (register, 0x4078, 4) | 0x3a1e18 | INT_SUB@0x3a1e1c, INT_AND@0x3a1e24, INT_ADD@0x3a1e34, INT_NOTEQUAL@0x3a1e38 |
| uVar11 | (register, 0x4078, 4) | 0x3a1e08 | MULTIEQUAL@0x3a1e18 |
| uVar10 | (unique, 0x100000bb, 4) | 0x3a1efc | MULTIEQUAL@0x3a1ebc, MULTIEQUAL@0x3a1ecc |
| uVar10 | (unique, 0x100000c7, 4) | 0x3a1d8c | MULTIEQUAL@0x3a1d4c, MULTIEQUAL@0x3a1d5c |
| uVar10 | (unique, 0x10000142, 4) | 0x3a1dd8 | INT_AND@0x3a1c58 |
| uVar10 | (unique, 0x1000015b, 4) | 0x3a1e94 | INT_AND@0x3a1c94 |
| uVar10 | (unique, 0x10000170, 4) | 0x3a1d24 | INT_AND@0x3a1c3c |
| uVar10 | (register, 0x4060, 4) | 0x3a1e08 | INT_ADD@0x3a1e64 |
| uVar10 | (register, 0x4068, 4) | 0x3a1ecc | INT_SUB@0x3a1ed0, INT_AND@0x3a1ed8, INT_ADD@0x3a1ee8, INT_NOTEQUAL@0x3a1eec |
| uVar10 | (register, 0x4068, 4) | 0x3a1ebc | MULTIEQUAL@0x3a1ecc |
| uVar10 | (register, 0x4068, 4) | 0x3a1d5c | INT_SUB@0x3a1d60, INT_AND@0x3a1d68, INT_ADD@0x3a1d78, INT_NOTEQUAL@0x3a1d7c |
| uVar10 | (register, 0x4068, 4) | 0x3a1d4c | MULTIEQUAL@0x3a1d5c |
| bVar3 | (unique, 0x4a100, 1) | 0x3a1f30 | INT_ZEXT@0x3a1f2c, INT_LESS@0x3a1f30, INT_RIGHT@0x3a1f40 |
| pbVar13 | (unique, 0x3b500, 8) | 0x3a1e48 | MULTIEQUAL@0x3a1e08, COPY@0x3a1e50 |
| pbVar13 | (unique, 0x3b500, 8) | 0x3a1efc | MULTIEQUAL@0x3a1ebc, COPY@0x3a1f04 |
| pbVar13 | (register, 0x4078, 8) | 0x3a1d4c | LOAD@0x3a1d4c, PTRADD@0x3a1d9c, COPY@0x3a1db0 |
| pbVar13 | (register, 0x4080, 8) | 0x3a1e08 | COPY@0x3a1e14 |
| pbVar13 | (register, 0x4080, 8) | 0x3a1ebc | COPY@0x3a1ec8 |
| pbVar12 | (unique, 0x3b500, 8) | 0x3a1d8c | MULTIEQUAL@0x3a1d4c, COPY@0x3a1d94 |
| pbVar12 | (register, 0x4070, 8) | 0x3a1e08 | LOAD@0x3a1e08, PTRADD@0x3a1e58, COPY@0x3a1e6c |
| pbVar12 | (register, 0x4078, 8) | 0x3a1ebc | LOAD@0x3a1ebc, PTRADD@0x3a1f0c, COPY@0x3a1f20 |
| pbVar12 | (register, 0x4080, 8) | 0x3a1d4c | COPY@0x3a1d58 |
| iVar15 | (register, 0x4090, 4) | 0x3a1e18 | INT_ADD@0x3a1e3c |
| iVar15 | (register, 0x4090, 4) | 0x3a1ecc | INT_ADD@0x3a1ef0 |
| iVar15 | (register, 0x4090, 4) | 0x3a1d5c | INT_ADD@0x3a1d80 |
| pbVar14 | (unique, 0x3b500, 8) | 0x3a1db0 | COPY@0x3a1db8 |
| pbVar14 | (unique, 0x1000022a, 8) | 0x3a1e6c | COPY@0x3a1e6c |
| pbVar14 | (unique, 0x1000024a, 8) | 0x3a1f20 | COPY@0x3a1f20 |
| pbVar14 | (register, 0x4080, 8) | 0x3a1e18 | LOAD@0x3a1e18, PTRADD@0x3a1e40, STORE@0x3a1e40, COPY@0x3a1e48 |
| pbVar14 | (register, 0x4080, 8) | 0x3a1ecc | LOAD@0x3a1ecc, PTRADD@0x3a1ef4, STORE@0x3a1ef4, COPY@0x3a1efc |
| pbVar14 | (register, 0x4080, 8) | 0x3a1d5c | LOAD@0x3a1d5c, PTRADD@0x3a1d84, STORE@0x3a1d84, COPY@0x3a1d8c |
| __dest | (register, 0x40a8, 8) | 0x3a1cd8 | CALL@0x3a1ce4, PTRADD@0x3a1cf0 |
| __dest | (register, 0x40a8, 8) | 0x3a1cc4 | MULTIEQUAL@0x3a1cd8 |
| iVar16 | (unique, 0x10000153, 4) | 0x3a1dd8 | INT_ADD@0x3a1e34, INT_ADD@0x3a1e5c |
| iVar16 | (unique, 0x10000168, 4) | 0x3a1e94 | INT_ADD@0x3a1ee8, INT_ADD@0x3a1f10 |
| iVar16 | (unique, 0x1000017d, 4) | 0x3a1d24 | INT_ADD@0x3a1d78, INT_ADD@0x3a1da0 |
| iVar16 | (register, 0x40d8, 4) | 0x3a1cd8 | INT_ADD@0x3a1ce8 |
| __src | (register, 0x40b0, 8) | 0x3a1cc4 | CALL@0x3a1cd0, PTRADD@0x3a1d00 |

### SSA Def-Use Graph

Nodes: 178 | Edges: 466

## Decompiler AST

Nodes: 774 | Edges: 773

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a1bc4 | — |
| block_1 | BlockNode | B1 | 0x3a1f5c | — |
| block_2 | BlockNode | B2 | 0x3a1be8 | — |
| block_3 | BlockNode | B3 | 0x3a1f5c | — |
| block_4 | BlockNode | B4 | 0x3a1bec | — |
| block_5 | BlockNode | B5 | 0x3a1c4c | — |
| block_6 | BlockNode | B6 | 0x3a1dc0 | — |
| block_7 | BlockNode | B7 | 0x3a1c54 | — |
| block_8 | BlockNode | B8 | 0x3a1dd8 | — |
| block_9 | BlockNode | B9 | 0x3a1ddc | — |
| block_10 | BlockNode | B10 | 0x3a1e08 | — |
| block_11 | BlockNode | B11 | 0x3a1e18 | — |
| block_12 | BlockNode | B12 | 0x3a1e44 | — |
| block_13 | BlockNode | B13 | 0x3a1e48 | — |
| block_14 | BlockNode | B14 | 0x3a1e54 | — |
| block_15 | BlockNode | B15 | 0x3a1e68 | — |
| block_16 | BlockNode | B16 | 0x3a1e6c | — |
| block_17 | BlockNode | B17 | 0x3a1c0c | — |
| block_18 | BlockNode | B18 | 0x3a1c6c | — |
| block_19 | BlockNode | B19 | 0x3a1e7c | — |
| block_20 | BlockNode | B20 | 0x3a1c7c | — |
| block_21 | BlockNode | B21 | 0x3a1e94 | — |
| block_22 | BlockNode | B22 | 0x3a1e98 | — |
| block_23 | BlockNode | B23 | 0x3a1ebc | — |
| block_24 | BlockNode | B24 | 0x3a1ecc | — |
| block_25 | BlockNode | B25 | 0x3a1ef8 | — |
| block_26 | BlockNode | B26 | 0x3a1efc | — |
| block_27 | BlockNode | B27 | 0x3a1f08 | — |
| block_28 | BlockNode | B28 | 0x3a1f1c | — |
| block_29 | BlockNode | B29 | 0x3a1f20 | — |
| block_30 | BlockNode | B30 | 0x3a1c14 | — |
| block_31 | BlockNode | B31 | 0x3a1c1c | — |
| block_32 | BlockNode | B32 | 0x3a1d10 | — |
| block_33 | BlockNode | B33 | 0x3a1c28 | — |
| block_34 | BlockNode | B34 | 0x3a1d24 | — |
| block_35 | BlockNode | B35 | 0x3a1d28 | — |
| block_36 | BlockNode | B36 | 0x3a1d4c | — |
| block_37 | BlockNode | B37 | 0x3a1d5c | — |
| block_38 | BlockNode | B38 | 0x3a1d88 | — |
| block_39 | BlockNode | B39 | 0x3a1d8c | — |
| block_40 | BlockNode | B40 | 0x3a1d98 | — |
| block_41 | BlockNode | B41 | 0x3a1dac | — |
| block_42 | BlockNode | B42 | 0x3a1db0 | — |
| block_43 | BlockNode | B43 | 0x3a1ca4 | — |
| block_44 | BlockNode | B44 | 0x3a1ca8 | — |
| block_45 | BlockNode | B45 | 0x3a1cc4 | — |
| block_46 | BlockNode | B46 | 0x3a1cd8 | — |
| block_47 | BlockNode | B47 | 0x3a1cf8 | — |
| block_48 | BlockNode | B48 | 0x3a1f2c | — |
| block_49 | BlockNode | B49 | 0x3a1f30 | — |
| block_50 | BlockNode | B50 | 0x3a1f4c | — |
| block_51 | BlockNode | B51 | 0x3a1f40 | — |
| block_52 | BlockNode | B52 | 0x3a1f58 | — |
| stmt_0 | StmtNode | assignment | 0x3a1be4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a1be4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a1f5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a1be8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a1be8 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a1f5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3a1bf4 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000e2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a1bf4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3a1bf8 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a1bf8 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a1bfc | 8 |
| expr_17 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | load | 0x3a1bfc | 9 |
| expr_19 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a1bfc | 10 |
| expr_21 | ExprNode | (unique, 0x100000da, 8) (const, 0x0, 8), (const, 0x817358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a1bfc | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000da, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_24 | StmtNode | assignment | 0x3a1c00 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a1c04 | 13 |
| expr_27 | ExprNode | (unique, 0x55e00, 4) (unique, 0x49a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3a1c08 | 14 |
| expr_29 | ExprNode | None (ram, 0x3a1c4c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a1c0c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x3a1c10 | 16 |
| expr_33 | ExprNode | None (ram, 0x3a1c6c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a1c14 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x3a1c18 | 18 |
| expr_37 | ExprNode | None (ram, 0x3a1ca4, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a1c1c | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a1c20 | 20 |
| expr_41 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a1c24 | 21 |
| expr_43 | ExprNode | (unique, 0x30900, 4) (register, 0x4018, 4), (const, 0x10, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a1c24 | 22 |
| expr_45 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a1c24 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x3a1c24 | 24 |
| expr_49 | ExprNode | None (ram, 0x3a1d10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a1c28 | 25 |
| expr_51 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55e00, 4), (const, 0x7, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a1c2c | 26 |
| expr_53 | ExprNode | (unique, 0x56300, 4) (unique, 0x22f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a1c30 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a1c34 | 28 |
| expr_57 | ExprNode | (unique, 0x3f800, 4) (unique, 0x24300, 4), (const, 0x7, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a1c38 | 29 |
| expr_59 | ExprNode | (register, 0x4058, 4) (const, 0x7, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a1c3c | 30 |
| expr_61 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000170, 4), (const, 0x7, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a1c40 | 31 |
| expr_63 | ExprNode | (register, 0x4060, 4) (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a1c4c | 32 |
| expr_65 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a1c50 | 33 |
| expr_67 | ExprNode | (unique, 0x30900, 4) (register, 0x4018, 4), (const, 0x10, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a1c50 | 34 |
| expr_69 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a1c50 | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3a1c50 | 36 |
| expr_73 | ExprNode | None (ram, 0x3a1dc0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a1c54 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a1c58 | 38 |
| expr_77 | ExprNode | (register, 0x4070, 4) (unique, 0x10000142, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a1c5c | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a1c60 | 40 |
| expr_81 | ExprNode | (register, 0x4058, 4) (const, 0x4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a1c64 | 41 |
| expr_83 | ExprNode | (unique, 0x10000266, 4) (unique, 0x55e00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a1c6c | 42 |
| expr_85 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a1c70 | 43 |
| expr_87 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x6, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a1c74 | 44 |
| expr_89 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x6, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a1c78 | 45 |
| expr_91 | ExprNode | (unique, 0x30900, 4) (register, 0x4018, 4), (const, 0x10, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a1c78 | 46 |
| expr_93 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a1c78 | 47 |
| expr_95 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x3a1c78 | 48 |
| expr_97 | ExprNode | None (ram, 0x3a1e7c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a1c7c | 49 |
| expr_99 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a1c80 | 50 |
| expr_101 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x6, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a1c84 | 51 |
| expr_103 | ExprNode | (unique, 0x56300, 4) (unique, 0x22f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a1c88 | 52 |
| expr_105 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a1c8c | 53 |
| expr_107 | ExprNode | (unique, 0x3f800, 4) (unique, 0x24300, 4), (const, 0x6, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a1c90 | 54 |
| expr_109 | ExprNode | (register, 0x4060, 4) (const, 0x2, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a1c94 | 55 |
| expr_111 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000015b, 4), (const, 0x6, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a1c98 | 56 |
| expr_113 | ExprNode | (register, 0x4058, 4) (const, 0x6, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a1ca4 | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x3a1ca4 | 58 |
| expr_117 | ExprNode | None (ram, 0x3a1f30, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a1ca8 | 59 |
| expr_119 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000001e, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a1ca8 | 60 |
| expr_121 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x4a100, 1), (const, 0x3, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a1cac | 61 |
| expr_123 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a1cac | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a1cb0 | 63 |
| expr_127 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a1cb0 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a1cb4 | 65 |
| expr_131 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a1cb8 | 66 |
| expr_133 | ExprNode | (unique, 0x51700, 8) (register, 0x40a0, 8), (register, 0x4048, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a1cb8 | 67 |
| expr_135 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_136 | StmtNode | assignment | 0x3a1cbc | 68 |
| expr_137 | ExprNode | (unique, 0x51700, 8) (register, 0x40a0, 8), (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a1cbc | 69 |
| expr_139 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_140 | StmtNode | assignment | 0x3a1cc0 | 70 |
| expr_141 | ExprNode | (register, 0x40d0, 8) (register, 0x40a0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a1cc4 | 71 |
| expr_143 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x24100, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a1cc4 | 72 |
| expr_145 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a1cc4 | 73 |
| expr_147 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a1cc4 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x3a1cd0 | 75 |
| expr_151 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (regist... | — | — |
| stmt_152 | StmtNode | assignment | 0x3a1cd4 | 76 |
| expr_153 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a1cd8 | 77 |
| expr_155 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x24100, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a1cd8 | 78 |
| expr_157 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a1cd8 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_160 | StmtNode | call | 0x3a1ce4 | 80 |
| expr_161 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_162 | StmtNode | assignment | 0x3a1ce8 | 81 |
| expr_163 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a1cf0 | 82 |
| expr_165 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (register, 0x40d0, 8), (const, 0x... | — | — |
| stmt_166 | StmtNode | assignment | 0x3a1cf4 | 83 |
| expr_167 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x10000276, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x3a1cf4 | 84 |
| expr_169 | ExprNode | None (ram, 0x3a1cd8, 1), (unique, 0x2400, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a1cf4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000276, 4) (unique, 0x49a00, 4) | — | — |
| stmt_172 | StmtNode | load | 0x3a1cf8 | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000010a, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a1cf8 | 87 |
| expr_175 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a1cfc | 88 |
| expr_177 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a1d00 | 89 |
| expr_179 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (register, 0x40d0, 8), (const, 0x... | — | — |
| stmt_180 | StmtNode | assignment | 0x3a1d04 | 90 |
| expr_181 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x3a1d08 | 91 |
| expr_183 | ExprNode | None (ram, 0x3a1cc4, 1), (register, 0x105, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a1d10 | 92 |
| expr_185 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55e00, 4), (const, 0x7, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a1d14 | 93 |
| expr_187 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a1d18 | 94 |
| expr_189 | ExprNode | (register, 0x4050, 4) (const, 0x7, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a1d20 | 95 |
| expr_191 | ExprNode | (register, 0x4060, 4) (const, 0xffffffff, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a1d24 | 96 |
| expr_193 | ExprNode | (unique, 0x10000174, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x3a1d24 | 97 |
| expr_195 | ExprNode | None (ram, 0x3a1f2c, 1), (unique, 0x10000174, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a1d24 | 98 |
| expr_197 | ExprNode | (unique, 0x1000016c, 4) (unique, 0x24300, 4), (unique, 0x3f800, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a1d24 | 99 |
| expr_199 | ExprNode | (unique, 0x10000170, 4) (unique, 0x22f00, 4), (unique, 0x56300, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a1d24 | 100 |
| expr_201 | ExprNode | (unique, 0x10000175, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a1d24 | 101 |
| expr_203 | ExprNode | (unique, 0x10000179, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a1d24 | 102 |
| expr_205 | ExprNode | (unique, 0x1000017d, 4) (register, 0x4060, 4), (register, 0x4060, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a1d28 | 103 |
| expr_207 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a1d2c | 104 |
| expr_209 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a1d30 | 105 |
| expr_211 | ExprNode | (unique, 0x50c00, 4) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a1d30 | 106 |
| expr_213 | ExprNode | (register, 0x4078, 8) (unique, 0x50c00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a1d34 | 107 |
| expr_215 | ExprNode | (unique, 0x50c00, 4) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a1d34 | 108 |
| expr_217 | ExprNode | (register, 0x4080, 8) (unique, 0x50c00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a1d38 | 109 |
| expr_219 | ExprNode | (register, 0x4070, 4) (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a1d40 | 110 |
| expr_221 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4078, 8), (const, 0x... | — | — |
| stmt_222 | StmtNode | assignment | 0x3a1d44 | 111 |
| expr_223 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4080, 8), (const, 0x... | — | — |
| stmt_224 | StmtNode | assignment | 0x3a1d48 | 112 |
| expr_225 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x24100, 8) | — | — |
| stmt_226 | StmtNode | load | 0x3a1d4c | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4078, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a1d4c | 114 |
| expr_229 | ExprNode | (register, 0x4078, 8) (unique, 0x100001d2, 8), (unique, 0x100001da, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a1d4c | 115 |
| expr_231 | ExprNode | (register, 0x4080, 8) (unique, 0x24100, 8), (unique, 0x3b500, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a1d4c | 116 |
| expr_233 | ExprNode | (register, 0x4048, 4) (unique, 0x1000016c, 4), (unique, 0x100000cb, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a1d4c | 117 |
| expr_235 | ExprNode | (register, 0x4068, 4) (unique, 0x24300, 4), (unique, 0x100000c7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3a1d4c | 118 |
| expr_237 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (unique, 0x22f00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a1d50 | 119 |
| expr_239 | ExprNode | (register, 0x4090, 4) (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3a1d54 | 120 |
| expr_241 | ExprNode | (unique, 0x50000, 4) (register, 0x4048, 4), (const, 0x1f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a1d54 | 121 |
| expr_243 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a1d54 | 122 |
| expr_245 | ExprNode | (unique, 0x50400, 4) (unique, 0x10000098, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a1d54 | 123 |
| expr_247 | ExprNode | (unique, 0x10000098, 1) (unique, 0x4a100, 1), (unique, 0x50200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3a1d58 | 124 |
| expr_249 | ExprNode | (unique, 0x24300, 4) (unique, 0x50400, 4), (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a1d58 | 125 |
| expr_251 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4080, 8) | — | — |
| stmt_252 | StmtNode | load | 0x3a1d5c | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4080, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a1d5c | 127 |
| expr_255 | ExprNode | (register, 0x4080, 8) (unique, 0x100001e2, 8), (unique, 0x100001ea, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3a1d5c | 128 |
| expr_257 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (unique, 0x100000c7, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3a1d5c | 129 |
| expr_259 | ExprNode | (register, 0x4090, 4) (register, 0x4090, 4), (unique, 0x22f00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3a1d60 | 130 |
| expr_261 | ExprNode | (unique, 0x79a00, 4) (const, 0x7, 4), (register, 0x4068, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3a1d64 | 131 |
| expr_263 | ExprNode | (unique, 0x50000, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3a1d64 | 132 |
| expr_265 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a1d64 | 133 |
| expr_267 | ExprNode | (unique, 0x50400, 4) (const, 0x7f7f, 4), (unique, 0x50200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a1d68 | 134 |
| expr_269 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4068, 4), (const, 0x1f, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3a1d68 | 135 |
| expr_271 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3a1d68 | 136 |
| expr_273 | ExprNode | (unique, 0x4f200, 4) (unique, 0x24300, 4), (unique, 0x4f000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3a1d6c | 137 |
| expr_275 | ExprNode | (unique, 0x1000009f, 1) (unique, 0x100000a1, 1), (unique, 0x4a100, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x3a1d74 | 138 |
| expr_277 | ExprNode | (unique, 0x74800, 1) (unique, 0x1000009f, 1), (unique, 0x100000a0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x3a1d78 | 139 |
| expr_279 | ExprNode | (unique, 0x23d00, 4) (register, 0x4068, 4), (unique, 0x1000017d, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3a1d7c | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (register, 0x4068, 4), (unique, 0x10000179, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3a1d80 | 141 |
| expr_283 | ExprNode | (unique, 0x22f00, 4) (register, 0x4090, 4), (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3a1d84 | 142 |
| expr_285 | ExprNode | (register, 0x4020, 8) (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_286 | StmtNode | store | 0x3a1d84 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x74800, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3a1d84 | 144 |
| expr_289 | ExprNode | (unique, 0x100000a0, 1) (unique, 0x4f200, 4), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3a1d84 | 145 |
| expr_291 | ExprNode | (unique, 0x100000a1, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x3a1d88 | 146 |
| expr_293 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x3a1d88 | 147 |
| expr_295 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4020, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3a1d88 | 148 |
| expr_297 | ExprNode | (unique, 0x10000252, 4) (unique, 0x10000175, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3a1d8c | 149 |
| expr_299 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001a2, 8), (unique, 0x100001aa, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3a1d8c | 150 |
| expr_301 | ExprNode | (unique, 0x100000c7, 4) (unique, 0x10000252, 4), (unique, 0x10000256, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3a1d8c | 151 |
| expr_303 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4080, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3a1d8c | 152 |
| expr_305 | ExprNode | (unique, 0x10000256, 4) (unique, 0x23d00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3a1d94 | 153 |
| expr_307 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x10000272, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x3a1d94 | 154 |
| expr_309 | ExprNode | None (ram, 0x3a1d5c, 1), (unique, 0x2400, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x3a1d94 | 155 |
| expr_311 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x3b500, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3a1d94 | 156 |
| expr_313 | ExprNode | (unique, 0x10000272, 4) (unique, 0x49a00, 4) | — | — |
| stmt_314 | StmtNode | load | 0x3a1d98 | 157 |
| expr_315 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3a1d98 | 158 |
| expr_317 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3a1d9c | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (register, 0x4078, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_320 | StmtNode | assignment | 0x3a1da0 | 160 |
| expr_321 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (unique, 0x1000017d, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3a1da4 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (unique, 0x10000179, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3a1da8 | 162 |
| expr_325 | ExprNode | (unique, 0x22f00, 4) (register, 0x4070, 4), (const, 0x1, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x3a1dac | 163 |
| expr_327 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3a1dac | 164 |
| expr_329 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3a1dac | 165 |
| expr_331 | ExprNode | (unique, 0x1000025a, 4) (unique, 0x10000175, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3a1db0 | 166 |
| expr_333 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000192, 8), (unique, 0x1000019a, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3a1db0 | 167 |
| expr_335 | ExprNode | (unique, 0x100000cb, 4) (unique, 0x1000025a, 4), (unique, 0x1000025e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3a1db0 | 168 |
| expr_337 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4078, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3a1db0 | 169 |
| expr_339 | ExprNode | (unique, 0x1000025e, 4) (unique, 0x23d00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3a1db4 | 170 |
| expr_341 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x3a1db8 | 171 |
| expr_343 | ExprNode | None (ram, 0x3a1d4c, 1), (register, 0x105, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x3a1db8 | 172 |
| expr_345 | ExprNode | (unique, 0x100001da, 8) (unique, 0x3b500, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3a1dc0 | 173 |
| expr_347 | ExprNode | (unique, 0x56300, 4) (unique, 0x55e00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3a1dc4 | 174 |
| expr_349 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3a1dc8 | 175 |
| expr_351 | ExprNode | (unique, 0x3f800, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3a1dcc | 176 |
| expr_353 | ExprNode | (register, 0x4058, 4) (const, 0xfffffffc, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3a1dd4 | 177 |
| expr_355 | ExprNode | (register, 0x4050, 4) (const, 0x4, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3a1dd8 | 178 |
| expr_357 | ExprNode | (unique, 0x1000014a, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x3a1dd8 | 179 |
| expr_359 | ExprNode | None (ram, 0x3a1f2c, 1), (unique, 0x1000014a, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x3a1dd8 | 180 |
| expr_361 | ExprNode | (unique, 0x10000142, 4) (unique, 0x10000262, 4), (unique, 0x10000266, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3a1dd8 | 181 |
| expr_363 | ExprNode | (unique, 0x10000146, 4) (unique, 0x3f800, 4), (unique, 0x24300, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3a1dd8 | 182 |
| expr_365 | ExprNode | (unique, 0x1000014b, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3a1dd8 | 183 |
| expr_367 | ExprNode | (unique, 0x1000014f, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3a1dd8 | 184 |
| expr_369 | ExprNode | (unique, 0x10000153, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3a1dd8 | 185 |
| expr_371 | ExprNode | (unique, 0x10000262, 4) (unique, 0x56300, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3a1ddc | 186 |
| expr_373 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3a1de0 | 187 |
| expr_375 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0x1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3a1de4 | 188 |
| expr_377 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4070, 4), (const, 0x2, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3a1de8 | 189 |
| expr_379 | ExprNode | (unique, 0x50c00, 4) (unique, 0x78c00, 4), (const, 0x1, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3a1de8 | 190 |
| expr_381 | ExprNode | (register, 0x4070, 8) (unique, 0x50c00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3a1dec | 191 |
| expr_383 | ExprNode | (unique, 0x50c00, 4) (unique, 0x78c00, 4), (const, 0x1, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3a1dec | 192 |
| expr_385 | ExprNode | (register, 0x4080, 8) (unique, 0x50c00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3a1df0 | 193 |
| expr_387 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3a1df4 | 194 |
| expr_389 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x10000146, 4), (const, 0x2, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3a1dfc | 195 |
| expr_391 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4070, 8), (const, 0x... | — | — |
| stmt_392 | StmtNode | assignment | 0x3a1e00 | 196 |
| expr_393 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4080, 8), (const, 0x... | — | — |
| stmt_394 | StmtNode | load | 0x3a1e08 | 197 |
| expr_395 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3a1e08 | 198 |
| expr_397 | ExprNode | (register, 0x4070, 8) (unique, 0x24100, 8), (unique, 0x100000b3, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3a1e08 | 199 |
| expr_399 | ExprNode | (register, 0x4080, 8) (unique, 0x24100, 8), (unique, 0x3b500, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3a1e08 | 200 |
| expr_401 | ExprNode | (register, 0x4078, 4) (unique, 0x4fd00, 4), (unique, 0x100000af, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3a1e08 | 201 |
| expr_403 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x22f00, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3a1e08 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3a1e0c | 203 |
| expr_407 | ExprNode | (register, 0x4090, 4) (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3a1e10 | 204 |
| expr_409 | ExprNode | (unique, 0x50000, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3a1e10 | 205 |
| expr_411 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3a1e10 | 206 |
| expr_413 | ExprNode | (unique, 0x50400, 4) (unique, 0x10000099, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x3a1e10 | 207 |
| expr_415 | ExprNode | (unique, 0x10000099, 1) (unique, 0x4a100, 1), (unique, 0x50200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3a1e14 | 208 |
| expr_417 | ExprNode | (unique, 0x24300, 4) (unique, 0x50400, 4), (const, 0xf, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3a1e14 | 209 |
| expr_419 | ExprNode | (unique, 0x10000202, 8) (register, 0x4080, 8) | — | — |
| stmt_420 | StmtNode | load | 0x3a1e18 | 210 |
| expr_421 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4080, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3a1e18 | 211 |
| expr_423 | ExprNode | (register, 0x4080, 8) (unique, 0x10000202, 8), (unique, 0x1000020a, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3a1e18 | 212 |
| expr_425 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 4), (unique, 0x100000af, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3a1e18 | 213 |
| expr_427 | ExprNode | (register, 0x4090, 4) (register, 0x4090, 4), (unique, 0x22f00, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3a1e1c | 214 |
| expr_429 | ExprNode | (unique, 0x79a00, 4) (const, 0x4, 4), (register, 0x4078, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3a1e20 | 215 |
| expr_431 | ExprNode | (unique, 0x50000, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3a1e20 | 216 |
| expr_433 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3a1e20 | 217 |
| expr_435 | ExprNode | (unique, 0x50400, 4) (const, 0xf0f, 4), (unique, 0x50200, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3a1e24 | 218 |
| expr_437 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4078, 4), (const, 0x1f, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3a1e24 | 219 |
| expr_439 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3a1e24 | 220 |
| expr_441 | ExprNode | (unique, 0x4f200, 4) (unique, 0x24300, 4), (unique, 0x4f000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3a1e28 | 221 |
| expr_443 | ExprNode | (unique, 0x100000a7, 1) (unique, 0x100000a9, 1), (unique, 0x4a100, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x3a1e30 | 222 |
| expr_445 | ExprNode | (unique, 0x74800, 1) (unique, 0x100000a7, 1), (unique, 0x100000a8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a1be4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a1be4 | if ((unique, 0x31600, 1)) goto (ram, 0x3a1f5c, 1) |  | (ram, 0x3a1f5c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a1be8 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a1be8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a1f5c, 1) |  | (ram, 0x3a1f5c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a1bf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000e2, 8) | exact |
| 5 | 0x3a1bf4 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3a1bf8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x3a1bf8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 8 | 0x3a1bfc | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 9 | 0x3a1bfc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x3a1bfc | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0x817358, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0x817358, 8) | inferred |
| 11 | 0x3a1bfc | (unique, 0xe300, 8) = ptradd((unique, 0x100000da, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000da, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 12 | 0x3a1c00 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 13 | 0x3a1c04 | (unique, 0x55e00, 4) = int_mult((unique, 0x49a00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x49a00, 4), (unique, 0x48f00, 4) | inferred |
| 14 | 0x3a1c08 | if ((register, 0x108, 1)) goto (ram, 0x3a1c4c, 1) |  | (ram, 0x3a1c4c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x3a1c0c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 16 | 0x3a1c10 | if ((register, 0x108, 1)) goto (ram, 0x3a1c6c, 1) |  | (ram, 0x3a1c6c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x3a1c14 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 18 | 0x3a1c18 | if ((register, 0x108, 1)) goto (ram, 0x3a1ca4, 1) |  | (ram, 0x3a1ca4, 1), (register, 0x108, 1) | inferred |
| 19 | 0x3a1c1c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 20 | 0x3a1c20 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 21 | 0x3a1c24 | (unique, 0x30900, 4) = int_right((register, 0x4018, 4), (const, 0x10, 4)) | (unique, 0x30900, 4) | (register, 0x4018, 4), (const, 0x10, 4) | inferred |
| 22 | 0x3a1c24 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 23 | 0x3a1c24 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x3a1c24 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a1d10, 1) |  | (ram, 0x3a1d10, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x3a1c28 | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x7, 4) | exact |
| 26 | 0x3a1c2c | (unique, 0x56300, 4) = int_negate((unique, 0x22f00, 4)) | (unique, 0x56300, 4) | (unique, 0x22f00, 4) | inferred |
| 27 | 0x3a1c30 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x3a1c34 | (unique, 0x3f800, 4) = int_xor((unique, 0x24300, 4), (const, 0x7, 4)) | (unique, 0x3f800, 4) | (unique, 0x24300, 4), (const, 0x7, 4) | inferred |
| 29 | 0x3a1c38 | (register, 0x4058, 4) = copy((const, 0x7, 4)) | (register, 0x4058, 4) | (const, 0x7, 4) | inferred |
| 30 | 0x3a1c3c | (unique, 0x24300, 4) = int_and((unique, 0x10000170, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x10000170, 4), (const, 0x7, 4) | inferred |
| 31 | 0x3a1c40 | (register, 0x4060, 4) = copy((const, 0x1, 4)) | (register, 0x4060, 4) | (const, 0x1, 4) | inferred |
| 32 | 0x3a1c4c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 33 | 0x3a1c50 | (unique, 0x30900, 4) = int_right((register, 0x4018, 4), (const, 0x10, 4)) | (unique, 0x30900, 4) | (register, 0x4018, 4), (const, 0x10, 4) | inferred |
| 34 | 0x3a1c50 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 35 | 0x3a1c50 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 36 | 0x3a1c50 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a1dc0, 1) |  | (ram, 0x3a1dc0, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x3a1c54 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x3a1c58 | (register, 0x4070, 4) = int_and((unique, 0x10000142, 4), (const, 0x1, 4)) | (register, 0x4070, 4) | (unique, 0x10000142, 4), (const, 0x1, 4) | inferred |
| 39 | 0x3a1c5c | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 40 | 0x3a1c60 | (register, 0x4058, 4) = copy((const, 0x4, 4)) | (register, 0x4058, 4) | (const, 0x4, 4) | inferred |
| 41 | 0x3a1c64 | (unique, 0x10000266, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x10000266, 4) | (unique, 0x55e00, 4) | inferred |
| 42 | 0x3a1c6c | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 43 | 0x3a1c70 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x6, 4) | exact |
| 44 | 0x3a1c74 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x6, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x6, 4) | inferred |
| 45 | 0x3a1c78 | (unique, 0x30900, 4) = int_right((register, 0x4018, 4), (const, 0x10, 4)) | (unique, 0x30900, 4) | (register, 0x4018, 4), (const, 0x10, 4) | inferred |
| 46 | 0x3a1c78 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 47 | 0x3a1c78 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 48 | 0x3a1c78 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a1e7c, 1) |  | (ram, 0x3a1e7c, 1), (unique, 0x30c00, 1) | inferred |
| 49 | 0x3a1c7c | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x2, 4) | inferred |
| 50 | 0x3a1c80 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x6, 4) | exact |
| 51 | 0x3a1c84 | (unique, 0x56300, 4) = int_negate((unique, 0x22f00, 4)) | (unique, 0x56300, 4) | (unique, 0x22f00, 4) | inferred |
| 52 | 0x3a1c88 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 53 | 0x3a1c8c | (unique, 0x3f800, 4) = int_xor((unique, 0x24300, 4), (const, 0x6, 4)) | (unique, 0x3f800, 4) | (unique, 0x24300, 4), (const, 0x6, 4) | inferred |
| 54 | 0x3a1c90 | (register, 0x4060, 4) = copy((const, 0x2, 4)) | (register, 0x4060, 4) | (const, 0x2, 4) | inferred |
| 55 | 0x3a1c94 | (unique, 0x24300, 4) = int_and((unique, 0x1000015b, 4), (const, 0x6, 4)) | (unique, 0x24300, 4) | (unique, 0x1000015b, 4), (const, 0x6, 4) | inferred |
| 56 | 0x3a1c98 | (register, 0x4058, 4) = copy((const, 0x6, 4)) | (register, 0x4058, 4) | (const, 0x6, 4) | inferred |
| 57 | 0x3a1ca4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 58 | 0x3a1ca4 | if ((unique, 0x31500, 1)) goto (ram, 0x3a1f30, 1) |  | (ram, 0x3a1f30, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x3a1ca8 | (register, 0x40a0, 8) = int_zext((unique, 0x1000001e, 1)) | (register, 0x40a0, 8) | (unique, 0x1000001e, 1) | inferred |
| 60 | 0x3a1ca8 | (unique, 0x1000001e, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 8)) | (unique, 0x1000001e, 1) | (unique, 0x4a100, 1), (const, 0x3, 8) | inferred |
| 61 | 0x3a1cac | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0x1, 4) | exact |
| 62 | 0x3a1cac | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 63 | 0x3a1cb0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 64 | 0x3a1cb0 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 65 | 0x3a1cb4 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x3a1cb8 | (unique, 0x51700, 8) = int_mult((register, 0x40a0, 8), (register, 0x4048, 8)) | (unique, 0x51700, 8) | (register, 0x40a0, 8), (register, 0x4048, 8) | inferred |
| 67 | 0x3a1cb8 | (register, 0x40a8, 8) = ptradd((register, 0x4008, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 68 | 0x3a1cbc | (unique, 0x51700, 8) = int_mult((register, 0x40a0, 8), (register, 0x4040, 8)) | (unique, 0x51700, 8) | (register, 0x40a0, 8), (register, 0x4040, 8) | inferred |
| 69 | 0x3a1cbc | (register, 0x40b0, 8) = ptradd((register, 0x4008, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (register, 0x40b0, 8) | (register, 0x4008, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 70 | 0x3a1cc0 | (register, 0x40d0, 8) = int_2comp((register, 0x40a0, 8)) | (register, 0x40d0, 8) | (register, 0x40a0, 8) | inferred |
| 71 | 0x3a1cc4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x24100, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x24100, 8) | inferred |
| 72 | 0x3a1cc4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x24100, 8) | inferred |
| 73 | 0x3a1cc4 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 74 | 0x3a1cc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 75 | 0x3a1cd0 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x40b0, 8), (register, 0x40a0, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (r... | inferred |
| 76 | 0x3a1cd4 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x3a1cd8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x24100, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x24100, 8) | inferred |
| 78 | 0x3a1cd8 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x22f00, 4) | inferred |
| 79 | 0x3a1cd8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 80 | 0x3a1ce4 | (ram, 0x31bd80, 8)((register, 0x40a8, 8), (unique, 0x23700, 8), (register, 0x40a0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (r... | inferred |
| 81 | 0x3a1ce8 | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 82 | 0x3a1cf0 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 83 | 0x3a1cf4 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x10000276, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x10000276, 4) | inferred |
| 84 | 0x3a1cf4 | if ((unique, 0x2400, 1)) goto (ram, 0x3a1cd8, 1) |  | (ram, 0x3a1cd8, 1), (unique, 0x2400, 1) | inferred |
| 85 | 0x3a1cf4 | (unique, 0x10000276, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000276, 4) | (unique, 0x49a00, 4) | inferred |
| 86 | 0x3a1cf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000010a, 8) | exact |
| 87 | 0x3a1cf8 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x3a1cfc | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 89 | 0x3a1d00 | (unique, 0x24100, 8) = ptradd((register, 0x40b0, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 90 | 0x3a1d04 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 91 | 0x3a1d08 | if ((register, 0x105, 1)) goto (ram, 0x3a1cc4, 1) |  | (ram, 0x3a1cc4, 1), (register, 0x105, 1) | inferred |
| 92 | 0x3a1d10 | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x7, 4) | exact |
| 93 | 0x3a1d14 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 94 | 0x3a1d18 | (register, 0x4050, 4) = copy((const, 0x7, 4)) | (register, 0x4050, 4) | (const, 0x7, 4) | inferred |
| 95 | 0x3a1d20 | (register, 0x4060, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4060, 4) | (const, 0xffffffff, 4) | inferred |
| 96 | 0x3a1d24 | (unique, 0x10000174, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x10000174, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 97 | 0x3a1d24 | if ((unique, 0x10000174, 1)) goto (ram, 0x3a1f2c, 1) |  | (ram, 0x3a1f2c, 1), (unique, 0x10000174, 1) | inferred |
| 98 | 0x3a1d24 | (unique, 0x1000016c, 4) = phi((unique, 0x24300, 4), (unique, 0x3f800, 4)) | (unique, 0x1000016c, 4) | (unique, 0x24300, 4), (unique, 0x3f800, 4) | inferred |
| 99 | 0x3a1d24 | (unique, 0x10000170, 4) = phi((unique, 0x22f00, 4), (unique, 0x56300, 4)) | (unique, 0x10000170, 4) | (unique, 0x22f00, 4), (unique, 0x56300, 4) | inferred |
| 100 | 0x3a1d24 | (unique, 0x10000175, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (unique, 0x10000175, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 101 | 0x3a1d24 | (unique, 0x10000179, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (unique, 0x10000179, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 102 | 0x3a1d24 | (unique, 0x1000017d, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4)) | (unique, 0x1000017d, 4) | (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 103 | 0x3a1d28 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 104 | 0x3a1d2c | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0x1, 4) | exact |
| 105 | 0x3a1d30 | (unique, 0x50c00, 4) = int_right((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 106 | 0x3a1d30 | (register, 0x4078, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4078, 8) | (unique, 0x50c00, 4) | inferred |
| 107 | 0x3a1d34 | (unique, 0x50c00, 4) = int_right((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 108 | 0x3a1d34 | (register, 0x4080, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4080, 8) | (unique, 0x50c00, 4) | inferred |
| 109 | 0x3a1d38 | (register, 0x4070, 4) = copy((const, 0x0, 4)) | (register, 0x4070, 4) | (const, 0x0, 4) | inferred |
| 110 | 0x3a1d40 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 111 | 0x3a1d44 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 112 | 0x3a1d48 | (unique, 0x100001d2, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100001d2, 8) | (unique, 0x24100, 8) | inferred |
| 113 | 0x3a1d4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 114 | 0x3a1d4c | (register, 0x4078, 8) = phi((unique, 0x100001d2, 8), (unique, 0x100001da, 8)) | (register, 0x4078, 8) | (unique, 0x100001d2, 8), (unique, 0x100001da, 8) | inferred |
| 115 | 0x3a1d4c | (register, 0x4080, 8) = phi((unique, 0x24100, 8), (unique, 0x3b500, 8)) | (register, 0x4080, 8) | (unique, 0x24100, 8), (unique, 0x3b500, 8) | inferred |
| 116 | 0x3a1d4c | (register, 0x4048, 4) = phi((unique, 0x1000016c, 4), (unique, 0x100000cb, 4)) | (register, 0x4048, 4) | (unique, 0x1000016c, 4), (unique, 0x100000cb, 4) | inferred |
| 117 | 0x3a1d4c | (register, 0x4068, 4) = phi((unique, 0x24300, 4), (unique, 0x100000c7, 4)) | (register, 0x4068, 4) | (unique, 0x24300, 4), (unique, 0x100000c7, 4) | inferred |
| 118 | 0x3a1d4c | (register, 0x4070, 4) = phi((register, 0x4070, 4), (unique, 0x22f00, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (unique, 0x22f00, 4) | inferred |
| 119 | 0x3a1d50 | (register, 0x4090, 4) = copy((const, 0x0, 4)) | (register, 0x4090, 4) | (const, 0x0, 4) | inferred |
| 120 | 0x3a1d54 | (unique, 0x50000, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 121 | 0x3a1d54 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 122 | 0x3a1d54 | (unique, 0x50400, 4) = int_zext((unique, 0x10000098, 1)) | (unique, 0x50400, 4) | (unique, 0x10000098, 1) | inferred |
| 123 | 0x3a1d54 | (unique, 0x10000098, 1) = int_right((unique, 0x4a100, 1), (unique, 0x50200, 8)) | (unique, 0x10000098, 1) | (unique, 0x4a100, 1), (unique, 0x50200, 8) | inferred |
| 124 | 0x3a1d58 | (unique, 0x24300, 4) = int_and((unique, 0x50400, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x50400, 4), (const, 0x1, 4) | inferred |
| 125 | 0x3a1d58 | (unique, 0x100001e2, 8) = copy((register, 0x4080, 8)) | (unique, 0x100001e2, 8) | (register, 0x4080, 8) | inferred |
| 126 | 0x3a1d5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 127 | 0x3a1d5c | (register, 0x4080, 8) = phi((unique, 0x100001e2, 8), (unique, 0x100001ea, 8)) | (register, 0x4080, 8) | (unique, 0x100001e2, 8), (unique, 0x100001ea, 8) | inferred |
| 128 | 0x3a1d5c | (register, 0x4068, 4) = phi((register, 0x4068, 4), (unique, 0x100000c7, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (unique, 0x100000c7, 4) | inferred |
| 129 | 0x3a1d5c | (register, 0x4090, 4) = phi((register, 0x4090, 4), (unique, 0x22f00, 4)) | (register, 0x4090, 4) | (register, 0x4090, 4), (unique, 0x22f00, 4) | inferred |
| 130 | 0x3a1d60 | (unique, 0x79a00, 4) = (const, 0x7, 4) - (register, 0x4068, 4) | (unique, 0x79a00, 4) | (const, 0x7, 4), (register, 0x4068, 4) | exact |
| 131 | 0x3a1d64 | (unique, 0x50000, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 132 | 0x3a1d64 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 133 | 0x3a1d64 | (unique, 0x50400, 4) = int_right((const, 0x7f7f, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x7f7f, 4), (unique, 0x50200, 8) | inferred |
| 134 | 0x3a1d68 | (unique, 0x4ee00, 4) = int_and((register, 0x4068, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4068, 4), (const, 0x1f, 4) | inferred |
| 135 | 0x3a1d68 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 136 | 0x3a1d68 | (unique, 0x4f200, 4) = int_left((unique, 0x24300, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x24300, 4), (unique, 0x4f000, 8) | inferred |
| 137 | 0x3a1d6c | (unique, 0x1000009f, 1) = int_and((unique, 0x100000a1, 1), (unique, 0x4a100, 1)) | (unique, 0x1000009f, 1) | (unique, 0x100000a1, 1), (unique, 0x4a100, 1) | inferred |
| 138 | 0x3a1d74 | (unique, 0x74800, 1) = int_or((unique, 0x1000009f, 1), (unique, 0x100000a0, 1)) | (unique, 0x74800, 1) | (unique, 0x1000009f, 1), (unique, 0x100000a0, 1) | inferred |
| 139 | 0x3a1d78 | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (unique, 0x1000017d, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (unique, 0x1000017d, 4) | exact |
| 140 | 0x3a1d7c | (register, 0x108, 1) = int_notequal((register, 0x4068, 4), (unique, 0x10000179, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (unique, 0x10000179, 4) | inferred |
| 141 | 0x3a1d80 | (unique, 0x22f00, 4) = (register, 0x4090, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4090, 4), (const, 0x1, 4) | exact |
| 142 | 0x3a1d84 | (register, 0x4020, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4020, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 143 | 0x3a1d84 | *((register, 0x4080, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x74800, 1) | exact |
| 144 | 0x3a1d84 | (unique, 0x100000a0, 1) = subpiece((unique, 0x4f200, 4), (const, 0x0, 4)) | (unique, 0x100000a0, 1) | (unique, 0x4f200, 4), (const, 0x0, 4) | inferred |
| 145 | 0x3a1d84 | (unique, 0x100000a1, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x100000a1, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 146 | 0x3a1d88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 147 | 0x3a1d88 | (unique, 0x100001a2, 8) = copy((register, 0x4020, 8)) | (unique, 0x100001a2, 8) | (register, 0x4020, 8) | inferred |
| 148 | 0x3a1d88 | (unique, 0x10000252, 4) = copy((unique, 0x10000175, 4)) | (unique, 0x10000252, 4) | (unique, 0x10000175, 4) | inferred |
| 149 | 0x3a1d8c | (unique, 0x3b500, 8) = phi((unique, 0x100001a2, 8), (unique, 0x100001aa, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001a2, 8), (unique, 0x100001aa, 8) | inferred |
| 150 | 0x3a1d8c | (unique, 0x100000c7, 4) = phi((unique, 0x10000252, 4), (unique, 0x10000256, 4)) | (unique, 0x100000c7, 4) | (unique, 0x10000252, 4), (unique, 0x10000256, 4) | inferred |
| 151 | 0x3a1d8c | (unique, 0x100001aa, 8) = copy((register, 0x4080, 8)) | (unique, 0x100001aa, 8) | (register, 0x4080, 8) | inferred |
| 152 | 0x3a1d8c | (unique, 0x10000256, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000256, 4) | (unique, 0x23d00, 4) | inferred |
| 153 | 0x3a1d94 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x10000272, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x10000272, 4) | inferred |
| 154 | 0x3a1d94 | if ((unique, 0x2400, 1)) goto (ram, 0x3a1d5c, 1) |  | (ram, 0x3a1d5c, 1), (unique, 0x2400, 1) | inferred |
| 155 | 0x3a1d94 | (unique, 0x100001ea, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100001ea, 8) | (unique, 0x3b500, 8) | inferred |
| 156 | 0x3a1d94 | (unique, 0x10000272, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000272, 4) | (unique, 0x49a00, 4) | inferred |
| 157 | 0x3a1d98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 158 | 0x3a1d98 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x3a1d9c | (register, 0x4000, 8) = ptradd((register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 160 | 0x3a1da0 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (unique, 0x1000017d, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (unique, 0x1000017d, 4) | exact |
| 161 | 0x3a1da4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (unique, 0x10000179, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x10000179, 4) | inferred |
| 162 | 0x3a1da8 | (unique, 0x22f00, 4) = (register, 0x4070, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4070, 4), (const, 0x1, 4) | exact |
| 163 | 0x3a1dac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 164 | 0x3a1dac | (unique, 0x10000192, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8) | inferred |
| 165 | 0x3a1dac | (unique, 0x1000025a, 4) = copy((unique, 0x10000175, 4)) | (unique, 0x1000025a, 4) | (unique, 0x10000175, 4) | inferred |
| 166 | 0x3a1db0 | (unique, 0x3b500, 8) = phi((unique, 0x10000192, 8), (unique, 0x1000019a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000192, 8), (unique, 0x1000019a, 8) | inferred |
| 167 | 0x3a1db0 | (unique, 0x100000cb, 4) = phi((unique, 0x1000025a, 4), (unique, 0x1000025e, 4)) | (unique, 0x100000cb, 4) | (unique, 0x1000025a, 4), (unique, 0x1000025e, 4) | inferred |
| 168 | 0x3a1db0 | (unique, 0x1000019a, 8) = copy((register, 0x4078, 8)) | (unique, 0x1000019a, 8) | (register, 0x4078, 8) | inferred |
| 169 | 0x3a1db0 | (unique, 0x1000025e, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000025e, 4) | (unique, 0x23d00, 4) | inferred |
| 170 | 0x3a1db4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 171 | 0x3a1db8 | if ((register, 0x105, 1)) goto (ram, 0x3a1d4c, 1) |  | (ram, 0x3a1d4c, 1), (register, 0x105, 1) | inferred |
| 172 | 0x3a1db8 | (unique, 0x100001da, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100001da, 8) | (unique, 0x3b500, 8) | inferred |
| 173 | 0x3a1dc0 | (unique, 0x56300, 4) = int_negate((unique, 0x55e00, 4)) | (unique, 0x56300, 4) | (unique, 0x55e00, 4) | inferred |
| 174 | 0x3a1dc4 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 175 | 0x3a1dc8 | (unique, 0x3f800, 4) = int_xor((unique, 0x24300, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 176 | 0x3a1dcc | (register, 0x4058, 4) = copy((const, 0xfffffffc, 4)) | (register, 0x4058, 4) | (const, 0xfffffffc, 4) | inferred |
| 177 | 0x3a1dd4 | (register, 0x4050, 4) = copy((const, 0x4, 4)) | (register, 0x4050, 4) | (const, 0x4, 4) | inferred |
| 178 | 0x3a1dd8 | (unique, 0x1000014a, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x1000014a, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 179 | 0x3a1dd8 | if ((unique, 0x1000014a, 1)) goto (ram, 0x3a1f2c, 1) |  | (ram, 0x3a1f2c, 1), (unique, 0x1000014a, 1) | inferred |
| 180 | 0x3a1dd8 | (unique, 0x10000142, 4) = phi((unique, 0x10000262, 4), (unique, 0x10000266, 4)) | (unique, 0x10000142, 4) | (unique, 0x10000262, 4), (unique, 0x10000266, 4) | inferred |
| 181 | 0x3a1dd8 | (unique, 0x10000146, 4) = phi((unique, 0x3f800, 4), (unique, 0x24300, 4)) | (unique, 0x10000146, 4) | (unique, 0x3f800, 4), (unique, 0x24300, 4) | inferred |
| 182 | 0x3a1dd8 | (unique, 0x1000014b, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (unique, 0x1000014b, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 183 | 0x3a1dd8 | (unique, 0x1000014f, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (unique, 0x1000014f, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 184 | 0x3a1dd8 | (unique, 0x10000153, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (unique, 0x10000153, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 185 | 0x3a1dd8 | (unique, 0x10000262, 4) = copy((unique, 0x56300, 4)) | (unique, 0x10000262, 4) | (unique, 0x56300, 4) | inferred |
| 186 | 0x3a1ddc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 187 | 0x3a1de0 | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0x1, 4) | exact |
| 188 | 0x3a1de4 | (unique, 0x4fd00, 4) = int_left((register, 0x4070, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4070, 4), (const, 0x2, 4) | inferred |
| 189 | 0x3a1de8 | (unique, 0x50c00, 4) = int_right((unique, 0x78c00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x78c00, 4), (const, 0x1, 4) | inferred |
| 190 | 0x3a1de8 | (register, 0x4070, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4070, 8) | (unique, 0x50c00, 4) | inferred |
| 191 | 0x3a1dec | (unique, 0x50c00, 4) = int_right((unique, 0x78c00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x78c00, 4), (const, 0x1, 4) | inferred |
| 192 | 0x3a1dec | (register, 0x4080, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4080, 8) | (unique, 0x50c00, 4) | inferred |
| 193 | 0x3a1df0 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 194 | 0x3a1df4 | (unique, 0x4fd00, 4) = int_left((unique, 0x10000146, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x10000146, 4), (const, 0x2, 4) | inferred |
| 195 | 0x3a1dfc | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 196 | 0x3a1e00 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 197 | 0x3a1e08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 198 | 0x3a1e08 | (register, 0x4070, 8) = phi((unique, 0x24100, 8), (unique, 0x100000b3, 8)) | (register, 0x4070, 8) | (unique, 0x24100, 8), (unique, 0x100000b3, 8) | inferred |
| 199 | 0x3a1e08 | (register, 0x4080, 8) = phi((unique, 0x24100, 8), (unique, 0x3b500, 8)) | (register, 0x4080, 8) | (unique, 0x24100, 8), (unique, 0x3b500, 8) | inferred |
| 200 | 0x3a1e08 | (register, 0x4078, 4) = phi((unique, 0x4fd00, 4), (unique, 0x100000af, 4)) | (register, 0x4078, 4) | (unique, 0x4fd00, 4), (unique, 0x100000af, 4) | inferred |
| 201 | 0x3a1e08 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 202 | 0x3a1e08 | (register, 0x4040, 4) = phi((unique, 0x4fd00, 4), (unique, 0x3b200, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (unique, 0x3b200, 4) | inferred |
| 203 | 0x3a1e0c | (register, 0x4090, 4) = copy((const, 0x0, 4)) | (register, 0x4090, 4) | (const, 0x0, 4) | inferred |
| 204 | 0x3a1e10 | (unique, 0x50000, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 205 | 0x3a1e10 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 206 | 0x3a1e10 | (unique, 0x50400, 4) = int_zext((unique, 0x10000099, 1)) | (unique, 0x50400, 4) | (unique, 0x10000099, 1) | inferred |
| 207 | 0x3a1e10 | (unique, 0x10000099, 1) = int_right((unique, 0x4a100, 1), (unique, 0x50200, 8)) | (unique, 0x10000099, 1) | (unique, 0x4a100, 1), (unique, 0x50200, 8) | inferred |
| 208 | 0x3a1e14 | (unique, 0x24300, 4) = int_and((unique, 0x50400, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x50400, 4), (const, 0xf, 4) | inferred |
| 209 | 0x3a1e14 | (unique, 0x10000202, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000202, 8) | (register, 0x4080, 8) | inferred |
| 210 | 0x3a1e18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 211 | 0x3a1e18 | (register, 0x4080, 8) = phi((unique, 0x10000202, 8), (unique, 0x1000020a, 8)) | (register, 0x4080, 8) | (unique, 0x10000202, 8), (unique, 0x1000020a, 8) | inferred |
| 212 | 0x3a1e18 | (register, 0x4078, 4) = phi((register, 0x4078, 4), (unique, 0x100000af, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (unique, 0x100000af, 4) | inferred |
| 213 | 0x3a1e18 | (register, 0x4090, 4) = phi((register, 0x4090, 4), (unique, 0x22f00, 4)) | (register, 0x4090, 4) | (register, 0x4090, 4), (unique, 0x22f00, 4) | inferred |
| 214 | 0x3a1e1c | (unique, 0x79a00, 4) = (const, 0x4, 4) - (register, 0x4078, 4) | (unique, 0x79a00, 4) | (const, 0x4, 4), (register, 0x4078, 4) | exact |
| 215 | 0x3a1e20 | (unique, 0x50000, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 216 | 0x3a1e20 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 217 | 0x3a1e20 | (unique, 0x50400, 4) = int_right((const, 0xf0f, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0xf0f, 4), (unique, 0x50200, 8) | inferred |
| 218 | 0x3a1e24 | (unique, 0x4ee00, 4) = int_and((register, 0x4078, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4078, 4), (const, 0x1f, 4) | inferred |
| 219 | 0x3a1e24 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 220 | 0x3a1e24 | (unique, 0x4f200, 4) = int_left((unique, 0x24300, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x24300, 4), (unique, 0x4f000, 8) | inferred |
| 221 | 0x3a1e28 | (unique, 0x100000a7, 1) = int_and((unique, 0x100000a9, 1), (unique, 0x4a100, 1)) | (unique, 0x100000a7, 1) | (unique, 0x100000a9, 1), (unique, 0x4a100, 1) | inferred |
| 222 | 0x3a1e30 | (unique, 0x74800, 1) = int_or((unique, 0x100000a7, 1), (unique, 0x100000a8, 1)) | (unique, 0x74800, 1) | (unique, 0x100000a7, 1), (unique, 0x100000a8, 1) | inferred |
| 223 | 0x3a1e34 | (unique, 0x23d00, 4) = (register, 0x4078, 4) + (unique, 0x10000153, 4) | (unique, 0x23d00, 4) | (register, 0x4078, 4), (unique, 0x10000153, 4) | exact |
| 224 | 0x3a1e38 | (register, 0x108, 1) = int_notequal((register, 0x4078, 4), (unique, 0x1000014f, 4)) | (register, 0x108, 1) | (register, 0x4078, 4), (unique, 0x1000014f, 4) | inferred |
| 225 | 0x3a1e3c | (unique, 0x22f00, 4) = (register, 0x4090, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4090, 4), (const, 0x1, 4) | exact |
| 226 | 0x3a1e40 | (register, 0x4020, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4020, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 227 | 0x3a1e40 | *((register, 0x4080, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x74800, 1) | exact |
| 228 | 0x3a1e40 | (unique, 0x100000a8, 1) = subpiece((unique, 0x4f200, 4), (const, 0x0, 4)) | (unique, 0x100000a8, 1) | (unique, 0x4f200, 4), (const, 0x0, 4) | inferred |
| 229 | 0x3a1e40 | (unique, 0x100000a9, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x100000a9, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 230 | 0x3a1e44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 231 | 0x3a1e44 | (unique, 0x100001c2, 8) = copy((register, 0x4020, 8)) | (unique, 0x100001c2, 8) | (register, 0x4020, 8) | inferred |
| 232 | 0x3a1e44 | (unique, 0x10000212, 4) = copy((unique, 0x1000014b, 4)) | (unique, 0x10000212, 4) | (unique, 0x1000014b, 4) | inferred |
| 233 | 0x3a1e48 | (unique, 0x3b500, 8) = phi((unique, 0x100001c2, 8), (unique, 0x100001ca, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001c2, 8), (unique, 0x100001ca, 8) | inferred |
| 234 | 0x3a1e48 | (unique, 0x100000af, 4) = phi((unique, 0x10000212, 4), (unique, 0x10000216, 4)) | (unique, 0x100000af, 4) | (unique, 0x10000212, 4), (unique, 0x10000216, 4) | inferred |
| 235 | 0x3a1e48 | (unique, 0x100001ca, 8) = copy((register, 0x4080, 8)) | (unique, 0x100001ca, 8) | (register, 0x4080, 8) | inferred |
| 236 | 0x3a1e48 | (unique, 0x10000216, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000216, 4) | (unique, 0x23d00, 4) | inferred |
| 237 | 0x3a1e50 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x1000026a, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x1000026a, 4) | inferred |
| 238 | 0x3a1e50 | if ((unique, 0x2400, 1)) goto (ram, 0x3a1e18, 1) |  | (ram, 0x3a1e18, 1), (unique, 0x2400, 1) | inferred |
| 239 | 0x3a1e50 | (unique, 0x1000020a, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000020a, 8) | (unique, 0x3b500, 8) | inferred |
| 240 | 0x3a1e50 | (unique, 0x1000026a, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x1000026a, 4) | (unique, 0x49a00, 4) | inferred |
| 241 | 0x3a1e54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 242 | 0x3a1e54 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 243 | 0x3a1e58 | (register, 0x4000, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 244 | 0x3a1e5c | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x10000153, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x10000153, 4) | exact |
| 245 | 0x3a1e60 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (unique, 0x1000014f, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (unique, 0x1000014f, 4) | inferred |
| 246 | 0x3a1e64 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 247 | 0x3a1e68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 248 | 0x3a1e68 | (unique, 0x1000018a, 4) = copy((unique, 0x1000014b, 4)) | (unique, 0x1000018a, 4) | (unique, 0x1000014b, 4) | inferred |
| 249 | 0x3a1e68 | (unique, 0x1000021a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8) | inferred |
| 250 | 0x3a1e6c | (unique, 0x3b200, 4) = phi((unique, 0x1000018a, 4), (unique, 0x1000018e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000018a, 4), (unique, 0x1000018e, 4) | inferred |
| 251 | 0x3a1e6c | (unique, 0x1000022a, 8) = phi((unique, 0x1000021a, 8), (unique, 0x10000222, 8)) | (unique, 0x1000022a, 8) | (unique, 0x1000021a, 8), (unique, 0x10000222, 8) | inferred |
| 252 | 0x3a1e6c | (unique, 0x1000018e, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000018e, 4) | (unique, 0x23d00, 4) | inferred |
| 253 | 0x3a1e6c | (unique, 0x10000222, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000222, 8) | (register, 0x4070, 8) | inferred |
| 254 | 0x3a1e6c | (unique, 0x100000b3, 8) = copy((unique, 0x1000022a, 8)) | (unique, 0x100000b3, 8) | (unique, 0x1000022a, 8) | inferred |
| 255 | 0x3a1e70 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 256 | 0x3a1e74 | if ((register, 0x105, 1)) goto (ram, 0x3a1e08, 1) |  | (ram, 0x3a1e08, 1), (register, 0x105, 1) | inferred |
| 257 | 0x3a1e7c | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x2, 4) | inferred |
| 258 | 0x3a1e80 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x6, 4) | exact |
| 259 | 0x3a1e84 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 260 | 0x3a1e88 | (register, 0x4060, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4060, 4) | (const, 0xfffffffe, 4) | inferred |
| 261 | 0x3a1e90 | (register, 0x4050, 4) = copy((const, 0x6, 4)) | (register, 0x4050, 4) | (const, 0x6, 4) | inferred |
| 262 | 0x3a1e94 | (unique, 0x1000015f, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x1000015f, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 263 | 0x3a1e94 | if ((unique, 0x1000015f, 1)) goto (ram, 0x3a1f2c, 1) |  | (ram, 0x3a1f2c, 1), (unique, 0x1000015f, 1) | inferred |
| 264 | 0x3a1e94 | (unique, 0x10000157, 4) = phi((unique, 0x24300, 4), (unique, 0x3f800, 4)) | (unique, 0x10000157, 4) | (unique, 0x24300, 4), (unique, 0x3f800, 4) | inferred |
| 265 | 0x3a1e94 | (unique, 0x1000015b, 4) = phi((unique, 0x22f00, 4), (unique, 0x56300, 4)) | (unique, 0x1000015b, 4) | (unique, 0x22f00, 4), (unique, 0x56300, 4) | inferred |
| 266 | 0x3a1e94 | (unique, 0x10000160, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (unique, 0x10000160, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 267 | 0x3a1e94 | (unique, 0x10000164, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (unique, 0x10000164, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 268 | 0x3a1e94 | (unique, 0x10000168, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4)) | (unique, 0x10000168, 4) | (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 269 | 0x3a1e98 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 270 | 0x3a1e9c | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0x1, 4) | exact |
| 271 | 0x3a1ea0 | (unique, 0x50c00, 4) = int_right((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 272 | 0x3a1ea0 | (register, 0x4078, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4078, 8) | (unique, 0x50c00, 4) | inferred |
| 273 | 0x3a1ea4 | (unique, 0x50c00, 4) = int_right((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 274 | 0x3a1ea4 | (register, 0x4080, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4080, 8) | (unique, 0x50c00, 4) | inferred |
| 275 | 0x3a1ea8 | (register, 0x4070, 4) = copy((const, 0x0, 4)) | (register, 0x4070, 4) | (const, 0x0, 4) | inferred |
| 276 | 0x3a1eb0 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 277 | 0x3a1eb4 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 278 | 0x3a1ebc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 279 | 0x3a1ebc | (register, 0x4078, 8) = phi((unique, 0x24100, 8), (unique, 0x100000bf, 8)) | (register, 0x4078, 8) | (unique, 0x24100, 8), (unique, 0x100000bf, 8) | inferred |
| 280 | 0x3a1ebc | (register, 0x4080, 8) = phi((unique, 0x24100, 8), (unique, 0x3b500, 8)) | (register, 0x4080, 8) | (unique, 0x24100, 8), (unique, 0x3b500, 8) | inferred |
| 281 | 0x3a1ebc | (register, 0x4048, 4) = phi((unique, 0x10000157, 4), (unique, 0x3b200, 4)) | (register, 0x4048, 4) | (unique, 0x10000157, 4), (unique, 0x3b200, 4) | inferred |
| 282 | 0x3a1ebc | (register, 0x4068, 4) = phi((unique, 0x24300, 4), (unique, 0x100000bb, 4)) | (register, 0x4068, 4) | (unique, 0x24300, 4), (unique, 0x100000bb, 4) | inferred |
| 283 | 0x3a1ebc | (register, 0x4070, 4) = phi((register, 0x4070, 4), (unique, 0x22f00, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (unique, 0x22f00, 4) | inferred |
| 284 | 0x3a1ec0 | (register, 0x4090, 4) = copy((const, 0x0, 4)) | (register, 0x4090, 4) | (const, 0x0, 4) | inferred |
| 285 | 0x3a1ec4 | (unique, 0x50000, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 286 | 0x3a1ec4 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 287 | 0x3a1ec4 | (unique, 0x50400, 4) = int_zext((unique, 0x1000009e, 1)) | (unique, 0x50400, 4) | (unique, 0x1000009e, 1) | inferred |
| 288 | 0x3a1ec4 | (unique, 0x1000009e, 1) = int_right((unique, 0x4a100, 1), (unique, 0x50200, 8)) | (unique, 0x1000009e, 1) | (unique, 0x4a100, 1), (unique, 0x50200, 8) | inferred |
| 289 | 0x3a1ec8 | (unique, 0x24300, 4) = int_and((unique, 0x50400, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x50400, 4), (const, 0x3, 4) | inferred |
| 290 | 0x3a1ec8 | (unique, 0x100001f2, 8) = copy((register, 0x4080, 8)) | (unique, 0x100001f2, 8) | (register, 0x4080, 8) | inferred |
| 291 | 0x3a1ecc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 292 | 0x3a1ecc | (register, 0x4080, 8) = phi((unique, 0x100001f2, 8), (unique, 0x100001fa, 8)) | (register, 0x4080, 8) | (unique, 0x100001f2, 8), (unique, 0x100001fa, 8) | inferred |
| 293 | 0x3a1ecc | (register, 0x4068, 4) = phi((register, 0x4068, 4), (unique, 0x100000bb, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (unique, 0x100000bb, 4) | inferred |
| 294 | 0x3a1ecc | (register, 0x4090, 4) = phi((register, 0x4090, 4), (unique, 0x22f00, 4)) | (register, 0x4090, 4) | (register, 0x4090, 4), (unique, 0x22f00, 4) | inferred |
| 295 | 0x3a1ed0 | (unique, 0x79a00, 4) = (const, 0x6, 4) - (register, 0x4068, 4) | (unique, 0x79a00, 4) | (const, 0x6, 4), (register, 0x4068, 4) | exact |
| 296 | 0x3a1ed4 | (unique, 0x50000, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 297 | 0x3a1ed4 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 298 | 0x3a1ed4 | (unique, 0x50400, 4) = int_right((const, 0x3f3f, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x3f3f, 4), (unique, 0x50200, 8) | inferred |
| 299 | 0x3a1ed8 | (unique, 0x4ee00, 4) = int_and((register, 0x4068, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4068, 4), (const, 0x1f, 4) | inferred |
| 300 | 0x3a1ed8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 301 | 0x3a1ed8 | (unique, 0x4f200, 4) = int_left((unique, 0x24300, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x24300, 4), (unique, 0x4f000, 8) | inferred |
| 302 | 0x3a1edc | (unique, 0x100000ab, 1) = int_and((unique, 0x100000ad, 1), (unique, 0x4a100, 1)) | (unique, 0x100000ab, 1) | (unique, 0x100000ad, 1), (unique, 0x4a100, 1) | inferred |
| 303 | 0x3a1ee4 | (unique, 0x74800, 1) = int_or((unique, 0x100000ab, 1), (unique, 0x100000ac, 1)) | (unique, 0x74800, 1) | (unique, 0x100000ab, 1), (unique, 0x100000ac, 1) | inferred |
| 304 | 0x3a1ee8 | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (unique, 0x10000168, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (unique, 0x10000168, 4) | exact |
| 305 | 0x3a1eec | (register, 0x108, 1) = int_notequal((register, 0x4068, 4), (unique, 0x10000164, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (unique, 0x10000164, 4) | inferred |
| 306 | 0x3a1ef0 | (unique, 0x22f00, 4) = (register, 0x4090, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4090, 4), (const, 0x1, 4) | exact |
| 307 | 0x3a1ef4 | (register, 0x4020, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4020, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 308 | 0x3a1ef4 | *((register, 0x4080, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x74800, 1) | exact |
| 309 | 0x3a1ef4 | (unique, 0x100000ac, 1) = subpiece((unique, 0x4f200, 4), (const, 0x0, 4)) | (unique, 0x100000ac, 1) | (unique, 0x4f200, 4), (const, 0x0, 4) | inferred |
| 310 | 0x3a1ef4 | (unique, 0x100000ad, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x100000ad, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 311 | 0x3a1ef8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 312 | 0x3a1ef8 | (unique, 0x100001b2, 8) = copy((register, 0x4020, 8)) | (unique, 0x100001b2, 8) | (register, 0x4020, 8) | inferred |
| 313 | 0x3a1ef8 | (unique, 0x10000232, 4) = copy((unique, 0x10000160, 4)) | (unique, 0x10000232, 4) | (unique, 0x10000160, 4) | inferred |
| 314 | 0x3a1efc | (unique, 0x3b500, 8) = phi((unique, 0x100001b2, 8), (unique, 0x100001ba, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001b2, 8), (unique, 0x100001ba, 8) | inferred |
| 315 | 0x3a1efc | (unique, 0x100000bb, 4) = phi((unique, 0x10000232, 4), (unique, 0x10000236, 4)) | (unique, 0x100000bb, 4) | (unique, 0x10000232, 4), (unique, 0x10000236, 4) | inferred |
| 316 | 0x3a1efc | (unique, 0x100001ba, 8) = copy((register, 0x4080, 8)) | (unique, 0x100001ba, 8) | (register, 0x4080, 8) | inferred |
| 317 | 0x3a1efc | (unique, 0x10000236, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000236, 4) | (unique, 0x23d00, 4) | inferred |
| 318 | 0x3a1f04 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x1000026e, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x1000026e, 4) | inferred |
| 319 | 0x3a1f04 | if ((unique, 0x2400, 1)) goto (ram, 0x3a1ecc, 1) |  | (ram, 0x3a1ecc, 1), (unique, 0x2400, 1) | inferred |
| 320 | 0x3a1f04 | (unique, 0x100001fa, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100001fa, 8) | (unique, 0x3b500, 8) | inferred |
| 321 | 0x3a1f04 | (unique, 0x1000026e, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x1000026e, 4) | (unique, 0x49a00, 4) | inferred |
| 322 | 0x3a1f08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 323 | 0x3a1f08 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 324 | 0x3a1f0c | (register, 0x4000, 8) = ptradd((register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 325 | 0x3a1f10 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (unique, 0x10000168, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (unique, 0x10000168, 4) | exact |
| 326 | 0x3a1f14 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (unique, 0x10000164, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x10000164, 4) | inferred |
| 327 | 0x3a1f18 | (unique, 0x22f00, 4) = (register, 0x4070, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4070, 4), (const, 0x1, 4) | exact |
| 328 | 0x3a1f1c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 329 | 0x3a1f1c | (unique, 0x10000182, 4) = copy((unique, 0x10000160, 4)) | (unique, 0x10000182, 4) | (unique, 0x10000160, 4) | inferred |
| 330 | 0x3a1f1c | (unique, 0x1000023a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8) | inferred |
| 331 | 0x3a1f20 | (unique, 0x3b200, 4) = phi((unique, 0x10000182, 4), (unique, 0x10000186, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000182, 4), (unique, 0x10000186, 4) | inferred |
| 332 | 0x3a1f20 | (unique, 0x1000024a, 8) = phi((unique, 0x1000023a, 8), (unique, 0x10000242, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000023a, 8), (unique, 0x10000242, 8) | inferred |
| 333 | 0x3a1f20 | (unique, 0x10000186, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000186, 4) | (unique, 0x23d00, 4) | inferred |
| 334 | 0x3a1f20 | (unique, 0x10000242, 8) = copy((register, 0x4078, 8)) | (unique, 0x10000242, 8) | (register, 0x4078, 8) | inferred |
| 335 | 0x3a1f20 | (unique, 0x100000bf, 8) = copy((unique, 0x1000024a, 8)) | (unique, 0x100000bf, 8) | (unique, 0x1000024a, 8) | inferred |
| 336 | 0x3a1f24 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 337 | 0x3a1f28 | if ((register, 0x105, 1)) goto (ram, 0x3a1ebc, 1) |  | (ram, 0x3a1ebc, 1), (register, 0x105, 1) | inferred |
| 338 | 0x3a1f2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 339 | 0x3a1f2c | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 340 | 0x3a1f2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 341 | 0x3a1f30 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 342 | 0x3a1f30 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 343 | 0x3a1f34 | (register, 0x4040, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4040, 8) | (unique, 0x55e00, 4) | inferred |
| 344 | 0x3a1f38 | *((unique, 0x10000132, 8)) = (unique, 0x55e00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000132, 8), (unique, 0x55e00, 4) | exact |
| 345 | 0x3a1f38 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 346 | 0x3a1f3c | if ((register, 0x105, 1)) goto (ram, 0x3a1f4c, 1) |  | (ram, 0x3a1f4c, 1), (register, 0x105, 1) | inferred |
| 347 | 0x3a1f40 | (register, 0x4048, 8) = int_zext((unique, 0x10000093, 1)) | (register, 0x4048, 8) | (unique, 0x10000093, 1) | inferred |
| 348 | 0x3a1f40 | (unique, 0x10000093, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 8)) | (unique, 0x10000093, 1) | (unique, 0x4a100, 1), (const, 0x3, 8) | inferred |
| 349 | 0x3a1f44 | (register, 0x4040, 8) = int_mult((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 350 | 0x3a1f48 | branch((ram, 0x3a1f58, 1)) |  | (ram, 0x3a1f58, 1) | inferred |
| 351 | 0x3a1f50 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (register, 0x4040, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 352 | 0x3a1f50 | (register, 0x4040, 8) = (unique, 0x51700, 8) + (const, 0x7, 8) | (register, 0x4040, 8) | (unique, 0x51700, 8), (const, 0x7, 8) | exact |
| 353 | 0x3a1f54 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 354 | 0x3a1f58 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 355 | 0x3a1f58 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 356 | 0x3a1f58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 357 | 0x3a1f74 | return  |  | (const, 0x0, 8) | inferred |
| 358 | 0x3a1f74 | return  |  | (const, 0x0, 8) | inferred |
| 359 | 0x3a1f74 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x3a1bc4\n0x3a1be4"]
    BB1["Block 1\n0x3a1f5c\n0x3a1f74"]
    BB2["Block 2\n0x3a1be8\n0x3a1be8"]
    BB3["Block 3\n0x3a1f5c\n0x3a1f74"]
    BB4["Block 4\n0x3a1bec\n0x3a1c08"]
    BB5["Block 5\n0x3a1c4c\n0x3a1c50"]
    BB6["Block 6\n0x3a1dc0\n0x3a1dd8"]
    BB7["Block 7\n0x3a1c54\n0x3a1c64"]
    BB8["Block 8\n0x3a1dd8\n0x3a1dd8"]
    BB9["Block 9\n0x3a1ddc\n0x3a1e04"]
    BB10["Block 10\n0x3a1e08\n0x3a1e14"]
    BB11["Block 11\n0x3a1e18\n0x3a1e44"]
    BB12["Block 12\n0x3a1e44\n0x3a1e48"]
    BB13["Block 13\n0x3a1e48\n0x3a1e50"]
    BB14["Block 14\n0x3a1e54\n0x3a1e68"]
    BB15["Block 15\n0x3a1e68\n0x3a1e6c"]
    BB16["Block 16\n0x3a1e6c\n0x3a1e74"]
    BB17["Block 17\n0x3a1c0c\n0x3a1c10"]
    BB18["Block 18\n0x3a1c6c\n0x3a1c78"]
    BB19["Block 19\n0x3a1e7c\n0x3a1e94"]
    BB20["Block 20\n0x3a1c7c\n0x3a1c9c"]
    BB21["Block 21\n0x3a1e94\n0x3a1e94"]
    BB22["Block 22\n0x3a1e98\n0x3a1eb8"]
    BB23["Block 23\n0x3a1ebc\n0x3a1ec8"]
    BB24["Block 24\n0x3a1ecc\n0x3a1ef8"]
    BB25["Block 25\n0x3a1ef8\n0x3a1efc"]
    BB26["Block 26\n0x3a1efc\n0x3a1f04"]
    BB27["Block 27\n0x3a1f08\n0x3a1f1c"]
    BB28["Block 28\n0x3a1f1c\n0x3a1f20"]
    BB29["Block 29\n0x3a1f20\n0x3a1f28"]
    BB30["Block 30\n0x3a1c14\n0x3a1c18"]
    BB31["Block 31\n0x3a1c1c\n0x3a1c24"]
    BB32["Block 32\n0x3a1d10\n0x3a1d24"]
    BB33["Block 33\n0x3a1c28\n0x3a1c44"]
    BB34["Block 34\n0x3a1d24\n0x3a1d24"]
    BB35["Block 35\n0x3a1d28\n0x3a1d48"]
    BB36["Block 36\n0x3a1d4c\n0x3a1d58"]
    BB37["Block 37\n0x3a1d5c\n0x3a1d88"]
    BB38["Block 38\n0x3a1d88\n0x3a1d8c"]
    BB39["Block 39\n0x3a1d8c\n0x3a1d94"]
    BB40["Block 40\n0x3a1d98\n0x3a1dac"]
    BB41["Block 41\n0x3a1dac\n0x3a1db0"]
    BB42["Block 42\n0x3a1db0\n0x3a1db8"]
    BB43["Block 43\n0x3a1ca4\n0x3a1ca4"]
    BB44["Block 44\n0x3a1ca8\n0x3a1cc0"]
    BB45["Block 45\n0x3a1cc4\n0x3a1cd4"]
    BB46["Block 46\n0x3a1cd8\n0x3a1cf4"]
    BB47["Block 47\n0x3a1cf8\n0x3a1d08"]
    BB48["Block 48\n0x3a1f2c\n0x3a1f2c"]
    BB49["Block 49\n0x3a1f30\n0x3a1f3c"]
    BB50["Block 50\n0x3a1f4c\n0x3a1f54"]
    BB51["Block 51\n0x3a1f40\n0x3a1f48"]
    BB52["Block 52\n0x3a1f58\n0x3a1f74"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB48
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB48
    BB16 -->|"branch true"| BB10
    BB17 -->|"branch false"| BB30
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB48
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB24
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB48
    BB29 -->|"branch true"| BB23
    BB30 -->|"branch false"| BB43
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB48
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB37
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB48
    BB42 -->|"branch true"| BB36
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB49
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB45
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a1bc4 | 0x3a1be4 | 0 | 2 |
| 1 | 0x3a1f5c | 0x3a1f74 | 1 | 0 |
| 2 | 0x3a1be8 | 0x3a1be8 | 1 | 2 |
| 3 | 0x3a1f5c | 0x3a1f74 | 1 | 0 |
| 4 | 0x3a1bec | 0x3a1c08 | 1 | 2 |
| 5 | 0x3a1c4c | 0x3a1c50 | 1 | 2 |
| 6 | 0x3a1dc0 | 0x3a1dd8 | 1 | 1 |
| 7 | 0x3a1c54 | 0x3a1c64 | 1 | 1 |
| 8 | 0x3a1dd8 | 0x3a1dd8 | 2 | 2 |
| 9 | 0x3a1ddc | 0x3a1e04 | 1 | 1 |
| 10 | 0x3a1e08 | 0x3a1e14 | 2 | 1 |
| 11 | 0x3a1e18 | 0x3a1e44 | 2 | 2 |
| 12 | 0x3a1e44 | 0x3a1e48 | 1 | 1 |
| 13 | 0x3a1e48 | 0x3a1e50 | 2 | 2 |
| 14 | 0x3a1e54 | 0x3a1e68 | 1 | 2 |
| 15 | 0x3a1e68 | 0x3a1e6c | 1 | 1 |
| 16 | 0x3a1e6c | 0x3a1e74 | 2 | 2 |
| 17 | 0x3a1c0c | 0x3a1c10 | 1 | 2 |
| 18 | 0x3a1c6c | 0x3a1c78 | 1 | 2 |
| 19 | 0x3a1e7c | 0x3a1e94 | 1 | 1 |
| 20 | 0x3a1c7c | 0x3a1c9c | 1 | 1 |
| 21 | 0x3a1e94 | 0x3a1e94 | 2 | 2 |
| 22 | 0x3a1e98 | 0x3a1eb8 | 1 | 1 |
| 23 | 0x3a1ebc | 0x3a1ec8 | 2 | 1 |
| 24 | 0x3a1ecc | 0x3a1ef8 | 2 | 2 |
| 25 | 0x3a1ef8 | 0x3a1efc | 1 | 1 |
| 26 | 0x3a1efc | 0x3a1f04 | 2 | 2 |
| 27 | 0x3a1f08 | 0x3a1f1c | 1 | 2 |
| 28 | 0x3a1f1c | 0x3a1f20 | 1 | 1 |
| 29 | 0x3a1f20 | 0x3a1f28 | 2 | 2 |
| 30 | 0x3a1c14 | 0x3a1c18 | 1 | 2 |
| 31 | 0x3a1c1c | 0x3a1c24 | 1 | 2 |
| 32 | 0x3a1d10 | 0x3a1d24 | 1 | 1 |
| 33 | 0x3a1c28 | 0x3a1c44 | 1 | 1 |
| 34 | 0x3a1d24 | 0x3a1d24 | 2 | 2 |
| 35 | 0x3a1d28 | 0x3a1d48 | 1 | 1 |
| 36 | 0x3a1d4c | 0x3a1d58 | 2 | 1 |
| 37 | 0x3a1d5c | 0x3a1d88 | 2 | 2 |
| 38 | 0x3a1d88 | 0x3a1d8c | 1 | 1 |
| 39 | 0x3a1d8c | 0x3a1d94 | 2 | 2 |
| 40 | 0x3a1d98 | 0x3a1dac | 1 | 2 |
| 41 | 0x3a1dac | 0x3a1db0 | 1 | 1 |
| 42 | 0x3a1db0 | 0x3a1db8 | 2 | 2 |
| 43 | 0x3a1ca4 | 0x3a1ca4 | 1 | 2 |
| 44 | 0x3a1ca8 | 0x3a1cc0 | 1 | 1 |
| 45 | 0x3a1cc4 | 0x3a1cd4 | 2 | 1 |
| 46 | 0x3a1cd8 | 0x3a1cf4 | 2 | 2 |
| 47 | 0x3a1cf8 | 0x3a1d08 | 1 | 2 |
| 48 | 0x3a1f2c | 0x3a1f2c | 7 | 1 |
| 49 | 0x3a1f30 | 0x3a1f3c | 2 | 2 |
| 50 | 0x3a1f4c | 0x3a1f54 | 1 | 1 |
| 51 | 0x3a1f40 | 0x3a1f48 | 1 | 1 |
| 52 | 0x3a1f58 | 0x3a1f74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x3a1bc4\n0x3a1be7"]
    BB1["Block 1\n0x3a1be8\n0x3a1beb"]
    BB2["Block 2\n0x3a1bec\n0x3a1c0b"]
    BB3["Block 3\n0x3a1c0c\n0x3a1c13"]
    BB4["Block 4\n0x3a1c14\n0x3a1c1b"]
    BB5["Block 5\n0x3a1c1c\n0x3a1c27"]
    BB6["Block 6\n0x3a1c28\n0x3a1c47"]
    BB7["Block 7\n0x3a1c48\n0x3a1c4b"]
    BB8["Block 8\n0x3a1c4c\n0x3a1c53"]
    BB9["Block 9\n0x3a1c54\n0x3a1c67"]
    BB10["Block 10\n0x3a1c68\n0x3a1c6b"]
    BB11["Block 11\n0x3a1c6c\n0x3a1c7b"]
    BB12["Block 12\n0x3a1c7c\n0x3a1c9f"]
    BB13["Block 13\n0x3a1ca0\n0x3a1ca3"]
    BB14["Block 14\n0x3a1ca4\n0x3a1ca7"]
    BB15["Block 15\n0x3a1ca8\n0x3a1cc3"]
    BB16["Block 16\n0x3a1cc4\n0x3a1cd7"]
    BB17["Block 17\n0x3a1cd8\n0x3a1cf7"]
    BB18["Block 18\n0x3a1cf8\n0x3a1d0b"]
    BB19["Block 19\n0x3a1d0c\n0x3a1d0f"]
    BB20["Block 20\n0x3a1d10\n0x3a1d27"]
    BB21["Block 21\n0x3a1d28\n0x3a1d4b"]
    BB22["Block 22\n0x3a1d4c\n0x3a1d5b"]
    BB23["Block 23\n0x3a1d5c\n0x3a1d97"]
    BB24["Block 24\n0x3a1d98\n0x3a1dbb"]
    BB25["Block 25\n0x3a1dbc\n0x3a1dbf"]
    BB26["Block 26\n0x3a1dc0\n0x3a1ddb"]
    BB27["Block 27\n0x3a1ddc\n0x3a1e07"]
    BB28["Block 28\n0x3a1e08\n0x3a1e17"]
    BB29["Block 29\n0x3a1e18\n0x3a1e53"]
    BB30["Block 30\n0x3a1e54\n0x3a1e77"]
    BB31["Block 31\n0x3a1e78\n0x3a1e7b"]
    BB32["Block 32\n0x3a1e7c\n0x3a1e97"]
    BB33["Block 33\n0x3a1e98\n0x3a1ebb"]
    BB34["Block 34\n0x3a1ebc\n0x3a1ecb"]
    BB35["Block 35\n0x3a1ecc\n0x3a1f07"]
    BB36["Block 36\n0x3a1f08\n0x3a1f2b"]
    BB37["Block 37\n0x3a1f2c\n0x3a1f2f"]
    BB38["Block 38\n0x3a1f30\n0x3a1f3f"]
    BB39["Block 39\n0x3a1f40\n0x3a1f4b"]
    BB40["Block 40\n0x3a1f4c\n0x3a1f57"]
    BB41["Block 41\n0x3a1f58\n0x3a1f5b"]
    BB42["Block 42\n0x3a1f5c\n0x3a1f77"]
    BB0 -->|"CONDITIONAL JUMP"| BB42
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB42
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB37
    BB8 -->|"CONDITIONAL JUMP"| BB26
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB27
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB37
    BB11 -->|"CONDITIONAL JUMP"| BB32
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB33
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB37
    BB14 -->|"CONDITIONAL JUMP"| BB38
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB16
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB37
    BB20 -->|"CONDITIONAL JUMP"| BB37
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB22
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB37
    BB26 -->|"CONDITIONAL JUMP"| BB37
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB28
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB37
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB34
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a1bc4 | 0x3a1be7 | 9 |
| 1 | 0x3a1be8 | 0x3a1beb | 1 |
| 2 | 0x3a1bec | 0x3a1c0b | 8 |
| 3 | 0x3a1c0c | 0x3a1c13 | 2 |
| 4 | 0x3a1c14 | 0x3a1c1b | 2 |
| 5 | 0x3a1c1c | 0x3a1c27 | 3 |
| 6 | 0x3a1c28 | 0x3a1c47 | 8 |
| 7 | 0x3a1c48 | 0x3a1c4b | 1 |
| 8 | 0x3a1c4c | 0x3a1c53 | 2 |
| 9 | 0x3a1c54 | 0x3a1c67 | 5 |
| 10 | 0x3a1c68 | 0x3a1c6b | 1 |
| 11 | 0x3a1c6c | 0x3a1c7b | 4 |
| 12 | 0x3a1c7c | 0x3a1c9f | 9 |
| 13 | 0x3a1ca0 | 0x3a1ca3 | 1 |
| 14 | 0x3a1ca4 | 0x3a1ca7 | 1 |
| 15 | 0x3a1ca8 | 0x3a1cc3 | 7 |
| 16 | 0x3a1cc4 | 0x3a1cd7 | 5 |
| 17 | 0x3a1cd8 | 0x3a1cf7 | 8 |
| 18 | 0x3a1cf8 | 0x3a1d0b | 5 |
| 19 | 0x3a1d0c | 0x3a1d0f | 1 |
| 20 | 0x3a1d10 | 0x3a1d27 | 6 |
| 21 | 0x3a1d28 | 0x3a1d4b | 9 |
| 22 | 0x3a1d4c | 0x3a1d5b | 4 |
| 23 | 0x3a1d5c | 0x3a1d97 | 15 |
| 24 | 0x3a1d98 | 0x3a1dbb | 9 |
| 25 | 0x3a1dbc | 0x3a1dbf | 1 |
| 26 | 0x3a1dc0 | 0x3a1ddb | 7 |
| 27 | 0x3a1ddc | 0x3a1e07 | 11 |
| 28 | 0x3a1e08 | 0x3a1e17 | 4 |
| 29 | 0x3a1e18 | 0x3a1e53 | 15 |
| 30 | 0x3a1e54 | 0x3a1e77 | 9 |
| 31 | 0x3a1e78 | 0x3a1e7b | 1 |
| 32 | 0x3a1e7c | 0x3a1e97 | 7 |
| 33 | 0x3a1e98 | 0x3a1ebb | 9 |
| 34 | 0x3a1ebc | 0x3a1ecb | 4 |
| 35 | 0x3a1ecc | 0x3a1f07 | 15 |
| 36 | 0x3a1f08 | 0x3a1f2b | 9 |
| 37 | 0x3a1f2c | 0x3a1f2f | 1 |
| 38 | 0x3a1f30 | 0x3a1f3f | 4 |
| 39 | 0x3a1f40 | 0x3a1f4b | 3 |
| 40 | 0x3a1f4c | 0x3a1f57 | 3 |
| 41 | 0x3a1f58 | 0x3a1f5b | 1 |
| 42 | 0x3a1f5c | 0x3a1f77 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 4 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 17 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 31 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 30 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 4 | 48 |
| 4 | 49 |
| 49 | 50 |
| 49 | 51 |
| 49 | 52 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | row_info | typedef png_row_infop png_row_info * |
| parameter | row | typedef png_bytep png_byte * |
| parameter | pass | int |
| parameter | transformations | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (register, 0x4080, 8) |
| global_write | addr: (register, 0x4080, 8) |
| global_write | addr: (register, 0x4080, 8) |
| global_write | addr: (unique, 0x10000132, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_do_read_interlace["png_do_read_interlace"]
    png_do_read_interlace_caller["png_do_read_interlace"]
    png_do_read_interlace_caller --> png_do_read_interlace
    memcpy_callee["memcpy"]
    png_do_read_interlace -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    png_do_read_interlace -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_do_read_interlace` | `—` | `0x3314c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3a1cd0` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3a1ce4` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949b10` | — | — | DATA | No | Yes |
| `0x3314cc` | png_do_read_interlace | — | COMPUTED_CALL | Yes | Yes |
| `0x86a428` | — | — | INDIRECTION | No | Yes |
| `0x8959f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | png_do_read_interlace | — | WRITE | Yes | Yes |
