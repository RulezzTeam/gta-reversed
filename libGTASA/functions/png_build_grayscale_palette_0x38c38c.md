# Function: `png_build_grayscale_palette`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38c38c` |
| **Signature** | `void png_build_grayscale_palette(int bit_depth, png_colorp palette)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x38c38c` .. `0x38c467` |

## Function Metadata

**Comment:**

png.c:881
DWARF DIE: 168c78
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38c38c
 * Signature: void png_build_grayscale_palette(int bit_depth, png_colorp palette)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: png_byte * | png_byte
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: typedef png_colorp png_color * | typedef png_colorp png_color
 */

/* png.c:881
   DWARF DIE: 168c78
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_build_grayscale_palette(int bit_depth,png_colorp palette)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  char cVar6;
  ulong uVar7;
  png_byte *ppVar8;
  png_colorp ppVar9;
  png_byte pVar10;
  png_byte pVar11;
  png_byte pVar12;
  png_byte pVar13;
  png_byte pVar14;
  png_byte pVar15;
  png_byte pVar16;
  png_byte pVar17;
  png_byte pVar18;
  png_byte pVar19;
  png_byte pVar20;
  png_byte pVar21;
  png_byte pVar22;
  png_byte pVar23;
  png_byte pVar24;
  png_byte pVar25;
  png_byte pVar26;
  png_byte pVar27;
  png_byte pVar28;
  png_byte pVar29;
  png_byte pVar30;
  png_byte pVar31;
  png_byte pVar32;
  png_byte pVar33;
  png_byte pVar34;
  png_byte pVar35;
  png_byte pVar36;
  png_byte pVar37;
  png_byte pVar38;
  png_byte pVar39;
  png_byte pVar40;
  png_byte pVar41;
  
                    /* Unresolved local var: int v@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int num_palette@[???]
                       Unresolved local var: int color_inc@[???] */
  if (((palette != (png_colorp)0x0) && (uVar2 = bit_depth - 1, uVar2 < 8)) &&
     ((0x8bU >> (ulong)(uVar2 & 0x1f) & 1) != 0)) {
    uVar3 = *(ulong *)(&DAT_00815290 + (long)(int)uVar2 * 8);
    iVar1 = *(int *)(&DAT_00815c10 + (long)(int)uVar2 * 4);
    if (uVar2 == 7) {
      uVar4 = uVar3 & 0x100;
      pVar11 = (png_byte)iVar1;
      pVar10 = '\0';
      pVar12 = pVar11 * '\x02';
      pVar13 = pVar11 * '\x03';
      pVar14 = pVar11 * '\x04';
      pVar15 = pVar11 * '\x05';
      pVar16 = pVar11 * '\x06';
      pVar17 = pVar11 * '\a';
      pVar18 = pVar11 * '\b';
      pVar19 = pVar11 * '\t';
      pVar20 = pVar11 * '\n';
      pVar21 = pVar11 * '\v';
      pVar22 = pVar11 * '\f';
      pVar23 = pVar11 * '\r';
      pVar24 = pVar11 * '\x0e';
      pVar25 = pVar11 * '\x0f';
      cVar6 = (char)(iVar1 << 4);
      uVar7 = uVar4;
      ppVar9 = palette;
      do {
        pVar26 = pVar10 + cVar6;
        pVar27 = pVar11 + cVar6;
        pVar28 = pVar12 + cVar6;
        pVar29 = pVar13 + cVar6;
        pVar30 = pVar14 + cVar6;
        pVar31 = pVar15 + cVar6;
        pVar32 = pVar16 + cVar6;
        pVar33 = pVar17 + cVar6;
        pVar34 = pVar18 + cVar6;
        pVar35 = pVar19 + cVar6;
        pVar36 = pVar20 + cVar6;
        pVar37 = pVar21 + cVar6;
        pVar38 = pVar22 + cVar6;
        pVar39 = pVar23 + cVar6;
        pVar40 = pVar24 + cVar6;
        pVar41 = pVar25 + cVar6;
        ppVar9->red = pVar10;
        ppVar9->green = pVar10;
        ppVar9->blue = pVar10;
        ppVar9[1].red = pVar11;
        ppVar9[1].green = pVar11;
        ppVar9[1].blue = pVar11;
        ppVar9[2].red = pVar12;
        ppVar9[2].green = pVar12;
        ppVar9[2].blue = pVar12;
        ppVar9[3].red = pVar13;
        ppVar9[3].green = pVar13;
        ppVar9[3].blue = pVar13;
        ppVar9[4].red = pVar14;
        ppVar9[4].green = pVar14;
        ppVar9[4].blue = pVar14;
        ppVar9[5].red = pVar15;
        ppVar9[5].green = pVar15;
        ppVar9[5].blue = pVar15;
        ppVar9[6].red = pVar16;
        ppVar9[6].green = pVar16;
        ppVar9[6].blue = pVar16;
        ppVar9[7].red = pVar17;
        ppVar9[7].green = pVar17;
        ppVar9[7].blue = pVar17;
        ppVar9[8].red = pVar18;
        ppVar9[8].green = pVar18;
        ppVar9[8].blue = pVar18;
        ppVar9[9].red = pVar19;
        ppVar9[9].green = pVar19;
        ppVar9[9].blue = pVar19;
        ppVar9[10].red = pVar20;
        ppVar9[10].green = pVar20;
        ppVar9[10].blue = pVar20;
        ppVar9[0xb].red = pVar21;
        ppVar9[0xb].green = pVar21;
        ppVar9[0xb].blue = pVar21;
        ppVar9[0xc].red = pVar22;
        ppVar9[0xc].green = pVar22;
        ppVar9[0xc].blue = pVar22;
        ppVar9[0xd].red = pVar23;
        ppVar9[0xd].green = pVar23;
        ppVar9[0xd].blue = pVar23;
        ppVar9[0xe].red = pVar24;
        ppVar9[0xe].green = pVar24;
        ppVar9[0xe].blue = pVar24;
        ppVar9[0xf].red = pVar25;
        ppVar9[0xf].green = pVar25;
        ppVar9[0xf].blue = pVar25;
        uVar7 = uVar7 - 0x20;
        ppVar9[0x10].red = pVar26;
        ppVar9[0x10].green = pVar26;
        ppVar9[0x10].blue = pVar26;
        ppVar9[0x11].red = pVar27;
        ppVar9[0x11].green = pVar27;
        ppVar9[0x11].blue = pVar27;
        ppVar9[0x12].red = pVar28;
        ppVar9[0x12].green = pVar28;
        ppVar9[0x12].blue = pVar28;
        ppVar9[0x13].red = pVar29;
        ppVar9[0x13].green = pVar29;
        ppVar9[0x13].blue = pVar29;
        ppVar9[0x14].red = pVar30;
        ppVar9[0x14].green = pVar30;
        ppVar9[0x14].blue = pVar30;
        ppVar9[0x15].red = pVar31;
        ppVar9[0x15].green = pVar31;
        ppVar9[0x15].blue = pVar31;
        ppVar9[0x16].red = pVar32;
        ppVar9[0x16].green = pVar32;
        ppVar9[0x16].blue = pVar32;
        ppVar9[0x17].red = pVar33;
        ppVar9[0x17].green = pVar33;
        ppVar9[0x17].blue = pVar33;
        ppVar9[0x18].red = pVar34;
        ppVar9[0x18].green = pVar34;
        ppVar9[0x18].blue = pVar34;
        ppVar9[0x19].red = pVar35;
        ppVar9[0x19].green = pVar35;
        ppVar9[0x19].blue = pVar35;
        ppVar9[0x1a].red = pVar36;
        ppVar9[0x1a].green = pVar36;
        ppVar9[0x1a].blue = pVar36;
        ppVar9[0x1b].red = pVar37;
        ppVar9[0x1b].green = pVar37;
        ppVar9[0x1b].blue = pVar37;
        ppVar9[0x1c].red = pVar38;
        ppVar9[0x1c].green = pVar38;
        ppVar9[0x1c].blue = pVar38;
        ppVar9[0x1d].red = pVar39;
        ppVar9[0x1d].green = pVar39;
        ppVar9[0x1d].blue = pVar39;
        ppVar9[0x1e].red = pVar40;
        ppVar9[0x1e].green = pVar40;
        ppVar9[0x1e].blue = pVar40;
        ppVar9[0x1f].red = pVar41;
        ppVar9[0x1f].green = pVar41;
        ppVar9[0x1f].blue = pVar41;
        pVar10 = pVar26 + cVar6;
        pVar11 = pVar27 + cVar6;
        pVar12 = pVar28 + cVar6;
        pVar13 = pVar29 + cVar6;
        pVar14 = pVar30 + cVar6;
        pVar15 = pVar31 + cVar6;
        pVar16 = pVar32 + cVar6;
        pVar17 = pVar33 + cVar6;
        pVar18 = pVar34 + cVar6;
        pVar19 = pVar35 + cVar6;
        pVar20 = pVar36 + cVar6;
        pVar21 = pVar37 + cVar6;
        pVar22 = pVar38 + cVar6;
        pVar23 = pVar39 + cVar6;
        pVar24 = pVar40 + cVar6;
        pVar25 = pVar41 + cVar6;
        ppVar9 = ppVar9 + 0x20;
      } while (uVar7 != 0);
      if (uVar3 == uVar4) {
        return;
      }
    }
    else {
      uVar4 = 0;
    }
    iVar5 = 0;
    ppVar8 = &palette[uVar4].green;
    do {
      uVar4 = uVar4 + 1;
      pVar11 = (png_byte)iVar5;
      ((png_color *)(ppVar8 + -1))->red = pVar11;
      *ppVar8 = pVar11;
      ppVar8[1] = pVar11;
      iVar5 = iVar5 + iVar1;
      ppVar8 = ppVar8 + 3;
    } while ((long)uVar4 < (long)uVar3);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38c38c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x38c38c` | **CBRANCH** | `` | `(ram, 0x38c464, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x38c390` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 3 | `0x38c398` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 4 | `0x38c398` | **CBRANCH** | `` | `(ram, 0x38c464, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x38c3a4` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 6 | `0x38c3a4` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x38c3a4` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x8b, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x38c3a8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x50400, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x38c3a8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x38c3a8` | **CBRANCH** | `` | `(ram, 0x38c464, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x38c3bc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000078c, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x38c3bc` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer multiplication |
| 13 | `0x38c3bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000154, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x38c3bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000790, 8)` | Load value from memory address |
| 15 | `0x38c3bc` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(const, 0x0, 8), (const, 0x815290, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x38c3bc` | **CAST** | `(unique, 0x1000078c, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 17 | `0x38c3bc` | **CAST** | `(unique, 0x10000790, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 18 | `0x38c3c0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000798, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x38c3c0` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 20 | `0x38c3c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000015c, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x38c3c0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000079c, 8)` | Load value from memory address |
| 22 | `0x38c3c0` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(const, 0x0, 8), (const, 0x815c10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x38c3c0` | **CAST** | `(unique, 0x10000798, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 24 | `0x38c3c0` | **CAST** | `(unique, 0x1000079c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 25 | `0x38c3c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 26 | `0x38c3c8` | **CBRANCH** | `` | `(ram, 0x38c430, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x38c3d4` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Bitwise AND |
| 28 | `0x38c3d8` | **SUBPIECE** | `(register, 0x4048, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x38c3dc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 30 | `0x38c3e4` | **COPY** | `(register, 0x5020, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x38c3e4` | **INT_MULT** | `(register, 0x5022, 1)` | `(register, 0x4048, 1), (const, 0x2, 1)` | Integer multiplication |
| 32 | `0x38c3e4` | **INT_MULT** | `(register, 0x5023, 1)` | `(register, 0x4048, 1), (const, 0x3, 1)` | Integer multiplication |
| 33 | `0x38c3e4` | **INT_MULT** | `(register, 0x5024, 1)` | `(register, 0x4048, 1), (const, 0x4, 1)` | Integer multiplication |
| 34 | `0x38c3e4` | **INT_MULT** | `(register, 0x5025, 1)` | `(register, 0x4048, 1), (const, 0x5, 1)` | Integer multiplication |
| 35 | `0x38c3e4` | **INT_MULT** | `(register, 0x5026, 1)` | `(register, 0x4048, 1), (const, 0x6, 1)` | Integer multiplication |
| 36 | `0x38c3e4` | **INT_MULT** | `(register, 0x5027, 1)` | `(register, 0x4048, 1), (const, 0x7, 1)` | Integer multiplication |
| 37 | `0x38c3e4` | **INT_MULT** | `(register, 0x5028, 1)` | `(register, 0x4048, 1), (const, 0x8, 1)` | Integer multiplication |
| 38 | `0x38c3e4` | **INT_MULT** | `(register, 0x5029, 1)` | `(register, 0x4048, 1), (const, 0x9, 1)` | Integer multiplication |
| 39 | `0x38c3e4` | **INT_MULT** | `(register, 0x502a, 1)` | `(register, 0x4048, 1), (const, 0xa, 1)` | Integer multiplication |
| 40 | `0x38c3e4` | **INT_MULT** | `(register, 0x502b, 1)` | `(register, 0x4048, 1), (const, 0xb, 1)` | Integer multiplication |
| 41 | `0x38c3e4` | **INT_MULT** | `(register, 0x502c, 1)` | `(register, 0x4048, 1), (const, 0xc, 1)` | Integer multiplication |
| 42 | `0x38c3e4` | **INT_MULT** | `(register, 0x502d, 1)` | `(register, 0x4048, 1), (const, 0xd, 1)` | Integer multiplication |
| 43 | `0x38c3e4` | **INT_MULT** | `(register, 0x502e, 1)` | `(register, 0x4048, 1), (const, 0xe, 1)` | Integer multiplication |
| 44 | `0x38c3e4` | **INT_MULT** | `(register, 0x502f, 1)` | `(register, 0x4048, 1), (const, 0xf, 1)` | Integer multiplication |
| 45 | `0x38c3e8` | **SUBPIECE** | `(register, 0x4060, 1)` | `(unique, 0x4fd00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x38c3f0` | **COPY** | `(unique, 0x10000774, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 47 | `0x38c3f0` | **COPY** | `(unique, 0x1000077c, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 48 | `0x38c3f4` | **INT_ADD** | `(register, 0x5080, 1)` | `(register, 0x5020, 1), (register, 0x4060, 1)` | Integer addition |
| 49 | `0x38c3f4` | **INT_ADD** | `(register, 0x5081, 1)` | `(register, 0x5021, 1), (register, 0x4060, 1)` | Integer addition |
| 50 | `0x38c3f4` | **INT_ADD** | `(register, 0x5082, 1)` | `(register, 0x5022, 1), (register, 0x4060, 1)` | Integer addition |
| 51 | `0x38c3f4` | **INT_ADD** | `(register, 0x5083, 1)` | `(register, 0x5023, 1), (register, 0x4060, 1)` | Integer addition |
| 52 | `0x38c3f4` | **INT_ADD** | `(register, 0x5084, 1)` | `(register, 0x5024, 1), (register, 0x4060, 1)` | Integer addition |
| 53 | `0x38c3f4` | **INT_ADD** | `(register, 0x5085, 1)` | `(register, 0x5025, 1), (register, 0x4060, 1)` | Integer addition |
| 54 | `0x38c3f4` | **INT_ADD** | `(register, 0x5086, 1)` | `(register, 0x5026, 1), (register, 0x4060, 1)` | Integer addition |
| 55 | `0x38c3f4` | **INT_ADD** | `(register, 0x5087, 1)` | `(register, 0x5027, 1), (register, 0x4060, 1)` | Integer addition |
| 56 | `0x38c3f4` | **INT_ADD** | `(register, 0x5088, 1)` | `(register, 0x5028, 1), (register, 0x4060, 1)` | Integer addition |
| 57 | `0x38c3f4` | **INT_ADD** | `(register, 0x5089, 1)` | `(register, 0x5029, 1), (register, 0x4060, 1)` | Integer addition |
| 58 | `0x38c3f4` | **INT_ADD** | `(register, 0x508a, 1)` | `(register, 0x502a, 1), (register, 0x4060, 1)` | Integer addition |
| 59 | `0x38c3f4` | **INT_ADD** | `(register, 0x508b, 1)` | `(register, 0x502b, 1), (register, 0x4060, 1)` | Integer addition |
| 60 | `0x38c3f4` | **INT_ADD** | `(register, 0x508c, 1)` | `(register, 0x502c, 1), (register, 0x4060, 1)` | Integer addition |
| 61 | `0x38c3f4` | **INT_ADD** | `(register, 0x508d, 1)` | `(register, 0x502d, 1), (register, 0x4060, 1)` | Integer addition |
| 62 | `0x38c3f4` | **INT_ADD** | `(register, 0x508e, 1)` | `(register, 0x502e, 1), (register, 0x4060, 1)` | Integer addition |
| 63 | `0x38c3f4` | **INT_ADD** | `(register, 0x508f, 1)` | `(register, 0x502f, 1), (register, 0x4060, 1)` | Integer addition |
| 64 | `0x38c3f4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000774, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x38c3f4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1000077c, 8), (unique, 0x10000784, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x38c3f4` | **MULTIEQUAL** | `(register, 0x5020, 1)` | `(register, 0x5020, 1), (register, 0x5020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x38c3f4` | **MULTIEQUAL** | `(register, 0x5021, 1)` | `(register, 0x4048, 1), (register, 0x5021, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x38c3f4` | **MULTIEQUAL** | `(register, 0x5022, 1)` | `(register, 0x5022, 1), (register, 0x5022, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x38c3f4` | **MULTIEQUAL** | `(register, 0x5023, 1)` | `(register, 0x5023, 1), (register, 0x5023, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x38c3f4` | **MULTIEQUAL** | `(register, 0x5024, 1)` | `(register, 0x5024, 1), (register, 0x5024, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x38c3f4` | **MULTIEQUAL** | `(register, 0x5025, 1)` | `(register, 0x5025, 1), (register, 0x5025, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x38c3f4` | **MULTIEQUAL** | `(register, 0x5026, 1)` | `(register, 0x5026, 1), (register, 0x5026, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x38c3f4` | **MULTIEQUAL** | `(register, 0x5027, 1)` | `(register, 0x5027, 1), (register, 0x5027, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x38c3f4` | **MULTIEQUAL** | `(register, 0x5028, 1)` | `(register, 0x5028, 1), (register, 0x5028, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x38c3f4` | **MULTIEQUAL** | `(register, 0x5029, 1)` | `(register, 0x5029, 1), (register, 0x5029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x38c3f4` | **MULTIEQUAL** | `(register, 0x502a, 1)` | `(register, 0x502a, 1), (register, 0x502a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x38c3f4` | **MULTIEQUAL** | `(register, 0x502b, 1)` | `(register, 0x502b, 1), (register, 0x502b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x38c3f4` | **MULTIEQUAL** | `(register, 0x502c, 1)` | `(register, 0x502c, 1), (register, 0x502c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x38c3f4` | **MULTIEQUAL** | `(register, 0x502d, 1)` | `(register, 0x502d, 1), (register, 0x502d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x38c3f4` | **MULTIEQUAL** | `(register, 0x502e, 1)` | `(register, 0x502e, 1), (register, 0x502e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x38c3f4` | **MULTIEQUAL** | `(register, 0x502f, 1)` | `(register, 0x502f, 1), (register, 0x502f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x38c404` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x20, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8), (register, 0x5020, 1)` | Store value to memory address |
| 84 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5020, 1)` | Store value to memory address |
| 85 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5020, 1)` | Store value to memory address |
| 86 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8), (register, 0x5021, 1)` | Store value to memory address |
| 87 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5021, 1)` | Store value to memory address |
| 88 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5021, 1)` | Store value to memory address |
| 89 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (register, 0x5022, 1)` | Store value to memory address |
| 90 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5022, 1)` | Store value to memory address |
| 91 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5022, 1)` | Store value to memory address |
| 92 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ec, 8), (register, 0x5023, 1)` | Store value to memory address |
| 93 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5023, 1)` | Store value to memory address |
| 94 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5023, 1)` | Store value to memory address |
| 95 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8), (register, 0x5024, 1)` | Store value to memory address |
| 96 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5024, 1)` | Store value to memory address |
| 97 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5024, 1)` | Store value to memory address |
| 98 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8), (register, 0x5025, 1)` | Store value to memory address |
| 99 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5025, 1)` | Store value to memory address |
| 100 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5025, 1)` | Store value to memory address |
| 101 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027c, 8), (register, 0x5026, 1)` | Store value to memory address |
| 102 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5026, 1)` | Store value to memory address |
| 103 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5026, 1)` | Store value to memory address |
| 104 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8), (register, 0x5027, 1)` | Store value to memory address |
| 105 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5027, 1)` | Store value to memory address |
| 106 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5027, 1)` | Store value to memory address |
| 107 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002dc, 8), (register, 0x5028, 1)` | Store value to memory address |
| 108 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5028, 1)` | Store value to memory address |
| 109 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5028, 1)` | Store value to memory address |
| 110 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030c, 8), (register, 0x5029, 1)` | Store value to memory address |
| 111 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5029, 1)` | Store value to memory address |
| 112 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5029, 1)` | Store value to memory address |
| 113 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033c, 8), (register, 0x502a, 1)` | Store value to memory address |
| 114 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502a, 1)` | Store value to memory address |
| 115 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502a, 1)` | Store value to memory address |
| 116 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036c, 8), (register, 0x502b, 1)` | Store value to memory address |
| 117 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502b, 1)` | Store value to memory address |
| 118 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502b, 1)` | Store value to memory address |
| 119 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039c, 8), (register, 0x502c, 1)` | Store value to memory address |
| 120 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502c, 1)` | Store value to memory address |
| 121 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502c, 1)` | Store value to memory address |
| 122 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cc, 8), (register, 0x502d, 1)` | Store value to memory address |
| 123 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502d, 1)` | Store value to memory address |
| 124 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502d, 1)` | Store value to memory address |
| 125 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fc, 8), (register, 0x502e, 1)` | Store value to memory address |
| 126 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502e, 1)` | Store value to memory address |
| 127 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502e, 1)` | Store value to memory address |
| 128 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042c, 8), (register, 0x502f, 1)` | Store value to memory address |
| 129 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502f, 1)` | Store value to memory address |
| 130 | `0x38c408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502f, 1)` | Store value to memory address |
| 131 | `0x38c408` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x38c408` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x38c408` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x38c408` | **PTRADD** | `(unique, 0x10000194, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000194, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x38c408` | **PTRADD** | `(unique, 0x100001a4, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001a4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x38c408` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x38c408` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x38c408` | **PTRADD** | `(unique, 0x100001c4, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001c4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x38c408` | **PTRADD** | `(unique, 0x100001d4, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001d4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x38c408` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x38c408` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x38c408` | **PTRADD** | `(unique, 0x100001f4, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001f4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x38c408` | **PTRADD** | `(unique, 0x10000204, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000204, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x38c408` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x38c408` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x38c408` | **PTRADD** | `(unique, 0x10000224, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000224, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x38c408` | **PTRADD** | `(unique, 0x10000234, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000234, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x38c408` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x38c408` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x38c408` | **PTRADD** | `(unique, 0x10000254, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000254, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x38c408` | **PTRADD** | `(unique, 0x10000264, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000264, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x38c408` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x38c408` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x38c408` | **PTRADD** | `(unique, 0x10000284, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000284, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x38c408` | **PTRADD** | `(unique, 0x10000294, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000294, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x38c408` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x38c408` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x38c408` | **PTRADD** | `(unique, 0x100002b4, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100002b4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x38c408` | **PTRADD** | `(unique, 0x100002c4, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100002c4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x38c408` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x38c408` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x38c408` | **PTRADD** | `(unique, 0x100002e4, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100002e4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x38c408` | **PTRADD** | `(unique, 0x100002f4, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100002f4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x38c408` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x9, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x38c408` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x38c408` | **PTRADD** | `(unique, 0x10000314, 8)` | `(register, 0x4068, 8), (const, 0x9, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000314, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x38c408` | **PTRADD** | `(unique, 0x10000324, 8)` | `(register, 0x4068, 8), (const, 0x9, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000324, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x38c408` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xa, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x38c408` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x38c408` | **PTRADD** | `(unique, 0x10000344, 8)` | `(register, 0x4068, 8), (const, 0xa, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000344, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x38c408` | **PTRADD** | `(unique, 0x10000354, 8)` | `(register, 0x4068, 8), (const, 0xa, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000354, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x38c408` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xb, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x38c408` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x38c408` | **PTRADD** | `(unique, 0x10000374, 8)` | `(register, 0x4068, 8), (const, 0xb, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000374, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x38c408` | **PTRADD** | `(unique, 0x10000384, 8)` | `(register, 0x4068, 8), (const, 0xb, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000384, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x38c408` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xc, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x38c408` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x38c408` | **PTRADD** | `(unique, 0x100003a4, 8)` | `(register, 0x4068, 8), (const, 0xc, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100003a4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x38c408` | **PTRADD** | `(unique, 0x100003b4, 8)` | `(register, 0x4068, 8), (const, 0xc, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100003b4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x38c408` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xd, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x38c408` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x38c408` | **PTRADD** | `(unique, 0x100003d4, 8)` | `(register, 0x4068, 8), (const, 0xd, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100003d4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x38c408` | **PTRADD** | `(unique, 0x100003e4, 8)` | `(register, 0x4068, 8), (const, 0xd, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100003e4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x38c408` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xe, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x38c408` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x38c408` | **PTRADD** | `(unique, 0x10000404, 8)` | `(register, 0x4068, 8), (const, 0xe, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000404, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x38c408` | **PTRADD** | `(unique, 0x10000414, 8)` | `(register, 0x4068, 8), (const, 0xe, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000414, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x38c408` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xf, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x38c408` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x38c408` | **PTRADD** | `(unique, 0x10000434, 8)` | `(register, 0x4068, 8), (const, 0xf, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000434, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x38c408` | **PTRADD** | `(unique, 0x10000444, 8)` | `(register, 0x4068, 8), (const, 0xf, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x38c408` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000444, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x38c408` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x10, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x38c410` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Integer subtraction |
| 226 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045c, 8), (register, 0x5080, 1)` | Store value to memory address |
| 227 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5080, 1)` | Store value to memory address |
| 228 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5080, 1)` | Store value to memory address |
| 229 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048c, 8), (register, 0x5081, 1)` | Store value to memory address |
| 230 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1)` | Store value to memory address |
| 231 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1)` | Store value to memory address |
| 232 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004bc, 8), (register, 0x5082, 1)` | Store value to memory address |
| 233 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1)` | Store value to memory address |
| 234 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1)` | Store value to memory address |
| 235 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ec, 8), (register, 0x5083, 1)` | Store value to memory address |
| 236 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1)` | Store value to memory address |
| 237 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1)` | Store value to memory address |
| 238 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051c, 8), (register, 0x5084, 1)` | Store value to memory address |
| 239 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1)` | Store value to memory address |
| 240 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1)` | Store value to memory address |
| 241 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054c, 8), (register, 0x5085, 1)` | Store value to memory address |
| 242 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1)` | Store value to memory address |
| 243 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1)` | Store value to memory address |
| 244 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057c, 8), (register, 0x5086, 1)` | Store value to memory address |
| 245 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1)` | Store value to memory address |
| 246 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1)` | Store value to memory address |
| 247 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ac, 8), (register, 0x5087, 1)` | Store value to memory address |
| 248 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5087, 1)` | Store value to memory address |
| 249 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5087, 1)` | Store value to memory address |
| 250 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005dc, 8), (register, 0x5088, 1)` | Store value to memory address |
| 251 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5088, 1)` | Store value to memory address |
| 252 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5088, 1)` | Store value to memory address |
| 253 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060c, 8), (register, 0x5089, 1)` | Store value to memory address |
| 254 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5089, 1)` | Store value to memory address |
| 255 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5089, 1)` | Store value to memory address |
| 256 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000063c, 8), (register, 0x508a, 1)` | Store value to memory address |
| 257 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508a, 1)` | Store value to memory address |
| 258 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508a, 1)` | Store value to memory address |
| 259 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066c, 8), (register, 0x508b, 1)` | Store value to memory address |
| 260 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508b, 1)` | Store value to memory address |
| 261 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508b, 1)` | Store value to memory address |
| 262 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069c, 8), (register, 0x508c, 1)` | Store value to memory address |
| 263 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508c, 1)` | Store value to memory address |
| 264 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508c, 1)` | Store value to memory address |
| 265 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006cc, 8), (register, 0x508d, 1)` | Store value to memory address |
| 266 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508d, 1)` | Store value to memory address |
| 267 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508d, 1)` | Store value to memory address |
| 268 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fc, 8), (register, 0x508e, 1)` | Store value to memory address |
| 269 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508e, 1)` | Store value to memory address |
| 270 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508e, 1)` | Store value to memory address |
| 271 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000072c, 8), (register, 0x508f, 1)` | Store value to memory address |
| 272 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508f, 1)` | Store value to memory address |
| 273 | `0x38c414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508f, 1)` | Store value to memory address |
| 274 | `0x38c414` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x38c414` | **PTRADD** | `(unique, 0x10000464, 8)` | `(register, 0x4068, 8), (const, 0x10, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000464, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x38c414` | **PTRADD** | `(unique, 0x10000474, 8)` | `(register, 0x4068, 8), (const, 0x10, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000474, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x38c414` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x11, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x38c414` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x38c414` | **PTRADD** | `(unique, 0x10000494, 8)` | `(register, 0x4068, 8), (const, 0x11, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000494, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x38c414` | **PTRADD** | `(unique, 0x100004a4, 8)` | `(register, 0x4068, 8), (const, 0x11, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100004a4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x38c414` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x12, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x38c414` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x38c414` | **PTRADD** | `(unique, 0x100004c4, 8)` | `(register, 0x4068, 8), (const, 0x12, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100004c4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x38c414` | **PTRADD** | `(unique, 0x100004d4, 8)` | `(register, 0x4068, 8), (const, 0x12, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100004d4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x38c414` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x13, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x38c414` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x38c414` | **PTRADD** | `(unique, 0x100004f4, 8)` | `(register, 0x4068, 8), (const, 0x13, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100004f4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x38c414` | **PTRADD** | `(unique, 0x10000504, 8)` | `(register, 0x4068, 8), (const, 0x13, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000504, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x38c414` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x14, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x38c414` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x38c414` | **PTRADD** | `(unique, 0x10000524, 8)` | `(register, 0x4068, 8), (const, 0x14, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000524, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x38c414` | **PTRADD** | `(unique, 0x10000534, 8)` | `(register, 0x4068, 8), (const, 0x14, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000534, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x38c414` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x15, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x38c414` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x38c414` | **PTRADD** | `(unique, 0x10000554, 8)` | `(register, 0x4068, 8), (const, 0x15, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000554, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x38c414` | **PTRADD** | `(unique, 0x10000564, 8)` | `(register, 0x4068, 8), (const, 0x15, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000564, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x38c414` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x16, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x38c414` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x38c414` | **PTRADD** | `(unique, 0x10000584, 8)` | `(register, 0x4068, 8), (const, 0x16, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000584, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x38c414` | **PTRADD** | `(unique, 0x10000594, 8)` | `(register, 0x4068, 8), (const, 0x16, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000594, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x38c414` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x17, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x38c414` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x38c414` | **PTRADD** | `(unique, 0x100005b4, 8)` | `(register, 0x4068, 8), (const, 0x17, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100005b4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x38c414` | **PTRADD** | `(unique, 0x100005c4, 8)` | `(register, 0x4068, 8), (const, 0x17, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100005c4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x38c414` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x18, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x38c414` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x38c414` | **PTRADD** | `(unique, 0x100005e4, 8)` | `(register, 0x4068, 8), (const, 0x18, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100005e4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x38c414` | **PTRADD** | `(unique, 0x100005f4, 8)` | `(register, 0x4068, 8), (const, 0x18, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100005f4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x38c414` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x19, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x38c414` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x38c414` | **PTRADD** | `(unique, 0x10000614, 8)` | `(register, 0x4068, 8), (const, 0x19, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000614, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x38c414` | **PTRADD** | `(unique, 0x10000624, 8)` | `(register, 0x4068, 8), (const, 0x19, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000624, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x38c414` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1a, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x38c414` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x38c414` | **PTRADD** | `(unique, 0x10000644, 8)` | `(register, 0x4068, 8), (const, 0x1a, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000644, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x38c414` | **PTRADD** | `(unique, 0x10000654, 8)` | `(register, 0x4068, 8), (const, 0x1a, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000654, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x38c414` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1b, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x38c414` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x38c414` | **PTRADD** | `(unique, 0x10000674, 8)` | `(register, 0x4068, 8), (const, 0x1b, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000674, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x38c414` | **PTRADD** | `(unique, 0x10000684, 8)` | `(register, 0x4068, 8), (const, 0x1b, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000684, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x38c414` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1c, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x38c414` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x38c414` | **PTRADD** | `(unique, 0x100006a4, 8)` | `(register, 0x4068, 8), (const, 0x1c, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100006a4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x38c414` | **PTRADD** | `(unique, 0x100006b4, 8)` | `(register, 0x4068, 8), (const, 0x1c, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100006b4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x38c414` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1d, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x38c414` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x38c414` | **PTRADD** | `(unique, 0x100006d4, 8)` | `(register, 0x4068, 8), (const, 0x1d, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100006d4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x38c414` | **PTRADD** | `(unique, 0x100006e4, 8)` | `(register, 0x4068, 8), (const, 0x1d, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100006e4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x38c414` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1e, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x38c414` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x38c414` | **PTRADD** | `(unique, 0x10000704, 8)` | `(register, 0x4068, 8), (const, 0x1e, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000704, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x38c414` | **PTRADD** | `(unique, 0x10000714, 8)` | `(register, 0x4068, 8), (const, 0x1e, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000714, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x38c414` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1f, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x38c414` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x38c414` | **PTRADD** | `(unique, 0x10000734, 8)` | `(register, 0x4068, 8), (const, 0x1f, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000734, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x38c414` | **PTRADD** | `(unique, 0x10000744, 8)` | `(register, 0x4068, 8), (const, 0x1f, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x38c414` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000744, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x38c418` | **INT_ADD** | `(register, 0x5020, 1)` | `(register, 0x5080, 1), (register, 0x4060, 1)` | Integer addition |
| 370 | `0x38c418` | **INT_ADD** | `(register, 0x5021, 1)` | `(register, 0x5081, 1), (register, 0x4060, 1)` | Integer addition |
| 371 | `0x38c418` | **INT_ADD** | `(register, 0x5022, 1)` | `(register, 0x5082, 1), (register, 0x4060, 1)` | Integer addition |
| 372 | `0x38c418` | **INT_ADD** | `(register, 0x5023, 1)` | `(register, 0x5083, 1), (register, 0x4060, 1)` | Integer addition |
| 373 | `0x38c418` | **INT_ADD** | `(register, 0x5024, 1)` | `(register, 0x5084, 1), (register, 0x4060, 1)` | Integer addition |
| 374 | `0x38c418` | **INT_ADD** | `(register, 0x5025, 1)` | `(register, 0x5085, 1), (register, 0x4060, 1)` | Integer addition |
| 375 | `0x38c418` | **INT_ADD** | `(register, 0x5026, 1)` | `(register, 0x5086, 1), (register, 0x4060, 1)` | Integer addition |
| 376 | `0x38c418` | **INT_ADD** | `(register, 0x5027, 1)` | `(register, 0x5087, 1), (register, 0x4060, 1)` | Integer addition |
| 377 | `0x38c418` | **INT_ADD** | `(register, 0x5028, 1)` | `(register, 0x5088, 1), (register, 0x4060, 1)` | Integer addition |
| 378 | `0x38c418` | **INT_ADD** | `(register, 0x5029, 1)` | `(register, 0x5089, 1), (register, 0x4060, 1)` | Integer addition |
| 379 | `0x38c418` | **INT_ADD** | `(register, 0x502a, 1)` | `(register, 0x508a, 1), (register, 0x4060, 1)` | Integer addition |
| 380 | `0x38c418` | **INT_ADD** | `(register, 0x502b, 1)` | `(register, 0x508b, 1), (register, 0x4060, 1)` | Integer addition |
| 381 | `0x38c418` | **INT_ADD** | `(register, 0x502c, 1)` | `(register, 0x508c, 1), (register, 0x4060, 1)` | Integer addition |
| 382 | `0x38c418` | **INT_ADD** | `(register, 0x502d, 1)` | `(register, 0x508d, 1), (register, 0x4060, 1)` | Integer addition |
| 383 | `0x38c418` | **INT_ADD** | `(register, 0x502e, 1)` | `(register, 0x508e, 1), (register, 0x4060, 1)` | Integer addition |
| 384 | `0x38c418` | **INT_ADD** | `(register, 0x502f, 1)` | `(register, 0x508f, 1), (register, 0x4060, 1)` | Integer addition |
| 385 | `0x38c420` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 386 | `0x38c420` | **CBRANCH** | `` | `(ram, 0x38c3f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 387 | `0x38c420` | **COPY** | `(unique, 0x10000784, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 388 | `0x38c424` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 389 | `0x38c428` | **CBRANCH** | `` | `(ram, 0x38c438, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 390 | `0x38c430` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 391 | `0x38c438` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x38c438` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 393 | `0x38c440` | **PTRADD** | `(unique, 0x1000075c, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x38c440` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000075c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x38c444` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 396 | `0x38c444` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x38c444` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x38c444` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x38c448` | **PTRADD** | `(unique, 0x100007a4, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x38c448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000076c, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 401 | `0x38c448` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 402 | `0x38c448` | **PTRSUB** | `(unique, 0x1000076c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x38c448` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100007a4, 8)` | Type cast without changing bit representation |
| 404 | `0x38c44c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 405 | `0x38c450` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x38c450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 407 | `0x38c454` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (unique, 0x49a00, 4)` | Integer addition |
| 408 | `0x38c45c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x38c460` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100007ac, 8), (unique, 0x100007b4, 8)` | Signed integer less-than (<) |
| 410 | `0x38c460` | **CBRANCH** | `` | `(ram, 0x38c444, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 411 | `0x38c460` | **CAST** | `(unique, 0x100007ac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 412 | `0x38c460` | **CAST** | `(unique, 0x100007b4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 413 | `0x38c464` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 414 | `0x38c464` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar38 | (register, 0x508c, 1) | ? | — | 148 | 381 | 233 |
| pVar37 | (register, 0x508b, 1) | ? | — | 147 | 380 | 233 |
| pVar40 | (register, 0x508e, 1) | ? | — | 150 | 383 | 233 |
| pVar39 | (register, 0x508d, 1) | ? | — | 149 | 382 | 233 |
| pVar34 | (register, 0x5088, 1) | ? | — | 144 | 377 | 233 |
| pVar33 | (register, 0x5087, 1) | ? | — | 143 | 376 | 233 |
| pVar36 | (register, 0x508a, 1) | ? | — | 146 | 379 | 233 |
| pVar35 | (register, 0x5089, 1) | ? | — | 145 | 378 | 233 |
| pVar41 | (register, 0x508f, 1) | ? | — | 151 | 384 | 233 |
| pVar22 | (register, 0x502c, 1) | ? | — | 148 | 798 | 650 |
| pVar22 | (register, 0x502c, 1) | ? | — | 109 | 798 | 689 |
| pVar22 | (register, 0x502c, 1) | ? | — | 381 | 798 | 417 |
| pVar21 | (register, 0x502b, 1) | ? | — | 147 | 795 | 648 |
| pVar21 | (register, 0x502b, 1) | ? | — | 108 | 795 | 687 |
| pVar21 | (register, 0x502b, 1) | ? | — | 380 | 795 | 415 |
| pVar24 | (register, 0x502e, 1) | ? | — | 150 | 804 | 654 |
| pVar24 | (register, 0x502e, 1) | ? | — | 111 | 804 | 693 |
| pVar24 | (register, 0x502e, 1) | ? | — | 383 | 804 | 421 |
| pVar23 | (register, 0x502d, 1) | ? | — | 149 | 801 | 652 |
| pVar23 | (register, 0x502d, 1) | ? | — | 110 | 801 | 691 |
| pVar23 | (register, 0x502d, 1) | ? | — | 382 | 801 | 419 |
| pVar18 | (register, 0x5028, 1) | ? | — | 144 | 786 | 642 |
| pVar18 | (register, 0x5028, 1) | ? | — | 105 | 786 | 681 |
| pVar18 | (register, 0x5028, 1) | ? | — | 377 | 786 | 409 |
| pVar17 | (register, 0x5027, 1) | ? | — | 143 | 769 | 626 |
| pVar17 | (register, 0x5027, 1) | ? | — | 104 | 769 | 665 |
| pVar17 | (register, 0x5027, 1) | ? | — | 376 | 769 | 393 |
| pVar20 | (register, 0x502a, 1) | ? | — | 146 | 792 | 646 |
| pVar20 | (register, 0x502a, 1) | ? | — | 107 | 792 | 685 |
| pVar20 | (register, 0x502a, 1) | ? | — | 379 | 792 | 413 |
| pVar19 | (register, 0x5029, 1) | ? | — | 145 | 789 | 644 |
| pVar19 | (register, 0x5029, 1) | ? | — | 106 | 789 | 683 |
| pVar19 | (register, 0x5029, 1) | ? | — | 378 | 789 | 411 |
| pVar30 | (register, 0x5084, 1) | ? | — | 140 | 373 | 233 |
| pVar29 | (register, 0x5083, 1) | ? | — | 139 | 372 | 233 |
| pVar32 | (register, 0x5086, 1) | ? | — | 142 | 375 | 233 |
| pVar31 | (register, 0x5085, 1) | ? | — | 141 | 374 | 233 |
| pVar26 | (register, 0x5080, 1) | ? | — | 136 | 369 | 233 |
| pVar25 | (register, 0x502f, 1) | ? | — | 151 | 807 | 656 |
| pVar25 | (register, 0x502f, 1) | ? | — | 112 | 807 | 695 |
| pVar25 | (register, 0x502f, 1) | ? | — | 384 | 807 | 423 |
| pVar28 | (register, 0x5082, 1) | ? | — | 138 | 371 | 233 |
| pVar27 | (register, 0x5081, 1) | ? | — | 137 | 370 | 233 |
| cVar6 | (register, 0x4060, 1) | ? | — | 136 | 611 | 475 |
| iVar5 | (unique, 0x23d00, 4) | ? | — | 445 | 1021 | 576 |
| iVar5 | (register, 0x4058, 4) | ? | — | 445 | 1021 | 576 |
| iVar5 | (register, 0x4058, 4) | ? | — | 1020 | 1021 | 1 |
| ppVar8 | (unique, 0x23700, 8) | ? | — | 613 | 1235 | 622 |
| ppVar8 | (unique, 0x23700, 8) | ? | — | 461 | 613 | 152 |
| ppVar8 | (register, 0x4060, 8) | ? | — | 434 | 613 | 179 |
| uVar7 | (unique, 0x10000774, 8) | ? | — | 614 | 1238 | 624 |
| uVar7 | (register, 0x4060, 8) | ? | — | 271 | 614 | 343 |
| uVar7 | (register, 0x4060, 8) | ? | — | 271 | 614 | 343 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 2 | 1243 | 1241 |
| iVar1 | (unique, 0x49a00, 4) | ? | — | 54 | 583 | 529 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 429 | 1246 | 817 |
| uVar4 | (register, 0x4050, 8) | ? | — | 429 | 600 | 171 |
| uVar4 | (register, 0x4050, 8) | ? | — | 600 | 1234 | 634 |
| uVar4 | (register, 0x4050, 8) | ? | — | 73 | 1238 | 1165 |
| uVar4 | (register, 0x4050, 8) | ? | — | 467 | 601 | 134 |
| uVar3 | (register, 0x4040, 8) | ? | — | 49 | 1247 | 1198 |
| pVar14 | (register, 0x5024, 1) | ? | — | 140 | 760 | 620 |
| pVar14 | (register, 0x5024, 1) | ? | — | 101 | 760 | 659 |
| pVar14 | (register, 0x5024, 1) | ? | — | 373 | 760 | 387 |
| bit_depth | (register, 0x4000, 4) | ? | — | 2 | 2 | 0 |
| pVar13 | (register, 0x5023, 1) | ? | — | 139 | 757 | 618 |
| pVar13 | (register, 0x5023, 1) | ? | — | 100 | 757 | 657 |
| pVar13 | (register, 0x5023, 1) | ? | — | 372 | 757 | 385 |
| pVar16 | (register, 0x5026, 1) | ? | — | 142 | 766 | 624 |
| pVar16 | (register, 0x5026, 1) | ? | — | 103 | 766 | 663 |
| pVar16 | (register, 0x5026, 1) | ? | — | 375 | 766 | 391 |
| palette | (register, 0x4008, 8) | ? | — | 0 | 1239 | 1239 |
| pVar15 | (register, 0x5025, 1) | ? | — | 141 | 763 | 622 |
| pVar15 | (register, 0x5025, 1) | ? | — | 102 | 763 | 661 |
| pVar15 | (register, 0x5025, 1) | ? | — | 374 | 763 | 389 |
| pVar10 | (register, 0x5020, 1) | ? | — | 136 | 748 | 612 |
| pVar10 | (register, 0x5020, 1) | ? | — | 97 | 748 | 651 |
| pVar10 | (register, 0x5020, 1) | ? | — | 369 | 748 | 379 |
| ppVar9 | (unique, 0x1000077c, 8) | ? | — | 616 | 1239 | 623 |
| ppVar9 | (unique, 0x10000784, 8) | ? | — | 616 | 1240 | 624 |
| ppVar9 | (register, 0x4068, 8) | ? | — | 616 | 1231 | 615 |
| pVar12 | (register, 0x5022, 1) | ? | — | 138 | 754 | 616 |
| pVar12 | (register, 0x5022, 1) | ? | — | 99 | 754 | 655 |
| pVar12 | (register, 0x5022, 1) | ? | — | 371 | 754 | 383 |
| pVar11 | (unique, 0x74e00, 1) | ? | — | 435 | 540 | 105 |
| pVar11 | (register, 0x4048, 1) | ? | — | 99 | 751 | 652 |
| pVar11 | (register, 0x5021, 1) | ? | — | 137 | 751 | 614 |
| pVar11 | (register, 0x5021, 1) | ? | — | 370 | 751 | 381 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bit_depth | int | 1 |
| palette | typedef png_colorp png_color * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar22 | (register, 0x502c, 1) | 0x38c3f4 | INT_ADD@0x38c3f4, STORE@0x38c408, STORE@0x38c408, STORE@0x38c408 |
| pVar21 | (register, 0x502b, 1) | 0x38c3f4 | INT_ADD@0x38c3f4, STORE@0x38c408, STORE@0x38c408, STORE@0x38c408 |
| pVar24 | (register, 0x502e, 1) | 0x38c3f4 | INT_ADD@0x38c3f4, STORE@0x38c408, STORE@0x38c408, STORE@0x38c408 |
| pVar23 | (register, 0x502d, 1) | 0x38c3f4 | INT_ADD@0x38c3f4, STORE@0x38c408, STORE@0x38c408, STORE@0x38c408 |
| pVar18 | (register, 0x5028, 1) | 0x38c3f4 | INT_ADD@0x38c3f4, STORE@0x38c408, STORE@0x38c408, STORE@0x38c408 |
| pVar17 | (register, 0x5027, 1) | 0x38c3f4 | INT_ADD@0x38c3f4, STORE@0x38c408, STORE@0x38c408, STORE@0x38c408 |
| pVar20 | (register, 0x502a, 1) | 0x38c3f4 | INT_ADD@0x38c3f4, STORE@0x38c408, STORE@0x38c408, STORE@0x38c408 |
| pVar19 | (register, 0x5029, 1) | 0x38c3f4 | INT_ADD@0x38c3f4, STORE@0x38c408, STORE@0x38c408, STORE@0x38c408 |
| pVar25 | (register, 0x502f, 1) | 0x38c3f4 | INT_ADD@0x38c3f4, STORE@0x38c408, STORE@0x38c408, STORE@0x38c408 |
| iVar5 | (register, 0x4058, 4) | 0x38c444 | SUBPIECE@0x38c448, INT_ADD@0x38c454 |
| ppVar8 | (register, 0x4060, 8) | 0x38c444 | PTRADD@0x38c448, STORE@0x38c44c, PTRADD@0x38c450, PTRADD@0x38c45c |
| uVar7 | (register, 0x4060, 8) | 0x38c3f4 | INT_SUB@0x38c410 |
| uVar4 | (register, 0x4050, 8) | 0x38c444 | INT_ADD@0x38c444 |
| uVar4 | (register, 0x4050, 8) | 0x38c438 | PTRADD@0x38c440, MULTIEQUAL@0x38c444 |
| pVar14 | (register, 0x5024, 1) | 0x38c3f4 | INT_ADD@0x38c3f4, STORE@0x38c408, STORE@0x38c408, STORE@0x38c408 |
| pVar13 | (register, 0x5023, 1) | 0x38c3f4 | INT_ADD@0x38c3f4, STORE@0x38c408, STORE@0x38c408, STORE@0x38c408 |
| pVar16 | (register, 0x5026, 1) | 0x38c3f4 | INT_ADD@0x38c3f4, STORE@0x38c408, STORE@0x38c408, STORE@0x38c408 |
| pVar15 | (register, 0x5025, 1) | 0x38c3f4 | INT_ADD@0x38c3f4, STORE@0x38c408, STORE@0x38c408, STORE@0x38c408 |
| pVar10 | (register, 0x5020, 1) | 0x38c3f4 | INT_ADD@0x38c3f4, STORE@0x38c408, STORE@0x38c408, STORE@0x38c408 |
| ppVar9 | (register, 0x4068, 8) | 0x38c3f4 | PTRADD@0x38c404, PTRSUB@0x38c408, PTRSUB@0x38c408, PTRSUB@0x38c408, PTRADD@0x38c408, PT... |
| pVar12 | (register, 0x5022, 1) | 0x38c3f4 | INT_ADD@0x38c3f4, STORE@0x38c408, STORE@0x38c408, STORE@0x38c408 |
| pVar11 | (register, 0x5021, 1) | 0x38c3f4 | INT_ADD@0x38c3f4, STORE@0x38c408, STORE@0x38c408, STORE@0x38c408 |

### SSA Def-Use Graph

Nodes: 88 | Edges: 432

## Decompiler AST

Nodes: 843 | Edges: 842

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38c38c | — |
| block_1 | BlockNode | B1 | 0x38c390 | — |
| block_2 | BlockNode | B2 | 0x38c39c | — |
| block_3 | BlockNode | B3 | 0x38c3ac | — |
| block_4 | BlockNode | B4 | 0x38c430 | — |
| block_5 | BlockNode | B5 | 0x38c3cc | — |
| block_6 | BlockNode | B6 | 0x38c3f4 | — |
| block_7 | BlockNode | B7 | 0x38c424 | — |
| block_8 | BlockNode | B8 | 0x38c464 | — |
| block_9 | BlockNode | B9 | 0x38c438 | — |
| block_10 | BlockNode | B10 | 0x38c444 | — |
| block_11 | BlockNode | B11 | 0x38c464 | — |
| stmt_0 | StmtNode | assignment | 0x38c38c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x38c38c | 1 |
| expr_3 | ExprNode | None (ram, 0x38c464, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x38c390 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x38c398 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x38c398 | 4 |
| expr_9 | ExprNode | None (ram, 0x38c464, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x38c3a4 | 5 |
| expr_11 | ExprNode | (unique, 0x50000, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38c3a4 | 6 |
| expr_13 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38c3a4 | 7 |
| expr_15 | ExprNode | (unique, 0x50400, 4) (const, 0x8b, 4), (unique, 0x50200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x38c3a8 | 8 |
| expr_17 | ExprNode | (unique, 0x30a00, 4) (unique, 0x50400, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x38c3a8 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x38c3a8 | 10 |
| expr_21 | ExprNode | None (ram, 0x38c464, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x38c3bc | 11 |
| expr_23 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000078c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x38c3bc | 12 |
| expr_25 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38c3bc | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000154, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_28 | StmtNode | load | 0x38c3bc | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000790, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x38c3bc | 15 |
| expr_31 | ExprNode | (unique, 0x10000154, 8) (const, 0x0, 8), (const, 0x815290, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x38c3bc | 16 |
| expr_33 | ExprNode | (unique, 0x1000078c, 4) (unique, 0x78c00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x38c3bc | 17 |
| expr_35 | ExprNode | (unique, 0x10000790, 8) (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x38c3c0 | 18 |
| expr_37 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000798, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x38c3c0 | 19 |
| expr_39 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38c3c0 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000015c, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_42 | StmtNode | load | 0x38c3c0 | 21 |
| expr_43 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000079c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x38c3c0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000015c, 8) (const, 0x0, 8), (const, 0x815c10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38c3c0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000798, 4) (unique, 0x78c00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x38c3c0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000079c, 8) (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x38c3c4 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x38c3c8 | 26 |
| expr_53 | ExprNode | None (ram, 0x38c430, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x38c3d4 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0x100, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x38c3d8 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x38c3dc | 29 |
| expr_59 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x49a00, 4), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x38c3e4 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x38c3e4 | 31 |
| expr_63 | ExprNode | (register, 0x5022, 1) (register, 0x4048, 1), (const, 0x2, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x38c3e4 | 32 |
| expr_65 | ExprNode | (register, 0x5023, 1) (register, 0x4048, 1), (const, 0x3, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x38c3e4 | 33 |
| expr_67 | ExprNode | (register, 0x5024, 1) (register, 0x4048, 1), (const, 0x4, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x38c3e4 | 34 |
| expr_69 | ExprNode | (register, 0x5025, 1) (register, 0x4048, 1), (const, 0x5, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x38c3e4 | 35 |
| expr_71 | ExprNode | (register, 0x5026, 1) (register, 0x4048, 1), (const, 0x6, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x38c3e4 | 36 |
| expr_73 | ExprNode | (register, 0x5027, 1) (register, 0x4048, 1), (const, 0x7, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x38c3e4 | 37 |
| expr_75 | ExprNode | (register, 0x5028, 1) (register, 0x4048, 1), (const, 0x8, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x38c3e4 | 38 |
| expr_77 | ExprNode | (register, 0x5029, 1) (register, 0x4048, 1), (const, 0x9, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x38c3e4 | 39 |
| expr_79 | ExprNode | (register, 0x502a, 1) (register, 0x4048, 1), (const, 0xa, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x38c3e4 | 40 |
| expr_81 | ExprNode | (register, 0x502b, 1) (register, 0x4048, 1), (const, 0xb, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x38c3e4 | 41 |
| expr_83 | ExprNode | (register, 0x502c, 1) (register, 0x4048, 1), (const, 0xc, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x38c3e4 | 42 |
| expr_85 | ExprNode | (register, 0x502d, 1) (register, 0x4048, 1), (const, 0xd, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x38c3e4 | 43 |
| expr_87 | ExprNode | (register, 0x502e, 1) (register, 0x4048, 1), (const, 0xe, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x38c3e4 | 44 |
| expr_89 | ExprNode | (register, 0x502f, 1) (register, 0x4048, 1), (const, 0xf, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x38c3e8 | 45 |
| expr_91 | ExprNode | (register, 0x4060, 1) (unique, 0x4fd00, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x38c3f0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000774, 8) (register, 0x4050, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x38c3f0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000077c, 8) (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x38c3f4 | 48 |
| expr_97 | ExprNode | (register, 0x5080, 1) (register, 0x5020, 1), (register, 0x4060, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x38c3f4 | 49 |
| expr_99 | ExprNode | (register, 0x5081, 1) (register, 0x5021, 1), (register, 0x4060, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x38c3f4 | 50 |
| expr_101 | ExprNode | (register, 0x5082, 1) (register, 0x5022, 1), (register, 0x4060, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x38c3f4 | 51 |
| expr_103 | ExprNode | (register, 0x5083, 1) (register, 0x5023, 1), (register, 0x4060, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x38c3f4 | 52 |
| expr_105 | ExprNode | (register, 0x5084, 1) (register, 0x5024, 1), (register, 0x4060, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x38c3f4 | 53 |
| expr_107 | ExprNode | (register, 0x5085, 1) (register, 0x5025, 1), (register, 0x4060, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x38c3f4 | 54 |
| expr_109 | ExprNode | (register, 0x5086, 1) (register, 0x5026, 1), (register, 0x4060, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x38c3f4 | 55 |
| expr_111 | ExprNode | (register, 0x5087, 1) (register, 0x5027, 1), (register, 0x4060, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x38c3f4 | 56 |
| expr_113 | ExprNode | (register, 0x5088, 1) (register, 0x5028, 1), (register, 0x4060, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x38c3f4 | 57 |
| expr_115 | ExprNode | (register, 0x5089, 1) (register, 0x5029, 1), (register, 0x4060, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x38c3f4 | 58 |
| expr_117 | ExprNode | (register, 0x508a, 1) (register, 0x502a, 1), (register, 0x4060, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x38c3f4 | 59 |
| expr_119 | ExprNode | (register, 0x508b, 1) (register, 0x502b, 1), (register, 0x4060, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x38c3f4 | 60 |
| expr_121 | ExprNode | (register, 0x508c, 1) (register, 0x502c, 1), (register, 0x4060, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x38c3f4 | 61 |
| expr_123 | ExprNode | (register, 0x508d, 1) (register, 0x502d, 1), (register, 0x4060, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x38c3f4 | 62 |
| expr_125 | ExprNode | (register, 0x508e, 1) (register, 0x502e, 1), (register, 0x4060, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x38c3f4 | 63 |
| expr_127 | ExprNode | (register, 0x508f, 1) (register, 0x502f, 1), (register, 0x4060, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x38c3f4 | 64 |
| expr_129 | ExprNode | (register, 0x4060, 8) (unique, 0x10000774, 8), (register, 0x4060, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x38c3f4 | 65 |
| expr_131 | ExprNode | (register, 0x4068, 8) (unique, 0x1000077c, 8), (unique, 0x10000784, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x38c3f4 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 1) (register, 0x5020, 1), (register, 0x5020, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x38c3f4 | 67 |
| expr_135 | ExprNode | (register, 0x5021, 1) (register, 0x4048, 1), (register, 0x5021, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x38c3f4 | 68 |
| expr_137 | ExprNode | (register, 0x5022, 1) (register, 0x5022, 1), (register, 0x5022, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x38c3f4 | 69 |
| expr_139 | ExprNode | (register, 0x5023, 1) (register, 0x5023, 1), (register, 0x5023, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x38c3f4 | 70 |
| expr_141 | ExprNode | (register, 0x5024, 1) (register, 0x5024, 1), (register, 0x5024, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x38c3f4 | 71 |
| expr_143 | ExprNode | (register, 0x5025, 1) (register, 0x5025, 1), (register, 0x5025, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x38c3f4 | 72 |
| expr_145 | ExprNode | (register, 0x5026, 1) (register, 0x5026, 1), (register, 0x5026, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x38c3f4 | 73 |
| expr_147 | ExprNode | (register, 0x5027, 1) (register, 0x5027, 1), (register, 0x5027, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x38c3f4 | 74 |
| expr_149 | ExprNode | (register, 0x5028, 1) (register, 0x5028, 1), (register, 0x5028, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x38c3f4 | 75 |
| expr_151 | ExprNode | (register, 0x5029, 1) (register, 0x5029, 1), (register, 0x5029, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x38c3f4 | 76 |
| expr_153 | ExprNode | (register, 0x502a, 1) (register, 0x502a, 1), (register, 0x502a, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x38c3f4 | 77 |
| expr_155 | ExprNode | (register, 0x502b, 1) (register, 0x502b, 1), (register, 0x502b, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x38c3f4 | 78 |
| expr_157 | ExprNode | (register, 0x502c, 1) (register, 0x502c, 1), (register, 0x502c, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x38c3f4 | 79 |
| expr_159 | ExprNode | (register, 0x502d, 1) (register, 0x502d, 1), (register, 0x502d, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x38c3f4 | 80 |
| expr_161 | ExprNode | (register, 0x502e, 1) (register, 0x502e, 1), (register, 0x502e, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x38c3f4 | 81 |
| expr_163 | ExprNode | (register, 0x502f, 1) (register, 0x502f, 1), (register, 0x502f, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x38c404 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x20, 8), (const, 0x3, 8) | — | — |
| stmt_166 | StmtNode | store | 0x38c408 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016c, 8), (register, 0x5020, 1) | — | — |
| stmt_168 | StmtNode | store | 0x38c408 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5020, 1) | — | — |
| stmt_170 | StmtNode | store | 0x38c408 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5020, 1) | — | — |
| stmt_172 | StmtNode | store | 0x38c408 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018c, 8), (register, 0x5021, 1) | — | — |
| stmt_174 | StmtNode | store | 0x38c408 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5021, 1) | — | — |
| stmt_176 | StmtNode | store | 0x38c408 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5021, 1) | — | — |
| stmt_178 | StmtNode | store | 0x38c408 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (register, 0x5022, 1) | — | — |
| stmt_180 | StmtNode | store | 0x38c408 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5022, 1) | — | — |
| stmt_182 | StmtNode | store | 0x38c408 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5022, 1) | — | — |
| stmt_184 | StmtNode | store | 0x38c408 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ec, 8), (register, 0x5023, 1) | — | — |
| stmt_186 | StmtNode | store | 0x38c408 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5023, 1) | — | — |
| stmt_188 | StmtNode | store | 0x38c408 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5023, 1) | — | — |
| stmt_190 | StmtNode | store | 0x38c408 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021c, 8), (register, 0x5024, 1) | — | — |
| stmt_192 | StmtNode | store | 0x38c408 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5024, 1) | — | — |
| stmt_194 | StmtNode | store | 0x38c408 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5024, 1) | — | — |
| stmt_196 | StmtNode | store | 0x38c408 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024c, 8), (register, 0x5025, 1) | — | — |
| stmt_198 | StmtNode | store | 0x38c408 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5025, 1) | — | — |
| stmt_200 | StmtNode | store | 0x38c408 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5025, 1) | — | — |
| stmt_202 | StmtNode | store | 0x38c408 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027c, 8), (register, 0x5026, 1) | — | — |
| stmt_204 | StmtNode | store | 0x38c408 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5026, 1) | — | — |
| stmt_206 | StmtNode | store | 0x38c408 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5026, 1) | — | — |
| stmt_208 | StmtNode | store | 0x38c408 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ac, 8), (register, 0x5027, 1) | — | — |
| stmt_210 | StmtNode | store | 0x38c408 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5027, 1) | — | — |
| stmt_212 | StmtNode | store | 0x38c408 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5027, 1) | — | — |
| stmt_214 | StmtNode | store | 0x38c408 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002dc, 8), (register, 0x5028, 1) | — | — |
| stmt_216 | StmtNode | store | 0x38c408 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5028, 1) | — | — |
| stmt_218 | StmtNode | store | 0x38c408 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5028, 1) | — | — |
| stmt_220 | StmtNode | store | 0x38c408 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030c, 8), (register, 0x5029, 1) | — | — |
| stmt_222 | StmtNode | store | 0x38c408 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5029, 1) | — | — |
| stmt_224 | StmtNode | store | 0x38c408 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5029, 1) | — | — |
| stmt_226 | StmtNode | store | 0x38c408 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033c, 8), (register, 0x502a, 1) | — | — |
| stmt_228 | StmtNode | store | 0x38c408 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502a, 1) | — | — |
| stmt_230 | StmtNode | store | 0x38c408 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502a, 1) | — | — |
| stmt_232 | StmtNode | store | 0x38c408 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036c, 8), (register, 0x502b, 1) | — | — |
| stmt_234 | StmtNode | store | 0x38c408 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502b, 1) | — | — |
| stmt_236 | StmtNode | store | 0x38c408 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502b, 1) | — | — |
| stmt_238 | StmtNode | store | 0x38c408 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039c, 8), (register, 0x502c, 1) | — | — |
| stmt_240 | StmtNode | store | 0x38c408 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502c, 1) | — | — |
| stmt_242 | StmtNode | store | 0x38c408 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502c, 1) | — | — |
| stmt_244 | StmtNode | store | 0x38c408 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cc, 8), (register, 0x502d, 1) | — | — |
| stmt_246 | StmtNode | store | 0x38c408 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502d, 1) | — | — |
| stmt_248 | StmtNode | store | 0x38c408 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502d, 1) | — | — |
| stmt_250 | StmtNode | store | 0x38c408 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fc, 8), (register, 0x502e, 1) | — | — |
| stmt_252 | StmtNode | store | 0x38c408 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502e, 1) | — | — |
| stmt_254 | StmtNode | store | 0x38c408 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502e, 1) | — | — |
| stmt_256 | StmtNode | store | 0x38c408 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042c, 8), (register, 0x502f, 1) | — | — |
| stmt_258 | StmtNode | store | 0x38c408 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502f, 1) | — | — |
| stmt_260 | StmtNode | store | 0x38c408 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502f, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x38c408 | 131 |
| expr_263 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x38c408 | 132 |
| expr_265 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x38c408 | 133 |
| expr_267 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x2, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x38c408 | 134 |
| expr_269 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x3, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x38c408 | 135 |
| expr_271 | ExprNode | (unique, 0x1000018c, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x38c408 | 136 |
| expr_273 | ExprNode | (unique, 0x10000194, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x3, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x38c408 | 137 |
| expr_275 | ExprNode | (register, 0x3104, 8) (unique, 0x10000194, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x38c408 | 138 |
| expr_277 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x3, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x38c408 | 139 |
| expr_279 | ExprNode | (register, 0x3104, 8) (unique, 0x100001a4, 8), (const, 0x2, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x38c408 | 140 |
| expr_281 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0x3, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x38c408 | 141 |
| expr_283 | ExprNode | (unique, 0x100001bc, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x38c408 | 142 |
| expr_285 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0x3, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x38c408 | 143 |
| expr_287 | ExprNode | (register, 0x3104, 8) (unique, 0x100001c4, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x38c408 | 144 |
| expr_289 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0x3, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x38c408 | 145 |
| expr_291 | ExprNode | (register, 0x3104, 8) (unique, 0x100001d4, 8), (const, 0x2, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x38c408 | 146 |
| expr_293 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x3, 8), (const, 0x3, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x38c408 | 147 |
| expr_295 | ExprNode | (unique, 0x100001ec, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x38c408 | 148 |
| expr_297 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4068, 8), (const, 0x3, 8), (const, 0x3, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x38c408 | 149 |
| expr_299 | ExprNode | (register, 0x3104, 8) (unique, 0x100001f4, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x38c408 | 150 |
| expr_301 | ExprNode | (unique, 0x10000204, 8) (register, 0x4068, 8), (const, 0x3, 8), (const, 0x3, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x38c408 | 151 |
| expr_303 | ExprNode | (register, 0x3104, 8) (unique, 0x10000204, 8), (const, 0x2, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x38c408 | 152 |
| expr_305 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x4, 8), (const, 0x3, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x38c408 | 153 |
| expr_307 | ExprNode | (unique, 0x1000021c, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x38c408 | 154 |
| expr_309 | ExprNode | (unique, 0x10000224, 8) (register, 0x4068, 8), (const, 0x4, 8), (const, 0x3, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x38c408 | 155 |
| expr_311 | ExprNode | (register, 0x3104, 8) (unique, 0x10000224, 8), (const, 0x1, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x38c408 | 156 |
| expr_313 | ExprNode | (unique, 0x10000234, 8) (register, 0x4068, 8), (const, 0x4, 8), (const, 0x3, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x38c408 | 157 |
| expr_315 | ExprNode | (register, 0x3104, 8) (unique, 0x10000234, 8), (const, 0x2, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x38c408 | 158 |
| expr_317 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x5, 8), (const, 0x3, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x38c408 | 159 |
| expr_319 | ExprNode | (unique, 0x1000024c, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x38c408 | 160 |
| expr_321 | ExprNode | (unique, 0x10000254, 8) (register, 0x4068, 8), (const, 0x5, 8), (const, 0x3, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x38c408 | 161 |
| expr_323 | ExprNode | (register, 0x3104, 8) (unique, 0x10000254, 8), (const, 0x1, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x38c408 | 162 |
| expr_325 | ExprNode | (unique, 0x10000264, 8) (register, 0x4068, 8), (const, 0x5, 8), (const, 0x3, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x38c408 | 163 |
| expr_327 | ExprNode | (register, 0x3104, 8) (unique, 0x10000264, 8), (const, 0x2, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x38c408 | 164 |
| expr_329 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x6, 8), (const, 0x3, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x38c408 | 165 |
| expr_331 | ExprNode | (unique, 0x1000027c, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x38c408 | 166 |
| expr_333 | ExprNode | (unique, 0x10000284, 8) (register, 0x4068, 8), (const, 0x6, 8), (const, 0x3, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x38c408 | 167 |
| expr_335 | ExprNode | (register, 0x3104, 8) (unique, 0x10000284, 8), (const, 0x1, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x38c408 | 168 |
| expr_337 | ExprNode | (unique, 0x10000294, 8) (register, 0x4068, 8), (const, 0x6, 8), (const, 0x3, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x38c408 | 169 |
| expr_339 | ExprNode | (register, 0x3104, 8) (unique, 0x10000294, 8), (const, 0x2, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x38c408 | 170 |
| expr_341 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x7, 8), (const, 0x3, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x38c408 | 171 |
| expr_343 | ExprNode | (unique, 0x100002ac, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x38c408 | 172 |
| expr_345 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4068, 8), (const, 0x7, 8), (const, 0x3, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x38c408 | 173 |
| expr_347 | ExprNode | (register, 0x3104, 8) (unique, 0x100002b4, 8), (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x38c408 | 174 |
| expr_349 | ExprNode | (unique, 0x100002c4, 8) (register, 0x4068, 8), (const, 0x7, 8), (const, 0x3, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x38c408 | 175 |
| expr_351 | ExprNode | (register, 0x3104, 8) (unique, 0x100002c4, 8), (const, 0x2, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x38c408 | 176 |
| expr_353 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x8, 8), (const, 0x3, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x38c408 | 177 |
| expr_355 | ExprNode | (unique, 0x100002dc, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x38c408 | 178 |
| expr_357 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4068, 8), (const, 0x8, 8), (const, 0x3, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x38c408 | 179 |
| expr_359 | ExprNode | (register, 0x3104, 8) (unique, 0x100002e4, 8), (const, 0x1, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x38c408 | 180 |
| expr_361 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4068, 8), (const, 0x8, 8), (const, 0x3, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x38c408 | 181 |
| expr_363 | ExprNode | (register, 0x3104, 8) (unique, 0x100002f4, 8), (const, 0x2, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x38c408 | 182 |
| expr_365 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x9, 8), (const, 0x3, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x38c408 | 183 |
| expr_367 | ExprNode | (unique, 0x1000030c, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x38c408 | 184 |
| expr_369 | ExprNode | (unique, 0x10000314, 8) (register, 0x4068, 8), (const, 0x9, 8), (const, 0x3, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x38c408 | 185 |
| expr_371 | ExprNode | (register, 0x3104, 8) (unique, 0x10000314, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x38c408 | 186 |
| expr_373 | ExprNode | (unique, 0x10000324, 8) (register, 0x4068, 8), (const, 0x9, 8), (const, 0x3, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x38c408 | 187 |
| expr_375 | ExprNode | (register, 0x3104, 8) (unique, 0x10000324, 8), (const, 0x2, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x38c408 | 188 |
| expr_377 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0xa, 8), (const, 0x3, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x38c408 | 189 |
| expr_379 | ExprNode | (unique, 0x1000033c, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x38c408 | 190 |
| expr_381 | ExprNode | (unique, 0x10000344, 8) (register, 0x4068, 8), (const, 0xa, 8), (const, 0x3, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x38c408 | 191 |
| expr_383 | ExprNode | (register, 0x3104, 8) (unique, 0x10000344, 8), (const, 0x1, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x38c408 | 192 |
| expr_385 | ExprNode | (unique, 0x10000354, 8) (register, 0x4068, 8), (const, 0xa, 8), (const, 0x3, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x38c408 | 193 |
| expr_387 | ExprNode | (register, 0x3104, 8) (unique, 0x10000354, 8), (const, 0x2, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x38c408 | 194 |
| expr_389 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0xb, 8), (const, 0x3, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x38c408 | 195 |
| expr_391 | ExprNode | (unique, 0x1000036c, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x38c408 | 196 |
| expr_393 | ExprNode | (unique, 0x10000374, 8) (register, 0x4068, 8), (const, 0xb, 8), (const, 0x3, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x38c408 | 197 |
| expr_395 | ExprNode | (register, 0x3104, 8) (unique, 0x10000374, 8), (const, 0x1, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x38c408 | 198 |
| expr_397 | ExprNode | (unique, 0x10000384, 8) (register, 0x4068, 8), (const, 0xb, 8), (const, 0x3, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x38c408 | 199 |
| expr_399 | ExprNode | (register, 0x3104, 8) (unique, 0x10000384, 8), (const, 0x2, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x38c408 | 200 |
| expr_401 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0xc, 8), (const, 0x3, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x38c408 | 201 |
| expr_403 | ExprNode | (unique, 0x1000039c, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x38c408 | 202 |
| expr_405 | ExprNode | (unique, 0x100003a4, 8) (register, 0x4068, 8), (const, 0xc, 8), (const, 0x3, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x38c408 | 203 |
| expr_407 | ExprNode | (register, 0x3104, 8) (unique, 0x100003a4, 8), (const, 0x1, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x38c408 | 204 |
| expr_409 | ExprNode | (unique, 0x100003b4, 8) (register, 0x4068, 8), (const, 0xc, 8), (const, 0x3, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x38c408 | 205 |
| expr_411 | ExprNode | (register, 0x3104, 8) (unique, 0x100003b4, 8), (const, 0x2, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x38c408 | 206 |
| expr_413 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0xd, 8), (const, 0x3, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x38c408 | 207 |
| expr_415 | ExprNode | (unique, 0x100003cc, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x38c408 | 208 |
| expr_417 | ExprNode | (unique, 0x100003d4, 8) (register, 0x4068, 8), (const, 0xd, 8), (const, 0x3, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x38c408 | 209 |
| expr_419 | ExprNode | (register, 0x3104, 8) (unique, 0x100003d4, 8), (const, 0x1, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x38c408 | 210 |
| expr_421 | ExprNode | (unique, 0x100003e4, 8) (register, 0x4068, 8), (const, 0xd, 8), (const, 0x3, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x38c408 | 211 |
| expr_423 | ExprNode | (register, 0x3104, 8) (unique, 0x100003e4, 8), (const, 0x2, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x38c408 | 212 |
| expr_425 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0xe, 8), (const, 0x3, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x38c408 | 213 |
| expr_427 | ExprNode | (unique, 0x100003fc, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x38c408 | 214 |
| expr_429 | ExprNode | (unique, 0x10000404, 8) (register, 0x4068, 8), (const, 0xe, 8), (const, 0x3, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x38c408 | 215 |
| expr_431 | ExprNode | (register, 0x3104, 8) (unique, 0x10000404, 8), (const, 0x1, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x38c408 | 216 |
| expr_433 | ExprNode | (unique, 0x10000414, 8) (register, 0x4068, 8), (const, 0xe, 8), (const, 0x3, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x38c408 | 217 |
| expr_435 | ExprNode | (register, 0x3104, 8) (unique, 0x10000414, 8), (const, 0x2, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x38c408 | 218 |
| expr_437 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0xf, 8), (const, 0x3, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x38c408 | 219 |
| expr_439 | ExprNode | (unique, 0x1000042c, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x38c408 | 220 |
| expr_441 | ExprNode | (unique, 0x10000434, 8) (register, 0x4068, 8), (const, 0xf, 8), (const, 0x3, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x38c408 | 221 |
| expr_443 | ExprNode | (register, 0x3104, 8) (unique, 0x10000434, 8), (const, 0x1, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x38c408 | 222 |
| expr_445 | ExprNode | (unique, 0x10000444, 8) (register, 0x4068, 8), (const, 0xf, 8), (const, 0x3, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x38c408 | 223 |
| expr_447 | ExprNode | (register, 0x3104, 8) (unique, 0x10000444, 8), (const, 0x2, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x38c408 | 224 |
| expr_449 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x10, 8), (const, 0x3, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x38c410 | 225 |
| expr_451 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x20, 8) | — | — |
| stmt_452 | StmtNode | store | 0x38c414 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000045c, 8), (register, 0x5080, 1) | — | — |
| stmt_454 | StmtNode | store | 0x38c414 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5080, 1) | — | — |
| stmt_456 | StmtNode | store | 0x38c414 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5080, 1) | — | — |
| stmt_458 | StmtNode | store | 0x38c414 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000048c, 8), (register, 0x5081, 1) | — | — |
| stmt_460 | StmtNode | store | 0x38c414 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1) | — | — |
| stmt_462 | StmtNode | store | 0x38c414 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1) | — | — |
| stmt_464 | StmtNode | store | 0x38c414 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004bc, 8), (register, 0x5082, 1) | — | — |
| stmt_466 | StmtNode | store | 0x38c414 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1) | — | — |
| stmt_468 | StmtNode | store | 0x38c414 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1) | — | — |
| stmt_470 | StmtNode | store | 0x38c414 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ec, 8), (register, 0x5083, 1) | — | — |
| stmt_472 | StmtNode | store | 0x38c414 | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1) | — | — |
| stmt_474 | StmtNode | store | 0x38c414 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1) | — | — |
| stmt_476 | StmtNode | store | 0x38c414 | 238 |
| expr_477 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000051c, 8), (register, 0x5084, 1) | — | — |
| stmt_478 | StmtNode | store | 0x38c414 | 239 |
| expr_479 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1) | — | — |
| stmt_480 | StmtNode | store | 0x38c414 | 240 |
| expr_481 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1) | — | — |
| stmt_482 | StmtNode | store | 0x38c414 | 241 |
| expr_483 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000054c, 8), (register, 0x5085, 1) | — | — |
| stmt_484 | StmtNode | store | 0x38c414 | 242 |
| expr_485 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1) | — | — |
| stmt_486 | StmtNode | store | 0x38c414 | 243 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38c38c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x38c38c | if ((unique, 0x31600, 1)) goto (ram, 0x38c464, 1) |  | (ram, 0x38c464, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x38c390 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 3 | 0x38c398 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x8, 4) | inferred |
| 4 | 0x38c398 | if ((unique, 0x1d00, 1)) goto (ram, 0x38c464, 1) |  | (ram, 0x38c464, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x38c3a4 | (unique, 0x50000, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x38c3a4 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 7 | 0x38c3a4 | (unique, 0x50400, 4) = int_right((const, 0x8b, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x8b, 4), (unique, 0x50200, 8) | inferred |
| 8 | 0x38c3a8 | (unique, 0x30a00, 4) = int_and((unique, 0x50400, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x50400, 4), (const, 0x1, 4) | inferred |
| 9 | 0x38c3a8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x38c3a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x38c464, 1) |  | (ram, 0x38c464, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x38c3bc | (unique, 0xb700, 8) = int_sext((unique, 0x1000078c, 4)) | (unique, 0xb700, 8) | (unique, 0x1000078c, 4) | inferred |
| 12 | 0x38c3bc | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 13 | 0x38c3bc | (unique, 0xe300, 8) = ptradd((unique, 0x10000154, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000154, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 14 | 0x38c3bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000790, 8) | exact |
| 15 | 0x38c3bc | (unique, 0x10000154, 8) = ptrsub((const, 0x0, 8), (const, 0x815290, 8)) | (unique, 0x10000154, 8) | (const, 0x0, 8), (const, 0x815290, 8) | inferred |
| 16 | 0x38c3bc | (unique, 0x1000078c, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000078c, 4) | (unique, 0x78c00, 4) | inferred |
| 17 | 0x38c3bc | (unique, 0x10000790, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000790, 8) | (unique, 0xe300, 8) | inferred |
| 18 | 0x38c3c0 | (unique, 0xb700, 8) = int_sext((unique, 0x10000798, 4)) | (unique, 0xb700, 8) | (unique, 0x10000798, 4) | inferred |
| 19 | 0x38c3c0 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 20 | 0x38c3c0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000015c, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000015c, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 21 | 0x38c3c0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000079c, 8) | exact |
| 22 | 0x38c3c0 | (unique, 0x1000015c, 8) = ptrsub((const, 0x0, 8), (const, 0x815c10, 8)) | (unique, 0x1000015c, 8) | (const, 0x0, 8), (const, 0x815c10, 8) | inferred |
| 23 | 0x38c3c0 | (unique, 0x10000798, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000798, 4) | (unique, 0x78c00, 4) | inferred |
| 24 | 0x38c3c0 | (unique, 0x1000079c, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000079c, 8) | (unique, 0xe300, 8) | inferred |
| 25 | 0x38c3c4 | (register, 0x108, 1) = int_equal((unique, 0x78c00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 26 | 0x38c3c8 | if ((register, 0x108, 1)) goto (ram, 0x38c430, 1) |  | (ram, 0x38c430, 1), (register, 0x108, 1) | inferred |
| 27 | 0x38c3d4 | (register, 0x4050, 8) = int_and((register, 0x4040, 8), (const, 0x100, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 28 | 0x38c3d8 | (register, 0x4048, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x4048, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 29 | 0x38c3dc | (unique, 0x4fd00, 4) = int_left((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 30 | 0x38c3e4 | (register, 0x5020, 1) = copy((const, 0x0, 1)) | (register, 0x5020, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x38c3e4 | (register, 0x5022, 1) = int_mult((register, 0x4048, 1), (const, 0x2, 1)) | (register, 0x5022, 1) | (register, 0x4048, 1), (const, 0x2, 1) | inferred |
| 32 | 0x38c3e4 | (register, 0x5023, 1) = int_mult((register, 0x4048, 1), (const, 0x3, 1)) | (register, 0x5023, 1) | (register, 0x4048, 1), (const, 0x3, 1) | inferred |
| 33 | 0x38c3e4 | (register, 0x5024, 1) = int_mult((register, 0x4048, 1), (const, 0x4, 1)) | (register, 0x5024, 1) | (register, 0x4048, 1), (const, 0x4, 1) | inferred |
| 34 | 0x38c3e4 | (register, 0x5025, 1) = int_mult((register, 0x4048, 1), (const, 0x5, 1)) | (register, 0x5025, 1) | (register, 0x4048, 1), (const, 0x5, 1) | inferred |
| 35 | 0x38c3e4 | (register, 0x5026, 1) = int_mult((register, 0x4048, 1), (const, 0x6, 1)) | (register, 0x5026, 1) | (register, 0x4048, 1), (const, 0x6, 1) | inferred |
| 36 | 0x38c3e4 | (register, 0x5027, 1) = int_mult((register, 0x4048, 1), (const, 0x7, 1)) | (register, 0x5027, 1) | (register, 0x4048, 1), (const, 0x7, 1) | inferred |
| 37 | 0x38c3e4 | (register, 0x5028, 1) = int_mult((register, 0x4048, 1), (const, 0x8, 1)) | (register, 0x5028, 1) | (register, 0x4048, 1), (const, 0x8, 1) | inferred |
| 38 | 0x38c3e4 | (register, 0x5029, 1) = int_mult((register, 0x4048, 1), (const, 0x9, 1)) | (register, 0x5029, 1) | (register, 0x4048, 1), (const, 0x9, 1) | inferred |
| 39 | 0x38c3e4 | (register, 0x502a, 1) = int_mult((register, 0x4048, 1), (const, 0xa, 1)) | (register, 0x502a, 1) | (register, 0x4048, 1), (const, 0xa, 1) | inferred |
| 40 | 0x38c3e4 | (register, 0x502b, 1) = int_mult((register, 0x4048, 1), (const, 0xb, 1)) | (register, 0x502b, 1) | (register, 0x4048, 1), (const, 0xb, 1) | inferred |
| 41 | 0x38c3e4 | (register, 0x502c, 1) = int_mult((register, 0x4048, 1), (const, 0xc, 1)) | (register, 0x502c, 1) | (register, 0x4048, 1), (const, 0xc, 1) | inferred |
| 42 | 0x38c3e4 | (register, 0x502d, 1) = int_mult((register, 0x4048, 1), (const, 0xd, 1)) | (register, 0x502d, 1) | (register, 0x4048, 1), (const, 0xd, 1) | inferred |
| 43 | 0x38c3e4 | (register, 0x502e, 1) = int_mult((register, 0x4048, 1), (const, 0xe, 1)) | (register, 0x502e, 1) | (register, 0x4048, 1), (const, 0xe, 1) | inferred |
| 44 | 0x38c3e4 | (register, 0x502f, 1) = int_mult((register, 0x4048, 1), (const, 0xf, 1)) | (register, 0x502f, 1) | (register, 0x4048, 1), (const, 0xf, 1) | inferred |
| 45 | 0x38c3e8 | (register, 0x4060, 1) = subpiece((unique, 0x4fd00, 4), (const, 0x0, 4)) | (register, 0x4060, 1) | (unique, 0x4fd00, 4), (const, 0x0, 4) | inferred |
| 46 | 0x38c3f0 | (unique, 0x10000774, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000774, 8) | (register, 0x4050, 8) | inferred |
| 47 | 0x38c3f0 | (unique, 0x1000077c, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000077c, 8) | (register, 0x4008, 8) | inferred |
| 48 | 0x38c3f4 | (register, 0x5080, 1) = (register, 0x5020, 1) + (register, 0x4060, 1) | (register, 0x5080, 1) | (register, 0x5020, 1), (register, 0x4060, 1) | exact |
| 49 | 0x38c3f4 | (register, 0x5081, 1) = (register, 0x5021, 1) + (register, 0x4060, 1) | (register, 0x5081, 1) | (register, 0x5021, 1), (register, 0x4060, 1) | exact |
| 50 | 0x38c3f4 | (register, 0x5082, 1) = (register, 0x5022, 1) + (register, 0x4060, 1) | (register, 0x5082, 1) | (register, 0x5022, 1), (register, 0x4060, 1) | exact |
| 51 | 0x38c3f4 | (register, 0x5083, 1) = (register, 0x5023, 1) + (register, 0x4060, 1) | (register, 0x5083, 1) | (register, 0x5023, 1), (register, 0x4060, 1) | exact |
| 52 | 0x38c3f4 | (register, 0x5084, 1) = (register, 0x5024, 1) + (register, 0x4060, 1) | (register, 0x5084, 1) | (register, 0x5024, 1), (register, 0x4060, 1) | exact |
| 53 | 0x38c3f4 | (register, 0x5085, 1) = (register, 0x5025, 1) + (register, 0x4060, 1) | (register, 0x5085, 1) | (register, 0x5025, 1), (register, 0x4060, 1) | exact |
| 54 | 0x38c3f4 | (register, 0x5086, 1) = (register, 0x5026, 1) + (register, 0x4060, 1) | (register, 0x5086, 1) | (register, 0x5026, 1), (register, 0x4060, 1) | exact |
| 55 | 0x38c3f4 | (register, 0x5087, 1) = (register, 0x5027, 1) + (register, 0x4060, 1) | (register, 0x5087, 1) | (register, 0x5027, 1), (register, 0x4060, 1) | exact |
| 56 | 0x38c3f4 | (register, 0x5088, 1) = (register, 0x5028, 1) + (register, 0x4060, 1) | (register, 0x5088, 1) | (register, 0x5028, 1), (register, 0x4060, 1) | exact |
| 57 | 0x38c3f4 | (register, 0x5089, 1) = (register, 0x5029, 1) + (register, 0x4060, 1) | (register, 0x5089, 1) | (register, 0x5029, 1), (register, 0x4060, 1) | exact |
| 58 | 0x38c3f4 | (register, 0x508a, 1) = (register, 0x502a, 1) + (register, 0x4060, 1) | (register, 0x508a, 1) | (register, 0x502a, 1), (register, 0x4060, 1) | exact |
| 59 | 0x38c3f4 | (register, 0x508b, 1) = (register, 0x502b, 1) + (register, 0x4060, 1) | (register, 0x508b, 1) | (register, 0x502b, 1), (register, 0x4060, 1) | exact |
| 60 | 0x38c3f4 | (register, 0x508c, 1) = (register, 0x502c, 1) + (register, 0x4060, 1) | (register, 0x508c, 1) | (register, 0x502c, 1), (register, 0x4060, 1) | exact |
| 61 | 0x38c3f4 | (register, 0x508d, 1) = (register, 0x502d, 1) + (register, 0x4060, 1) | (register, 0x508d, 1) | (register, 0x502d, 1), (register, 0x4060, 1) | exact |
| 62 | 0x38c3f4 | (register, 0x508e, 1) = (register, 0x502e, 1) + (register, 0x4060, 1) | (register, 0x508e, 1) | (register, 0x502e, 1), (register, 0x4060, 1) | exact |
| 63 | 0x38c3f4 | (register, 0x508f, 1) = (register, 0x502f, 1) + (register, 0x4060, 1) | (register, 0x508f, 1) | (register, 0x502f, 1), (register, 0x4060, 1) | exact |
| 64 | 0x38c3f4 | (register, 0x4060, 8) = phi((unique, 0x10000774, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x10000774, 8), (register, 0x4060, 8) | inferred |
| 65 | 0x38c3f4 | (register, 0x4068, 8) = phi((unique, 0x1000077c, 8), (unique, 0x10000784, 8)) | (register, 0x4068, 8) | (unique, 0x1000077c, 8), (unique, 0x10000784, 8) | inferred |
| 66 | 0x38c3f4 | (register, 0x5020, 1) = phi((register, 0x5020, 1), (register, 0x5020, 1)) | (register, 0x5020, 1) | (register, 0x5020, 1), (register, 0x5020, 1) | inferred |
| 67 | 0x38c3f4 | (register, 0x5021, 1) = phi((register, 0x4048, 1), (register, 0x5021, 1)) | (register, 0x5021, 1) | (register, 0x4048, 1), (register, 0x5021, 1) | inferred |
| 68 | 0x38c3f4 | (register, 0x5022, 1) = phi((register, 0x5022, 1), (register, 0x5022, 1)) | (register, 0x5022, 1) | (register, 0x5022, 1), (register, 0x5022, 1) | inferred |
| 69 | 0x38c3f4 | (register, 0x5023, 1) = phi((register, 0x5023, 1), (register, 0x5023, 1)) | (register, 0x5023, 1) | (register, 0x5023, 1), (register, 0x5023, 1) | inferred |
| 70 | 0x38c3f4 | (register, 0x5024, 1) = phi((register, 0x5024, 1), (register, 0x5024, 1)) | (register, 0x5024, 1) | (register, 0x5024, 1), (register, 0x5024, 1) | inferred |
| 71 | 0x38c3f4 | (register, 0x5025, 1) = phi((register, 0x5025, 1), (register, 0x5025, 1)) | (register, 0x5025, 1) | (register, 0x5025, 1), (register, 0x5025, 1) | inferred |
| 72 | 0x38c3f4 | (register, 0x5026, 1) = phi((register, 0x5026, 1), (register, 0x5026, 1)) | (register, 0x5026, 1) | (register, 0x5026, 1), (register, 0x5026, 1) | inferred |
| 73 | 0x38c3f4 | (register, 0x5027, 1) = phi((register, 0x5027, 1), (register, 0x5027, 1)) | (register, 0x5027, 1) | (register, 0x5027, 1), (register, 0x5027, 1) | inferred |
| 74 | 0x38c3f4 | (register, 0x5028, 1) = phi((register, 0x5028, 1), (register, 0x5028, 1)) | (register, 0x5028, 1) | (register, 0x5028, 1), (register, 0x5028, 1) | inferred |
| 75 | 0x38c3f4 | (register, 0x5029, 1) = phi((register, 0x5029, 1), (register, 0x5029, 1)) | (register, 0x5029, 1) | (register, 0x5029, 1), (register, 0x5029, 1) | inferred |
| 76 | 0x38c3f4 | (register, 0x502a, 1) = phi((register, 0x502a, 1), (register, 0x502a, 1)) | (register, 0x502a, 1) | (register, 0x502a, 1), (register, 0x502a, 1) | inferred |
| 77 | 0x38c3f4 | (register, 0x502b, 1) = phi((register, 0x502b, 1), (register, 0x502b, 1)) | (register, 0x502b, 1) | (register, 0x502b, 1), (register, 0x502b, 1) | inferred |
| 78 | 0x38c3f4 | (register, 0x502c, 1) = phi((register, 0x502c, 1), (register, 0x502c, 1)) | (register, 0x502c, 1) | (register, 0x502c, 1), (register, 0x502c, 1) | inferred |
| 79 | 0x38c3f4 | (register, 0x502d, 1) = phi((register, 0x502d, 1), (register, 0x502d, 1)) | (register, 0x502d, 1) | (register, 0x502d, 1), (register, 0x502d, 1) | inferred |
| 80 | 0x38c3f4 | (register, 0x502e, 1) = phi((register, 0x502e, 1), (register, 0x502e, 1)) | (register, 0x502e, 1) | (register, 0x502e, 1), (register, 0x502e, 1) | inferred |
| 81 | 0x38c3f4 | (register, 0x502f, 1) = phi((register, 0x502f, 1), (register, 0x502f, 1)) | (register, 0x502f, 1) | (register, 0x502f, 1), (register, 0x502f, 1) | inferred |
| 82 | 0x38c404 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x20, 8), (const, 0x3, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x20, 8), (const, 0x3, 8) | inferred |
| 83 | 0x38c408 | *((unique, 0x1000016c, 8)) = (register, 0x5020, 1) |  | (const, 0x1b1, 4), (unique, 0x1000016c, 8), (register, 0x5020, 1) | exact |
| 84 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x5020, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5020, 1) | exact |
| 85 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x5020, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5020, 1) | exact |
| 86 | 0x38c408 | *((unique, 0x1000018c, 8)) = (register, 0x5021, 1) |  | (const, 0x1b1, 4), (unique, 0x1000018c, 8), (register, 0x5021, 1) | exact |
| 87 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x5021, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5021, 1) | exact |
| 88 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x5021, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5021, 1) | exact |
| 89 | 0x38c408 | *((unique, 0x100001bc, 8)) = (register, 0x5022, 1) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (register, 0x5022, 1) | exact |
| 90 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x5022, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5022, 1) | exact |
| 91 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x5022, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5022, 1) | exact |
| 92 | 0x38c408 | *((unique, 0x100001ec, 8)) = (register, 0x5023, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ec, 8), (register, 0x5023, 1) | exact |
| 93 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x5023, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5023, 1) | exact |
| 94 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x5023, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5023, 1) | exact |
| 95 | 0x38c408 | *((unique, 0x1000021c, 8)) = (register, 0x5024, 1) |  | (const, 0x1b1, 4), (unique, 0x1000021c, 8), (register, 0x5024, 1) | exact |
| 96 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x5024, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5024, 1) | exact |
| 97 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x5024, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5024, 1) | exact |
| 98 | 0x38c408 | *((unique, 0x1000024c, 8)) = (register, 0x5025, 1) |  | (const, 0x1b1, 4), (unique, 0x1000024c, 8), (register, 0x5025, 1) | exact |
| 99 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x5025, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5025, 1) | exact |
| 100 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x5025, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5025, 1) | exact |
| 101 | 0x38c408 | *((unique, 0x1000027c, 8)) = (register, 0x5026, 1) |  | (const, 0x1b1, 4), (unique, 0x1000027c, 8), (register, 0x5026, 1) | exact |
| 102 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x5026, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5026, 1) | exact |
| 103 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x5026, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5026, 1) | exact |
| 104 | 0x38c408 | *((unique, 0x100002ac, 8)) = (register, 0x5027, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ac, 8), (register, 0x5027, 1) | exact |
| 105 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x5027, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5027, 1) | exact |
| 106 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x5027, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5027, 1) | exact |
| 107 | 0x38c408 | *((unique, 0x100002dc, 8)) = (register, 0x5028, 1) |  | (const, 0x1b1, 4), (unique, 0x100002dc, 8), (register, 0x5028, 1) | exact |
| 108 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x5028, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5028, 1) | exact |
| 109 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x5028, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5028, 1) | exact |
| 110 | 0x38c408 | *((unique, 0x1000030c, 8)) = (register, 0x5029, 1) |  | (const, 0x1b1, 4), (unique, 0x1000030c, 8), (register, 0x5029, 1) | exact |
| 111 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x5029, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5029, 1) | exact |
| 112 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x5029, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5029, 1) | exact |
| 113 | 0x38c408 | *((unique, 0x1000033c, 8)) = (register, 0x502a, 1) |  | (const, 0x1b1, 4), (unique, 0x1000033c, 8), (register, 0x502a, 1) | exact |
| 114 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x502a, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502a, 1) | exact |
| 115 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x502a, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502a, 1) | exact |
| 116 | 0x38c408 | *((unique, 0x1000036c, 8)) = (register, 0x502b, 1) |  | (const, 0x1b1, 4), (unique, 0x1000036c, 8), (register, 0x502b, 1) | exact |
| 117 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x502b, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502b, 1) | exact |
| 118 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x502b, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502b, 1) | exact |
| 119 | 0x38c408 | *((unique, 0x1000039c, 8)) = (register, 0x502c, 1) |  | (const, 0x1b1, 4), (unique, 0x1000039c, 8), (register, 0x502c, 1) | exact |
| 120 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x502c, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502c, 1) | exact |
| 121 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x502c, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502c, 1) | exact |
| 122 | 0x38c408 | *((unique, 0x100003cc, 8)) = (register, 0x502d, 1) |  | (const, 0x1b1, 4), (unique, 0x100003cc, 8), (register, 0x502d, 1) | exact |
| 123 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x502d, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502d, 1) | exact |
| 124 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x502d, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502d, 1) | exact |
| 125 | 0x38c408 | *((unique, 0x100003fc, 8)) = (register, 0x502e, 1) |  | (const, 0x1b1, 4), (unique, 0x100003fc, 8), (register, 0x502e, 1) | exact |
| 126 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x502e, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502e, 1) | exact |
| 127 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x502e, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502e, 1) | exact |
| 128 | 0x38c408 | *((unique, 0x1000042c, 8)) = (register, 0x502f, 1) |  | (const, 0x1b1, 4), (unique, 0x1000042c, 8), (register, 0x502f, 1) | exact |
| 129 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x502f, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502f, 1) | exact |
| 130 | 0x38c408 | *((register, 0x3104, 8)) = (register, 0x502f, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502f, 1) | exact |
| 131 | 0x38c408 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 132 | 0x38c408 | (register, 0x3104, 8) = ptrsub((register, 0x4068, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 133 | 0x38c408 | (register, 0x3104, 8) = ptrsub((register, 0x4068, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x2, 8) | inferred |
| 134 | 0x38c408 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x3, 8) | inferred |
| 135 | 0x38c408 | (unique, 0x1000018c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 136 | 0x38c408 | (unique, 0x10000194, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x3, 8)) | (unique, 0x10000194, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x3, 8) | inferred |
| 137 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x10000194, 8), (const, 0x1, 8) | inferred |
| 138 | 0x38c408 | (unique, 0x100001a4, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x3, 8)) | (unique, 0x100001a4, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x3, 8) | inferred |
| 139 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x100001a4, 8), (const, 0x2, 8) | inferred |
| 140 | 0x38c408 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x3, 8) | inferred |
| 141 | 0x38c408 | (unique, 0x100001bc, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 142 | 0x38c408 | (unique, 0x100001c4, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x3, 8)) | (unique, 0x100001c4, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x3, 8) | inferred |
| 143 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x100001c4, 8), (const, 0x1, 8) | inferred |
| 144 | 0x38c408 | (unique, 0x100001d4, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x3, 8)) | (unique, 0x100001d4, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x3, 8) | inferred |
| 145 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x100001d4, 8), (const, 0x2, 8) | inferred |
| 146 | 0x38c408 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x3, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x3, 8), (const, 0x3, 8) | inferred |
| 147 | 0x38c408 | (unique, 0x100001ec, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 148 | 0x38c408 | (unique, 0x100001f4, 8) = ptradd((register, 0x4068, 8), (const, 0x3, 8), (const, 0x3, 8)) | (unique, 0x100001f4, 8) | (register, 0x4068, 8), (const, 0x3, 8), (const, 0x3, 8) | inferred |
| 149 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x100001f4, 8), (const, 0x1, 8) | inferred |
| 150 | 0x38c408 | (unique, 0x10000204, 8) = ptradd((register, 0x4068, 8), (const, 0x3, 8), (const, 0x3, 8)) | (unique, 0x10000204, 8) | (register, 0x4068, 8), (const, 0x3, 8), (const, 0x3, 8) | inferred |
| 151 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x10000204, 8), (const, 0x2, 8) | inferred |
| 152 | 0x38c408 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x3, 8) | inferred |
| 153 | 0x38c408 | (unique, 0x1000021c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 154 | 0x38c408 | (unique, 0x10000224, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x3, 8)) | (unique, 0x10000224, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x3, 8) | inferred |
| 155 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x10000224, 8), (const, 0x1, 8) | inferred |
| 156 | 0x38c408 | (unique, 0x10000234, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x3, 8)) | (unique, 0x10000234, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x3, 8) | inferred |
| 157 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x10000234, 8), (const, 0x2, 8) | inferred |
| 158 | 0x38c408 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x5, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x5, 8), (const, 0x3, 8) | inferred |
| 159 | 0x38c408 | (unique, 0x1000024c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 160 | 0x38c408 | (unique, 0x10000254, 8) = ptradd((register, 0x4068, 8), (const, 0x5, 8), (const, 0x3, 8)) | (unique, 0x10000254, 8) | (register, 0x4068, 8), (const, 0x5, 8), (const, 0x3, 8) | inferred |
| 161 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x10000254, 8), (const, 0x1, 8) | inferred |
| 162 | 0x38c408 | (unique, 0x10000264, 8) = ptradd((register, 0x4068, 8), (const, 0x5, 8), (const, 0x3, 8)) | (unique, 0x10000264, 8) | (register, 0x4068, 8), (const, 0x5, 8), (const, 0x3, 8) | inferred |
| 163 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x10000264, 8), (const, 0x2, 8) | inferred |
| 164 | 0x38c408 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x6, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x6, 8), (const, 0x3, 8) | inferred |
| 165 | 0x38c408 | (unique, 0x1000027c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 166 | 0x38c408 | (unique, 0x10000284, 8) = ptradd((register, 0x4068, 8), (const, 0x6, 8), (const, 0x3, 8)) | (unique, 0x10000284, 8) | (register, 0x4068, 8), (const, 0x6, 8), (const, 0x3, 8) | inferred |
| 167 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x10000284, 8), (const, 0x1, 8) | inferred |
| 168 | 0x38c408 | (unique, 0x10000294, 8) = ptradd((register, 0x4068, 8), (const, 0x6, 8), (const, 0x3, 8)) | (unique, 0x10000294, 8) | (register, 0x4068, 8), (const, 0x6, 8), (const, 0x3, 8) | inferred |
| 169 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x10000294, 8), (const, 0x2, 8) | inferred |
| 170 | 0x38c408 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x7, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x7, 8), (const, 0x3, 8) | inferred |
| 171 | 0x38c408 | (unique, 0x100002ac, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 172 | 0x38c408 | (unique, 0x100002b4, 8) = ptradd((register, 0x4068, 8), (const, 0x7, 8), (const, 0x3, 8)) | (unique, 0x100002b4, 8) | (register, 0x4068, 8), (const, 0x7, 8), (const, 0x3, 8) | inferred |
| 173 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x100002b4, 8), (const, 0x1, 8) | inferred |
| 174 | 0x38c408 | (unique, 0x100002c4, 8) = ptradd((register, 0x4068, 8), (const, 0x7, 8), (const, 0x3, 8)) | (unique, 0x100002c4, 8) | (register, 0x4068, 8), (const, 0x7, 8), (const, 0x3, 8) | inferred |
| 175 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x100002c4, 8), (const, 0x2, 8) | inferred |
| 176 | 0x38c408 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x8, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x8, 8), (const, 0x3, 8) | inferred |
| 177 | 0x38c408 | (unique, 0x100002dc, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 178 | 0x38c408 | (unique, 0x100002e4, 8) = ptradd((register, 0x4068, 8), (const, 0x8, 8), (const, 0x3, 8)) | (unique, 0x100002e4, 8) | (register, 0x4068, 8), (const, 0x8, 8), (const, 0x3, 8) | inferred |
| 179 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x100002e4, 8), (const, 0x1, 8) | inferred |
| 180 | 0x38c408 | (unique, 0x100002f4, 8) = ptradd((register, 0x4068, 8), (const, 0x8, 8), (const, 0x3, 8)) | (unique, 0x100002f4, 8) | (register, 0x4068, 8), (const, 0x8, 8), (const, 0x3, 8) | inferred |
| 181 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x100002f4, 8), (const, 0x2, 8) | inferred |
| 182 | 0x38c408 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x9, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x9, 8), (const, 0x3, 8) | inferred |
| 183 | 0x38c408 | (unique, 0x1000030c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 184 | 0x38c408 | (unique, 0x10000314, 8) = ptradd((register, 0x4068, 8), (const, 0x9, 8), (const, 0x3, 8)) | (unique, 0x10000314, 8) | (register, 0x4068, 8), (const, 0x9, 8), (const, 0x3, 8) | inferred |
| 185 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x10000314, 8), (const, 0x1, 8) | inferred |
| 186 | 0x38c408 | (unique, 0x10000324, 8) = ptradd((register, 0x4068, 8), (const, 0x9, 8), (const, 0x3, 8)) | (unique, 0x10000324, 8) | (register, 0x4068, 8), (const, 0x9, 8), (const, 0x3, 8) | inferred |
| 187 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x10000324, 8), (const, 0x2, 8) | inferred |
| 188 | 0x38c408 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xa, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xa, 8), (const, 0x3, 8) | inferred |
| 189 | 0x38c408 | (unique, 0x1000033c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 190 | 0x38c408 | (unique, 0x10000344, 8) = ptradd((register, 0x4068, 8), (const, 0xa, 8), (const, 0x3, 8)) | (unique, 0x10000344, 8) | (register, 0x4068, 8), (const, 0xa, 8), (const, 0x3, 8) | inferred |
| 191 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x10000344, 8), (const, 0x1, 8) | inferred |
| 192 | 0x38c408 | (unique, 0x10000354, 8) = ptradd((register, 0x4068, 8), (const, 0xa, 8), (const, 0x3, 8)) | (unique, 0x10000354, 8) | (register, 0x4068, 8), (const, 0xa, 8), (const, 0x3, 8) | inferred |
| 193 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x10000354, 8), (const, 0x2, 8) | inferred |
| 194 | 0x38c408 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xb, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xb, 8), (const, 0x3, 8) | inferred |
| 195 | 0x38c408 | (unique, 0x1000036c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 196 | 0x38c408 | (unique, 0x10000374, 8) = ptradd((register, 0x4068, 8), (const, 0xb, 8), (const, 0x3, 8)) | (unique, 0x10000374, 8) | (register, 0x4068, 8), (const, 0xb, 8), (const, 0x3, 8) | inferred |
| 197 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x10000374, 8), (const, 0x1, 8) | inferred |
| 198 | 0x38c408 | (unique, 0x10000384, 8) = ptradd((register, 0x4068, 8), (const, 0xb, 8), (const, 0x3, 8)) | (unique, 0x10000384, 8) | (register, 0x4068, 8), (const, 0xb, 8), (const, 0x3, 8) | inferred |
| 199 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x10000384, 8), (const, 0x2, 8) | inferred |
| 200 | 0x38c408 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xc, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xc, 8), (const, 0x3, 8) | inferred |
| 201 | 0x38c408 | (unique, 0x1000039c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 202 | 0x38c408 | (unique, 0x100003a4, 8) = ptradd((register, 0x4068, 8), (const, 0xc, 8), (const, 0x3, 8)) | (unique, 0x100003a4, 8) | (register, 0x4068, 8), (const, 0xc, 8), (const, 0x3, 8) | inferred |
| 203 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x100003a4, 8), (const, 0x1, 8) | inferred |
| 204 | 0x38c408 | (unique, 0x100003b4, 8) = ptradd((register, 0x4068, 8), (const, 0xc, 8), (const, 0x3, 8)) | (unique, 0x100003b4, 8) | (register, 0x4068, 8), (const, 0xc, 8), (const, 0x3, 8) | inferred |
| 205 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x100003b4, 8), (const, 0x2, 8) | inferred |
| 206 | 0x38c408 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xd, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xd, 8), (const, 0x3, 8) | inferred |
| 207 | 0x38c408 | (unique, 0x100003cc, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 208 | 0x38c408 | (unique, 0x100003d4, 8) = ptradd((register, 0x4068, 8), (const, 0xd, 8), (const, 0x3, 8)) | (unique, 0x100003d4, 8) | (register, 0x4068, 8), (const, 0xd, 8), (const, 0x3, 8) | inferred |
| 209 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x100003d4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x100003d4, 8), (const, 0x1, 8) | inferred |
| 210 | 0x38c408 | (unique, 0x100003e4, 8) = ptradd((register, 0x4068, 8), (const, 0xd, 8), (const, 0x3, 8)) | (unique, 0x100003e4, 8) | (register, 0x4068, 8), (const, 0xd, 8), (const, 0x3, 8) | inferred |
| 211 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x100003e4, 8), (const, 0x2, 8) | inferred |
| 212 | 0x38c408 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xe, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xe, 8), (const, 0x3, 8) | inferred |
| 213 | 0x38c408 | (unique, 0x100003fc, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 214 | 0x38c408 | (unique, 0x10000404, 8) = ptradd((register, 0x4068, 8), (const, 0xe, 8), (const, 0x3, 8)) | (unique, 0x10000404, 8) | (register, 0x4068, 8), (const, 0xe, 8), (const, 0x3, 8) | inferred |
| 215 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x10000404, 8), (const, 0x1, 8) | inferred |
| 216 | 0x38c408 | (unique, 0x10000414, 8) = ptradd((register, 0x4068, 8), (const, 0xe, 8), (const, 0x3, 8)) | (unique, 0x10000414, 8) | (register, 0x4068, 8), (const, 0xe, 8), (const, 0x3, 8) | inferred |
| 217 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x10000414, 8), (const, 0x2, 8) | inferred |
| 218 | 0x38c408 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xf, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xf, 8), (const, 0x3, 8) | inferred |
| 219 | 0x38c408 | (unique, 0x1000042c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 220 | 0x38c408 | (unique, 0x10000434, 8) = ptradd((register, 0x4068, 8), (const, 0xf, 8), (const, 0x3, 8)) | (unique, 0x10000434, 8) | (register, 0x4068, 8), (const, 0xf, 8), (const, 0x3, 8) | inferred |
| 221 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x10000434, 8), (const, 0x1, 8) | inferred |
| 222 | 0x38c408 | (unique, 0x10000444, 8) = ptradd((register, 0x4068, 8), (const, 0xf, 8), (const, 0x3, 8)) | (unique, 0x10000444, 8) | (register, 0x4068, 8), (const, 0xf, 8), (const, 0x3, 8) | inferred |
| 223 | 0x38c408 | (register, 0x3104, 8) = ptrsub((unique, 0x10000444, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x10000444, 8), (const, 0x2, 8) | inferred |
| 224 | 0x38c408 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x10, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x10, 8), (const, 0x3, 8) | inferred |
| 225 | 0x38c410 | (register, 0x4060, 8) = (register, 0x4060, 8) - (const, 0x20, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x20, 8) | exact |
| 226 | 0x38c414 | *((unique, 0x1000045c, 8)) = (register, 0x5080, 1) |  | (const, 0x1b1, 4), (unique, 0x1000045c, 8), (register, 0x5080, 1) | exact |
| 227 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x5080, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5080, 1) | exact |
| 228 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x5080, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5080, 1) | exact |
| 229 | 0x38c414 | *((unique, 0x1000048c, 8)) = (register, 0x5081, 1) |  | (const, 0x1b1, 4), (unique, 0x1000048c, 8), (register, 0x5081, 1) | exact |
| 230 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x5081, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1) | exact |
| 231 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x5081, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1) | exact |
| 232 | 0x38c414 | *((unique, 0x100004bc, 8)) = (register, 0x5082, 1) |  | (const, 0x1b1, 4), (unique, 0x100004bc, 8), (register, 0x5082, 1) | exact |
| 233 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x5082, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1) | exact |
| 234 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x5082, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1) | exact |
| 235 | 0x38c414 | *((unique, 0x100004ec, 8)) = (register, 0x5083, 1) |  | (const, 0x1b1, 4), (unique, 0x100004ec, 8), (register, 0x5083, 1) | exact |
| 236 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x5083, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1) | exact |
| 237 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x5083, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1) | exact |
| 238 | 0x38c414 | *((unique, 0x1000051c, 8)) = (register, 0x5084, 1) |  | (const, 0x1b1, 4), (unique, 0x1000051c, 8), (register, 0x5084, 1) | exact |
| 239 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x5084, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1) | exact |
| 240 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x5084, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1) | exact |
| 241 | 0x38c414 | *((unique, 0x1000054c, 8)) = (register, 0x5085, 1) |  | (const, 0x1b1, 4), (unique, 0x1000054c, 8), (register, 0x5085, 1) | exact |
| 242 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x5085, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1) | exact |
| 243 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x5085, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1) | exact |
| 244 | 0x38c414 | *((unique, 0x1000057c, 8)) = (register, 0x5086, 1) |  | (const, 0x1b1, 4), (unique, 0x1000057c, 8), (register, 0x5086, 1) | exact |
| 245 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x5086, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1) | exact |
| 246 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x5086, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1) | exact |
| 247 | 0x38c414 | *((unique, 0x100005ac, 8)) = (register, 0x5087, 1) |  | (const, 0x1b1, 4), (unique, 0x100005ac, 8), (register, 0x5087, 1) | exact |
| 248 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x5087, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5087, 1) | exact |
| 249 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x5087, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5087, 1) | exact |
| 250 | 0x38c414 | *((unique, 0x100005dc, 8)) = (register, 0x5088, 1) |  | (const, 0x1b1, 4), (unique, 0x100005dc, 8), (register, 0x5088, 1) | exact |
| 251 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x5088, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5088, 1) | exact |
| 252 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x5088, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5088, 1) | exact |
| 253 | 0x38c414 | *((unique, 0x1000060c, 8)) = (register, 0x5089, 1) |  | (const, 0x1b1, 4), (unique, 0x1000060c, 8), (register, 0x5089, 1) | exact |
| 254 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x5089, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5089, 1) | exact |
| 255 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x5089, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5089, 1) | exact |
| 256 | 0x38c414 | *((unique, 0x1000063c, 8)) = (register, 0x508a, 1) |  | (const, 0x1b1, 4), (unique, 0x1000063c, 8), (register, 0x508a, 1) | exact |
| 257 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x508a, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508a, 1) | exact |
| 258 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x508a, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508a, 1) | exact |
| 259 | 0x38c414 | *((unique, 0x1000066c, 8)) = (register, 0x508b, 1) |  | (const, 0x1b1, 4), (unique, 0x1000066c, 8), (register, 0x508b, 1) | exact |
| 260 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x508b, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508b, 1) | exact |
| 261 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x508b, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508b, 1) | exact |
| 262 | 0x38c414 | *((unique, 0x1000069c, 8)) = (register, 0x508c, 1) |  | (const, 0x1b1, 4), (unique, 0x1000069c, 8), (register, 0x508c, 1) | exact |
| 263 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x508c, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508c, 1) | exact |
| 264 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x508c, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508c, 1) | exact |
| 265 | 0x38c414 | *((unique, 0x100006cc, 8)) = (register, 0x508d, 1) |  | (const, 0x1b1, 4), (unique, 0x100006cc, 8), (register, 0x508d, 1) | exact |
| 266 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x508d, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508d, 1) | exact |
| 267 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x508d, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508d, 1) | exact |
| 268 | 0x38c414 | *((unique, 0x100006fc, 8)) = (register, 0x508e, 1) |  | (const, 0x1b1, 4), (unique, 0x100006fc, 8), (register, 0x508e, 1) | exact |
| 269 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x508e, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508e, 1) | exact |
| 270 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x508e, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508e, 1) | exact |
| 271 | 0x38c414 | *((unique, 0x1000072c, 8)) = (register, 0x508f, 1) |  | (const, 0x1b1, 4), (unique, 0x1000072c, 8), (register, 0x508f, 1) | exact |
| 272 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x508f, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508f, 1) | exact |
| 273 | 0x38c414 | *((register, 0x3104, 8)) = (register, 0x508f, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508f, 1) | exact |
| 274 | 0x38c414 | (unique, 0x1000045c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 275 | 0x38c414 | (unique, 0x10000464, 8) = ptradd((register, 0x4068, 8), (const, 0x10, 8), (const, 0x3, 8)) | (unique, 0x10000464, 8) | (register, 0x4068, 8), (const, 0x10, 8), (const, 0x3, 8) | inferred |
| 276 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x10000464, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x10000464, 8), (const, 0x1, 8) | inferred |
| 277 | 0x38c414 | (unique, 0x10000474, 8) = ptradd((register, 0x4068, 8), (const, 0x10, 8), (const, 0x3, 8)) | (unique, 0x10000474, 8) | (register, 0x4068, 8), (const, 0x10, 8), (const, 0x3, 8) | inferred |
| 278 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x10000474, 8), (const, 0x2, 8) | inferred |
| 279 | 0x38c414 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x11, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x11, 8), (const, 0x3, 8) | inferred |
| 280 | 0x38c414 | (unique, 0x1000048c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 281 | 0x38c414 | (unique, 0x10000494, 8) = ptradd((register, 0x4068, 8), (const, 0x11, 8), (const, 0x3, 8)) | (unique, 0x10000494, 8) | (register, 0x4068, 8), (const, 0x11, 8), (const, 0x3, 8) | inferred |
| 282 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x10000494, 8), (const, 0x1, 8) | inferred |
| 283 | 0x38c414 | (unique, 0x100004a4, 8) = ptradd((register, 0x4068, 8), (const, 0x11, 8), (const, 0x3, 8)) | (unique, 0x100004a4, 8) | (register, 0x4068, 8), (const, 0x11, 8), (const, 0x3, 8) | inferred |
| 284 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x100004a4, 8), (const, 0x2, 8) | inferred |
| 285 | 0x38c414 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x12, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x12, 8), (const, 0x3, 8) | inferred |
| 286 | 0x38c414 | (unique, 0x100004bc, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100004bc, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 287 | 0x38c414 | (unique, 0x100004c4, 8) = ptradd((register, 0x4068, 8), (const, 0x12, 8), (const, 0x3, 8)) | (unique, 0x100004c4, 8) | (register, 0x4068, 8), (const, 0x12, 8), (const, 0x3, 8) | inferred |
| 288 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x100004c4, 8), (const, 0x1, 8) | inferred |
| 289 | 0x38c414 | (unique, 0x100004d4, 8) = ptradd((register, 0x4068, 8), (const, 0x12, 8), (const, 0x3, 8)) | (unique, 0x100004d4, 8) | (register, 0x4068, 8), (const, 0x12, 8), (const, 0x3, 8) | inferred |
| 290 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x100004d4, 8), (const, 0x2, 8) | inferred |
| 291 | 0x38c414 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x13, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x13, 8), (const, 0x3, 8) | inferred |
| 292 | 0x38c414 | (unique, 0x100004ec, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100004ec, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 293 | 0x38c414 | (unique, 0x100004f4, 8) = ptradd((register, 0x4068, 8), (const, 0x13, 8), (const, 0x3, 8)) | (unique, 0x100004f4, 8) | (register, 0x4068, 8), (const, 0x13, 8), (const, 0x3, 8) | inferred |
| 294 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x100004f4, 8), (const, 0x1, 8) | inferred |
| 295 | 0x38c414 | (unique, 0x10000504, 8) = ptradd((register, 0x4068, 8), (const, 0x13, 8), (const, 0x3, 8)) | (unique, 0x10000504, 8) | (register, 0x4068, 8), (const, 0x13, 8), (const, 0x3, 8) | inferred |
| 296 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x10000504, 8), (const, 0x2, 8) | inferred |
| 297 | 0x38c414 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x14, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x14, 8), (const, 0x3, 8) | inferred |
| 298 | 0x38c414 | (unique, 0x1000051c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000051c, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 299 | 0x38c414 | (unique, 0x10000524, 8) = ptradd((register, 0x4068, 8), (const, 0x14, 8), (const, 0x3, 8)) | (unique, 0x10000524, 8) | (register, 0x4068, 8), (const, 0x14, 8), (const, 0x3, 8) | inferred |
| 300 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x10000524, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x10000524, 8), (const, 0x1, 8) | inferred |
| 301 | 0x38c414 | (unique, 0x10000534, 8) = ptradd((register, 0x4068, 8), (const, 0x14, 8), (const, 0x3, 8)) | (unique, 0x10000534, 8) | (register, 0x4068, 8), (const, 0x14, 8), (const, 0x3, 8) | inferred |
| 302 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x10000534, 8), (const, 0x2, 8) | inferred |
| 303 | 0x38c414 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x15, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x15, 8), (const, 0x3, 8) | inferred |
| 304 | 0x38c414 | (unique, 0x1000054c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000054c, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 305 | 0x38c414 | (unique, 0x10000554, 8) = ptradd((register, 0x4068, 8), (const, 0x15, 8), (const, 0x3, 8)) | (unique, 0x10000554, 8) | (register, 0x4068, 8), (const, 0x15, 8), (const, 0x3, 8) | inferred |
| 306 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x10000554, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x10000554, 8), (const, 0x1, 8) | inferred |
| 307 | 0x38c414 | (unique, 0x10000564, 8) = ptradd((register, 0x4068, 8), (const, 0x15, 8), (const, 0x3, 8)) | (unique, 0x10000564, 8) | (register, 0x4068, 8), (const, 0x15, 8), (const, 0x3, 8) | inferred |
| 308 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x10000564, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x10000564, 8), (const, 0x2, 8) | inferred |
| 309 | 0x38c414 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x16, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x16, 8), (const, 0x3, 8) | inferred |
| 310 | 0x38c414 | (unique, 0x1000057c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000057c, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 311 | 0x38c414 | (unique, 0x10000584, 8) = ptradd((register, 0x4068, 8), (const, 0x16, 8), (const, 0x3, 8)) | (unique, 0x10000584, 8) | (register, 0x4068, 8), (const, 0x16, 8), (const, 0x3, 8) | inferred |
| 312 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x10000584, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x10000584, 8), (const, 0x1, 8) | inferred |
| 313 | 0x38c414 | (unique, 0x10000594, 8) = ptradd((register, 0x4068, 8), (const, 0x16, 8), (const, 0x3, 8)) | (unique, 0x10000594, 8) | (register, 0x4068, 8), (const, 0x16, 8), (const, 0x3, 8) | inferred |
| 314 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x10000594, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x10000594, 8), (const, 0x2, 8) | inferred |
| 315 | 0x38c414 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x17, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x17, 8), (const, 0x3, 8) | inferred |
| 316 | 0x38c414 | (unique, 0x100005ac, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100005ac, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 317 | 0x38c414 | (unique, 0x100005b4, 8) = ptradd((register, 0x4068, 8), (const, 0x17, 8), (const, 0x3, 8)) | (unique, 0x100005b4, 8) | (register, 0x4068, 8), (const, 0x17, 8), (const, 0x3, 8) | inferred |
| 318 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x100005b4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x100005b4, 8), (const, 0x1, 8) | inferred |
| 319 | 0x38c414 | (unique, 0x100005c4, 8) = ptradd((register, 0x4068, 8), (const, 0x17, 8), (const, 0x3, 8)) | (unique, 0x100005c4, 8) | (register, 0x4068, 8), (const, 0x17, 8), (const, 0x3, 8) | inferred |
| 320 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x100005c4, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x100005c4, 8), (const, 0x2, 8) | inferred |
| 321 | 0x38c414 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x18, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x18, 8), (const, 0x3, 8) | inferred |
| 322 | 0x38c414 | (unique, 0x100005dc, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100005dc, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 323 | 0x38c414 | (unique, 0x100005e4, 8) = ptradd((register, 0x4068, 8), (const, 0x18, 8), (const, 0x3, 8)) | (unique, 0x100005e4, 8) | (register, 0x4068, 8), (const, 0x18, 8), (const, 0x3, 8) | inferred |
| 324 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x100005e4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x100005e4, 8), (const, 0x1, 8) | inferred |
| 325 | 0x38c414 | (unique, 0x100005f4, 8) = ptradd((register, 0x4068, 8), (const, 0x18, 8), (const, 0x3, 8)) | (unique, 0x100005f4, 8) | (register, 0x4068, 8), (const, 0x18, 8), (const, 0x3, 8) | inferred |
| 326 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x100005f4, 8), (const, 0x2, 8) | inferred |
| 327 | 0x38c414 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x19, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x19, 8), (const, 0x3, 8) | inferred |
| 328 | 0x38c414 | (unique, 0x1000060c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000060c, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 329 | 0x38c414 | (unique, 0x10000614, 8) = ptradd((register, 0x4068, 8), (const, 0x19, 8), (const, 0x3, 8)) | (unique, 0x10000614, 8) | (register, 0x4068, 8), (const, 0x19, 8), (const, 0x3, 8) | inferred |
| 330 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x10000614, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x10000614, 8), (const, 0x1, 8) | inferred |
| 331 | 0x38c414 | (unique, 0x10000624, 8) = ptradd((register, 0x4068, 8), (const, 0x19, 8), (const, 0x3, 8)) | (unique, 0x10000624, 8) | (register, 0x4068, 8), (const, 0x19, 8), (const, 0x3, 8) | inferred |
| 332 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x10000624, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x10000624, 8), (const, 0x2, 8) | inferred |
| 333 | 0x38c414 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x1a, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x1a, 8), (const, 0x3, 8) | inferred |
| 334 | 0x38c414 | (unique, 0x1000063c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000063c, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 335 | 0x38c414 | (unique, 0x10000644, 8) = ptradd((register, 0x4068, 8), (const, 0x1a, 8), (const, 0x3, 8)) | (unique, 0x10000644, 8) | (register, 0x4068, 8), (const, 0x1a, 8), (const, 0x3, 8) | inferred |
| 336 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x10000644, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x10000644, 8), (const, 0x1, 8) | inferred |
| 337 | 0x38c414 | (unique, 0x10000654, 8) = ptradd((register, 0x4068, 8), (const, 0x1a, 8), (const, 0x3, 8)) | (unique, 0x10000654, 8) | (register, 0x4068, 8), (const, 0x1a, 8), (const, 0x3, 8) | inferred |
| 338 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x10000654, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x10000654, 8), (const, 0x2, 8) | inferred |
| 339 | 0x38c414 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x1b, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x1b, 8), (const, 0x3, 8) | inferred |
| 340 | 0x38c414 | (unique, 0x1000066c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000066c, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 341 | 0x38c414 | (unique, 0x10000674, 8) = ptradd((register, 0x4068, 8), (const, 0x1b, 8), (const, 0x3, 8)) | (unique, 0x10000674, 8) | (register, 0x4068, 8), (const, 0x1b, 8), (const, 0x3, 8) | inferred |
| 342 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x10000674, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x10000674, 8), (const, 0x1, 8) | inferred |
| 343 | 0x38c414 | (unique, 0x10000684, 8) = ptradd((register, 0x4068, 8), (const, 0x1b, 8), (const, 0x3, 8)) | (unique, 0x10000684, 8) | (register, 0x4068, 8), (const, 0x1b, 8), (const, 0x3, 8) | inferred |
| 344 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x10000684, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x10000684, 8), (const, 0x2, 8) | inferred |
| 345 | 0x38c414 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x1c, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x1c, 8), (const, 0x3, 8) | inferred |
| 346 | 0x38c414 | (unique, 0x1000069c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000069c, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 347 | 0x38c414 | (unique, 0x100006a4, 8) = ptradd((register, 0x4068, 8), (const, 0x1c, 8), (const, 0x3, 8)) | (unique, 0x100006a4, 8) | (register, 0x4068, 8), (const, 0x1c, 8), (const, 0x3, 8) | inferred |
| 348 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x100006a4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x100006a4, 8), (const, 0x1, 8) | inferred |
| 349 | 0x38c414 | (unique, 0x100006b4, 8) = ptradd((register, 0x4068, 8), (const, 0x1c, 8), (const, 0x3, 8)) | (unique, 0x100006b4, 8) | (register, 0x4068, 8), (const, 0x1c, 8), (const, 0x3, 8) | inferred |
| 350 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x100006b4, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x100006b4, 8), (const, 0x2, 8) | inferred |
| 351 | 0x38c414 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x1d, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x1d, 8), (const, 0x3, 8) | inferred |
| 352 | 0x38c414 | (unique, 0x100006cc, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100006cc, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 353 | 0x38c414 | (unique, 0x100006d4, 8) = ptradd((register, 0x4068, 8), (const, 0x1d, 8), (const, 0x3, 8)) | (unique, 0x100006d4, 8) | (register, 0x4068, 8), (const, 0x1d, 8), (const, 0x3, 8) | inferred |
| 354 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x100006d4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x100006d4, 8), (const, 0x1, 8) | inferred |
| 355 | 0x38c414 | (unique, 0x100006e4, 8) = ptradd((register, 0x4068, 8), (const, 0x1d, 8), (const, 0x3, 8)) | (unique, 0x100006e4, 8) | (register, 0x4068, 8), (const, 0x1d, 8), (const, 0x3, 8) | inferred |
| 356 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x100006e4, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x100006e4, 8), (const, 0x2, 8) | inferred |
| 357 | 0x38c414 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x1e, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x1e, 8), (const, 0x3, 8) | inferred |
| 358 | 0x38c414 | (unique, 0x100006fc, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100006fc, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 359 | 0x38c414 | (unique, 0x10000704, 8) = ptradd((register, 0x4068, 8), (const, 0x1e, 8), (const, 0x3, 8)) | (unique, 0x10000704, 8) | (register, 0x4068, 8), (const, 0x1e, 8), (const, 0x3, 8) | inferred |
| 360 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x10000704, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x10000704, 8), (const, 0x1, 8) | inferred |
| 361 | 0x38c414 | (unique, 0x10000714, 8) = ptradd((register, 0x4068, 8), (const, 0x1e, 8), (const, 0x3, 8)) | (unique, 0x10000714, 8) | (register, 0x4068, 8), (const, 0x1e, 8), (const, 0x3, 8) | inferred |
| 362 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x10000714, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x10000714, 8), (const, 0x2, 8) | inferred |
| 363 | 0x38c414 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x1f, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x1f, 8), (const, 0x3, 8) | inferred |
| 364 | 0x38c414 | (unique, 0x1000072c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000072c, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 365 | 0x38c414 | (unique, 0x10000734, 8) = ptradd((register, 0x4068, 8), (const, 0x1f, 8), (const, 0x3, 8)) | (unique, 0x10000734, 8) | (register, 0x4068, 8), (const, 0x1f, 8), (const, 0x3, 8) | inferred |
| 366 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x10000734, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x10000734, 8), (const, 0x1, 8) | inferred |
| 367 | 0x38c414 | (unique, 0x10000744, 8) = ptradd((register, 0x4068, 8), (const, 0x1f, 8), (const, 0x3, 8)) | (unique, 0x10000744, 8) | (register, 0x4068, 8), (const, 0x1f, 8), (const, 0x3, 8) | inferred |
| 368 | 0x38c414 | (register, 0x3104, 8) = ptrsub((unique, 0x10000744, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x10000744, 8), (const, 0x2, 8) | inferred |
| 369 | 0x38c418 | (register, 0x5020, 1) = (register, 0x5080, 1) + (register, 0x4060, 1) | (register, 0x5020, 1) | (register, 0x5080, 1), (register, 0x4060, 1) | exact |
| 370 | 0x38c418 | (register, 0x5021, 1) = (register, 0x5081, 1) + (register, 0x4060, 1) | (register, 0x5021, 1) | (register, 0x5081, 1), (register, 0x4060, 1) | exact |
| 371 | 0x38c418 | (register, 0x5022, 1) = (register, 0x5082, 1) + (register, 0x4060, 1) | (register, 0x5022, 1) | (register, 0x5082, 1), (register, 0x4060, 1) | exact |
| 372 | 0x38c418 | (register, 0x5023, 1) = (register, 0x5083, 1) + (register, 0x4060, 1) | (register, 0x5023, 1) | (register, 0x5083, 1), (register, 0x4060, 1) | exact |
| 373 | 0x38c418 | (register, 0x5024, 1) = (register, 0x5084, 1) + (register, 0x4060, 1) | (register, 0x5024, 1) | (register, 0x5084, 1), (register, 0x4060, 1) | exact |
| 374 | 0x38c418 | (register, 0x5025, 1) = (register, 0x5085, 1) + (register, 0x4060, 1) | (register, 0x5025, 1) | (register, 0x5085, 1), (register, 0x4060, 1) | exact |
| 375 | 0x38c418 | (register, 0x5026, 1) = (register, 0x5086, 1) + (register, 0x4060, 1) | (register, 0x5026, 1) | (register, 0x5086, 1), (register, 0x4060, 1) | exact |
| 376 | 0x38c418 | (register, 0x5027, 1) = (register, 0x5087, 1) + (register, 0x4060, 1) | (register, 0x5027, 1) | (register, 0x5087, 1), (register, 0x4060, 1) | exact |
| 377 | 0x38c418 | (register, 0x5028, 1) = (register, 0x5088, 1) + (register, 0x4060, 1) | (register, 0x5028, 1) | (register, 0x5088, 1), (register, 0x4060, 1) | exact |
| 378 | 0x38c418 | (register, 0x5029, 1) = (register, 0x5089, 1) + (register, 0x4060, 1) | (register, 0x5029, 1) | (register, 0x5089, 1), (register, 0x4060, 1) | exact |
| 379 | 0x38c418 | (register, 0x502a, 1) = (register, 0x508a, 1) + (register, 0x4060, 1) | (register, 0x502a, 1) | (register, 0x508a, 1), (register, 0x4060, 1) | exact |
| 380 | 0x38c418 | (register, 0x502b, 1) = (register, 0x508b, 1) + (register, 0x4060, 1) | (register, 0x502b, 1) | (register, 0x508b, 1), (register, 0x4060, 1) | exact |
| 381 | 0x38c418 | (register, 0x502c, 1) = (register, 0x508c, 1) + (register, 0x4060, 1) | (register, 0x502c, 1) | (register, 0x508c, 1), (register, 0x4060, 1) | exact |
| 382 | 0x38c418 | (register, 0x502d, 1) = (register, 0x508d, 1) + (register, 0x4060, 1) | (register, 0x502d, 1) | (register, 0x508d, 1), (register, 0x4060, 1) | exact |
| 383 | 0x38c418 | (register, 0x502e, 1) = (register, 0x508e, 1) + (register, 0x4060, 1) | (register, 0x502e, 1) | (register, 0x508e, 1), (register, 0x4060, 1) | exact |
| 384 | 0x38c418 | (register, 0x502f, 1) = (register, 0x508f, 1) + (register, 0x4060, 1) | (register, 0x502f, 1) | (register, 0x508f, 1), (register, 0x4060, 1) | exact |
| 385 | 0x38c420 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 386 | 0x38c420 | if ((unique, 0x31400, 1)) goto (ram, 0x38c3f4, 1) |  | (ram, 0x38c3f4, 1), (unique, 0x31400, 1) | inferred |
| 387 | 0x38c420 | (unique, 0x10000784, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000784, 8) | (unique, 0x23700, 8) | inferred |
| 388 | 0x38c424 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4050, 8) | inferred |
| 389 | 0x38c428 | if ((register, 0x108, 1)) goto (ram, 0x38c438, 1) |  | (ram, 0x38c438, 1), (register, 0x108, 1) | inferred |
| 390 | 0x38c430 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 391 | 0x38c438 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 392 | 0x38c438 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 393 | 0x38c440 | (unique, 0x1000075c, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x3, 8)) | (unique, 0x1000075c, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x3, 8) | inferred |
| 394 | 0x38c440 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000075c, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000075c, 8), (const, 0x1, 8) | inferred |
| 395 | 0x38c444 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 396 | 0x38c444 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 397 | 0x38c444 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 398 | 0x38c444 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 399 | 0x38c448 | (unique, 0x100007a4, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0x100007a4, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 400 | 0x38c448 | *((unique, 0x1000076c, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000076c, 8), (unique, 0x74e00, 1) | exact |
| 401 | 0x38c448 | (unique, 0x74e00, 1) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 402 | 0x38c448 | (unique, 0x1000076c, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000076c, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 403 | 0x38c448 | (unique, 0xcb00, 8) = cast((unique, 0x100007a4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100007a4, 8) | inferred |
| 404 | 0x38c44c | *((register, 0x4060, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74e00, 1) | exact |
| 405 | 0x38c450 | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 406 | 0x38c450 | *((unique, 0xbc00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74e00, 1) | exact |
| 407 | 0x38c454 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (unique, 0x49a00, 4) | exact |
| 408 | 0x38c45c | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 409 | 0x38c460 | (unique, 0x2400, 1) = int_sless((unique, 0x100007ac, 8), (unique, 0x100007b4, 8)) | (unique, 0x2400, 1) | (unique, 0x100007ac, 8), (unique, 0x100007b4, 8) | inferred |
| 410 | 0x38c460 | if ((unique, 0x2400, 1)) goto (ram, 0x38c444, 1) |  | (ram, 0x38c444, 1), (unique, 0x2400, 1) | inferred |
| 411 | 0x38c460 | (unique, 0x100007ac, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007ac, 8) | (unique, 0x23700, 8) | inferred |
| 412 | 0x38c460 | (unique, 0x100007b4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100007b4, 8) | (register, 0x4040, 8) | inferred |
| 413 | 0x38c464 | return  |  | (const, 0x0, 8) | inferred |
| 414 | 0x38c464 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x38c38c\n0x38c38c"]
    BB1["Block 1\n0x38c390\n0x38c398"]
    BB2["Block 2\n0x38c39c\n0x38c3a8"]
    BB3["Block 3\n0x38c3ac\n0x38c3c8"]
    BB4["Block 4\n0x38c430\n0x38c434"]
    BB5["Block 5\n0x38c3cc\n0x38c3f0"]
    BB6["Block 6\n0x38c3f4\n0x38c420"]
    BB7["Block 7\n0x38c424\n0x38c428"]
    BB8["Block 8\n0x38c464\n0x38c464"]
    BB9["Block 9\n0x38c438\n0x38c440"]
    BB10["Block 10\n0x38c444\n0x38c460"]
    BB11["Block 11\n0x38c464\n0x38c464"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38c38c | 0x38c38c | 0 | 2 |
| 1 | 0x38c390 | 0x38c398 | 1 | 2 |
| 2 | 0x38c39c | 0x38c3a8 | 1 | 2 |
| 3 | 0x38c3ac | 0x38c3c8 | 1 | 2 |
| 4 | 0x38c430 | 0x38c434 | 1 | 1 |
| 5 | 0x38c3cc | 0x38c3f0 | 1 | 1 |
| 6 | 0x38c3f4 | 0x38c420 | 2 | 2 |
| 7 | 0x38c424 | 0x38c428 | 1 | 2 |
| 8 | 0x38c464 | 0x38c464 | 1 | 0 |
| 9 | 0x38c438 | 0x38c440 | 2 | 1 |
| 10 | 0x38c444 | 0x38c460 | 2 | 2 |
| 11 | 0x38c464 | 0x38c464 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x38c38c\n0x38c38f"]
    BB1["Block 1\n0x38c390\n0x38c39b"]
    BB2["Block 2\n0x38c39c\n0x38c3ab"]
    BB3["Block 3\n0x38c3ac\n0x38c3cb"]
    BB4["Block 4\n0x38c3cc\n0x38c3f3"]
    BB5["Block 5\n0x38c3f4\n0x38c423"]
    BB6["Block 6\n0x38c424\n0x38c42b"]
    BB7["Block 7\n0x38c42c\n0x38c42f"]
    BB8["Block 8\n0x38c430\n0x38c437"]
    BB9["Block 9\n0x38c438\n0x38c443"]
    BB10["Block 10\n0x38c444\n0x38c463"]
    BB11["Block 11\n0x38c464\n0x38c467"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38c38c | 0x38c38f | 1 |
| 1 | 0x38c390 | 0x38c39b | 3 |
| 2 | 0x38c39c | 0x38c3ab | 4 |
| 3 | 0x38c3ac | 0x38c3cb | 8 |
| 4 | 0x38c3cc | 0x38c3f3 | 10 |
| 5 | 0x38c3f4 | 0x38c423 | 12 |
| 6 | 0x38c424 | 0x38c42b | 2 |
| 7 | 0x38c42c | 0x38c42f | 1 |
| 8 | 0x38c430 | 0x38c437 | 2 |
| 9 | 0x38c438 | 0x38c443 | 3 |
| 10 | 0x38c444 | 0x38c463 | 8 |
| 11 | 0x38c464 | 0x38c467 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 3 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bit_depth | int |
| parameter | palette | typedef png_colorp png_color * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000016c, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x1000018c, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x100001bc, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x100001ec, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x1000021c, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x1000024c, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x1000027c, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x100002ac, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x100002dc, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x1000030c, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869c10` | — | — | INDIRECTION | No | Yes |
| `0x893a30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x38c464` | png_build_grayscale_palette | png_build_grayscale_palette | — | CONDITIONAL_JUMP | No | Yes |
