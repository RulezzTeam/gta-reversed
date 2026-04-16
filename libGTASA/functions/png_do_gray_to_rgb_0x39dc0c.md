# Function: `png_do_gray_to_rgb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39dc0c` |
| **Signature** | `void png_do_gray_to_rgb(png_row_infop row_info, png_bytep row)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 116 |
| **Body Range** | `0x39dc0c` .. `0x39dddb` |

## Function Metadata

**Comment:**

pngrtran.c:2850
DWARF DIE: 17d9aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39dc0c
 * Signature: void png_do_gray_to_rgb(png_row_infop row_info, png_bytep row)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte | byte
 * TYPE: png_byte * | png_byte
 * TYPE: uint | uint
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: ulong | ulong
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_row_infop png_row_info * | typedef png_row_infop png_row_info
 */

/* pngrtran.c:2850
   DWARF DIE: 17d9aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_do_gray_to_rgb(png_row_infop row_info,png_bytep row)

{
  png_byte *ppVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  png_byte pVar5;
  ulong uVar6;
  png_size_t pVar7;
  ulong uVar8;
  png_bytep ppVar9;
  ulong uVar10;
  png_byte *ppVar11;
  
                    /* Unresolved local var: png_uint_32 row_width@[???]
                       Unresolved local var: png_uint_32 i@[???] */
  bVar3 = row_info->bit_depth;
  if ((7 < bVar3) && (bVar4 = row_info->color_type, (bVar4 >> 1 & 1) == 0)) {
    uVar2 = row_info->width;
    uVar6 = (ulong)uVar2;
    if (bVar4 == 0) {
      if (bVar3 == 8) {
                    /* Begin: lexical_block_2
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_bytep dp@[???] */
        if (uVar2 != 0) {
          ppVar9 = row + uVar6 * 3 + -1;
          uVar8 = uVar6;
          do {
            uVar10 = uVar8 - 1;
            *ppVar9 = row[uVar8 - 1];
            ppVar9[-1] = row[uVar8 - 1];
            ppVar9[-2] = row[uVar8 - 1];
            ppVar9 = ppVar9 + -3;
            uVar8 = uVar10;
          } while ((int)uVar10 != 0);
        }
      }
      else {
                    /* Begin: lexical_block_3
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_bytep dp@[???] */
        if (uVar2 != 0) {
          ppVar9 = row + uVar6 * 2 + -1;
          ppVar11 = ppVar9 + uVar6 * 4;
          uVar8 = uVar6;
          do {
            uVar2 = (int)uVar8 - 1;
            uVar8 = (ulong)uVar2;
            *ppVar11 = *ppVar9;
            ppVar11[-1] = ppVar9[-1];
            ppVar11[-2] = *ppVar9;
            ppVar11[-3] = ppVar9[-1];
            ppVar11[-4] = *ppVar9;
            ppVar1 = ppVar9 + -1;
            ppVar9 = ppVar9 + -2;
            ppVar11[-5] = *ppVar1;
            ppVar11 = ppVar11 + -6;
          } while (uVar2 != 0);
        }
      }
    }
    else if (bVar4 == 4) {
      if (bVar3 == 8) {
        if (uVar2 != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_bytep dp@[???] */
          ppVar9 = row + uVar6 * 2 + -1;
          ppVar11 = ppVar9 + uVar6 * 2;
          uVar8 = uVar6;
          do {
            uVar2 = (int)uVar8 - 1;
            uVar8 = (ulong)uVar2;
            *ppVar11 = *ppVar9;
            ppVar11[-1] = ppVar9[-1];
            ppVar11[-2] = ppVar9[-1];
            ppVar1 = ppVar9 + -1;
            ppVar9 = ppVar9 + -2;
            ppVar11[-3] = *ppVar1;
            ppVar11 = ppVar11 + -4;
          } while (uVar2 != 0);
        }
      }
      else {
                    /* Begin: lexical_block_1
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_bytep dp@[???] */
        if (uVar2 != 0) {
          ppVar9 = row + uVar6 * 4 + -1;
          ppVar11 = ppVar9 + uVar6 * 4;
          uVar8 = uVar6;
          do {
            uVar2 = (int)uVar8 - 1;
            uVar8 = (ulong)uVar2;
            *ppVar11 = *ppVar9;
            ppVar11[-1] = ppVar9[-1];
            ppVar11[-2] = ppVar9[-2];
            ppVar11[-3] = ppVar9[-3];
            ppVar11[-4] = ppVar9[-2];
            ppVar11[-5] = ppVar9[-3];
            ppVar11[-6] = ppVar9[-2];
            ppVar1 = ppVar9 + -3;
            ppVar9 = ppVar9 + -4;
            ppVar11[-7] = *ppVar1;
            ppVar11 = ppVar11 + -8;
          } while (uVar2 != 0);
        }
      }
    }
    pVar5 = row_info->channels;
    row_info->channels = pVar5 + '\x02';
    bVar3 = row_info->bit_depth * (pVar5 + '\x02');
    row_info->color_type = row_info->color_type | 2;
    row_info->pixel_depth = bVar3;
    if ((bVar3 & 0xf8) < 8) {
      pVar7 = uVar6 * bVar3 + 7 >> 3;
    }
    else {
      pVar7 = (bVar3 >> 3) * uVar6;
    }
    row_info->rowbytes = pVar7;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39dc0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x39dc0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x39dc10` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 3 | `0x39dc14` | **CBRANCH** | `` | `(ram, 0x39ddd8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4 | `0x39dc18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x39dc18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x39dc1c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x39dc1c` | **CBRANCH** | `` | `(ram, 0x39ddd8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x39dc1c` | **INT_RIGHT** | `(unique, 0x1000007c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x39dc1c` | **INT_AND** | `(unique, 0x1000007d, 1)` | `(unique, 0x1000007c, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x39dc20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8)` | Load value from memory address |
| 11 | `0x39dc20` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x39dc20` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x39dc28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x39dc28` | **CBRANCH** | `` | `(ram, 0x39dc84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x39dc2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 16 | `0x39dc30` | **CBRANCH** | `` | `(ram, 0x39dd84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x39dc34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 18 | `0x39dc38` | **CBRANCH** | `` | `(ram, 0x39dccc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x39dc3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x39dc3c` | **CBRANCH** | `` | `(ram, 0x39dd84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x39dc40` | **INT_MULT** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 22 | `0x39dc48` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (unique, 0x100000a6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x39dc48` | **INT_ADD** | `(unique, 0x100000a6, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 24 | `0x39dc4c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x39dc4c` | **COPY** | `(unique, 0x1000011e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 26 | `0x39dc50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 27 | `0x39dc50` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000011e, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x39dc50` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x39dc50` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x39dc54` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 31 | `0x39dc54` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x39dc54` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x39dc58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 34 | `0x39dc5c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x39dc5c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 36 | `0x39dc60` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x39dc60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 38 | `0x39dc64` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x39dc64` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 40 | `0x39dc68` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x39dc68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 42 | `0x39dc6c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x39dc6c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 44 | `0x39dc70` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x39dc74` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x39dc74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 47 | `0x39dc78` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x39dc7c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x39dc7c` | **CBRANCH** | `` | `(ram, 0x39dc50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x39dc84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 51 | `0x39dc88` | **CBRANCH** | `` | `(ram, 0x39dd34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x39dc8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x39dc8c` | **CBRANCH** | `` | `(ram, 0x39dd84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x39dc90` | **INT_MULT** | `(unique, 0x1000007e, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer multiplication |
| 55 | `0x39dc94` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4008, 8), (unique, 0x100000ae, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x39dc94` | **INT_ADD** | `(unique, 0x100000ae, 8)` | `(unique, 0x1000007e, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 57 | `0x39dc9c` | **COPY** | `(unique, 0x1000012e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 58 | `0x39dca0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x39dca0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000012e, 8), (unique, 0x10000136, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x39dca4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (unique, 0x100000b6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x39dca4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 62 | `0x39dca4` | **INT_SUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 63 | `0x39dca8` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 64 | `0x39dcac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 65 | `0x39dcb0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (unique, 0x100000be, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x39dcb0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 67 | `0x39dcb0` | **INT_SUB** | `(unique, 0x100000be, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 68 | `0x39dcb4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x39dcb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 70 | `0x39dcb8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (unique, 0x100000c6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x39dcb8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 72 | `0x39dcb8` | **INT_SUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 73 | `0x39dcbc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x39dcbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 75 | `0x39dcc0` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x39dcc4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 77 | `0x39dcc4` | **CBRANCH** | `` | `(ram, 0x39dca0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 78 | `0x39dcc4` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x39dcc4` | **COPY** | `(unique, 0x10000136, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 80 | `0x39dccc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x39dccc` | **CBRANCH** | `` | `(ram, 0x39dd84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x39dcd0` | **INT_MULT** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 83 | `0x39dcd8` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (unique, 0x100000ce, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x39dcd8` | **INT_ADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 85 | `0x39dcdc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x39dcdc` | **COPY** | `(unique, 0x10000116, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 87 | `0x39dce0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 88 | `0x39dce0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000116, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x39dce0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x39dce0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x39dce4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 92 | `0x39dce4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 93 | `0x39dce4` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x39dce8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 95 | `0x39dcec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x39dcec` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 97 | `0x39dcf0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x39dcf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 99 | `0x39dcf4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x39dcf4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 101 | `0x39dcf8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x39dcf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 103 | `0x39dcfc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x39dcfc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 105 | `0x39dd00` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x39dd00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 107 | `0x39dd04` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x39dd04` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 109 | `0x39dd08` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x39dd08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 111 | `0x39dd0c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x39dd0c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 113 | `0x39dd10` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x39dd10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 115 | `0x39dd14` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x39dd14` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 117 | `0x39dd18` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x39dd18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 119 | `0x39dd1c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x39dd1c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 121 | `0x39dd20` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x39dd24` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x39dd24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 124 | `0x39dd28` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x39dd2c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 126 | `0x39dd2c` | **CBRANCH** | `` | `(ram, 0x39dce0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 127 | `0x39dd34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 128 | `0x39dd34` | **CBRANCH** | `` | `(ram, 0x39dd84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 129 | `0x39dd38` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 130 | `0x39dd3c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (unique, 0x100000d6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x39dd3c` | **INT_ADD** | `(unique, 0x100000d6, 8)` | `(unique, 0x8800, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 132 | `0x39dd40` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 133 | `0x39dd40` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x39dd40` | **COPY** | `(unique, 0x10000126, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 135 | `0x39dd44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 136 | `0x39dd44` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000126, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x39dd44` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x39dd44` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x39dd48` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 140 | `0x39dd48` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 141 | `0x39dd48` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 142 | `0x39dd4c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 143 | `0x39dd50` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x39dd50` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 145 | `0x39dd54` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x39dd54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 147 | `0x39dd58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 148 | `0x39dd5c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x39dd5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 150 | `0x39dd60` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x39dd60` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 152 | `0x39dd64` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x39dd64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 154 | `0x39dd68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 155 | `0x39dd6c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x39dd6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 157 | `0x39dd70` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x39dd70` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 159 | `0x39dd74` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x39dd78` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x39dd78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 162 | `0x39dd7c` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x39dd80` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 164 | `0x39dd80` | **CBRANCH** | `` | `(ram, 0x39dd44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 165 | `0x39dd84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 166 | `0x39dd84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x39dd88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 168 | `0x39dd88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x39dd8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 170 | `0x39dd8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x39dd90` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer addition |
| 172 | `0x39dd94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 173 | `0x39dd94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x39dd98` | **INT_ADD** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer addition |
| 175 | `0x39dd9c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 176 | `0x39dda0` | **INT_MULT** | `(unique, 0x55e00, 1)` | `(unique, 0x4a100, 1), (unique, 0x24300, 1)` | Integer multiplication |
| 177 | `0x39dda4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 178 | `0x39dda4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x39dda8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x55e00, 1), (const, 0xf8, 1)` | Bitwise AND |
| 180 | `0x39ddac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x55e00, 1)` | Store value to memory address |
| 181 | `0x39ddac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x39ddb0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 183 | `0x39ddb4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55e00, 1)` | Zero-extend integer to a larger bit-width |
| 184 | `0x39ddb8` | **CBRANCH** | `` | `(ram, 0x39ddc8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 185 | `0x39ddbc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000008d, 1)` | Zero-extend integer to a larger bit-width |
| 186 | `0x39ddbc` | **INT_RIGHT** | `(unique, 0x1000008d, 1)` | `(unique, 0x55e00, 1), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 187 | `0x39ddc0` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 188 | `0x39ddc4` | **BRANCH** | `` | `(ram, 0x39ddd4, 1)` | Unconditional jump to target address |
| 189 | `0x39ddcc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 190 | `0x39ddcc` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (const, 0x7, 8)` | Integer addition |
| 191 | `0x39ddd0` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 192 | `0x39ddd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 193 | `0x39ddd4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x39ddd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x39ddd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 1 | 239 | 238 |
| bVar3 | (unique, 0x55e00, 1) | ? | — | 134 | 684 | 550 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 16 | 666 | 650 |
| ppVar1 | (unique, 0xcb00, 8) | ? | — | 346 | 347 | 1 |
| ppVar1 | (unique, 0xcb00, 8) | ? | — | 223 | 224 | 1 |
| ppVar1 | (unique, 0xcb00, 8) | ? | — | 91 | 92 | 1 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 24 | 295 | 271 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 317 | 354 | 37 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 182 | 231 | 49 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 74 | 99 | 25 |
| pVar7 | (register, 0x4040, 8) | ? | — | 153 | 481 | 328 |
| pVar7 | (register, 0x4040, 8) | ? | — | 150 | 481 | 331 |
| pVar7 | (register, 0x4040, 8) | ? | — | 160 | 481 | 321 |
| uVar8 | (unique, 0x10000116, 8) | ? | — | 502 | 702 | 200 |
| uVar8 | (unique, 0x1000011e, 8) | ? | — | 504 | 703 | 199 |
| uVar8 | (unique, 0x10000126, 8) | ? | — | 505 | 704 | 199 |
| uVar8 | (unique, 0x1000012e, 8) | ? | — | 528 | 705 | 177 |
| uVar8 | (unique, 0x10000136, 8) | ? | — | 528 | 706 | 178 |
| uVar8 | (register, 0x4048, 8) | ? | — | 500 | 505 | 5 |
| uVar8 | (register, 0x4048, 8) | ? | — | 318 | 505 | 187 |
| uVar8 | (register, 0x4048, 8) | ? | — | 496 | 502 | 6 |
| uVar8 | (register, 0x4048, 8) | ? | — | 183 | 502 | 319 |
| uVar8 | (register, 0x4048, 8) | ? | — | 484 | 504 | 20 |
| uVar8 | (register, 0x4048, 8) | ? | — | 75 | 504 | 429 |
| uVar8 | (register, 0x4050, 8) | ? | — | 275 | 692 | 417 |
| pVar5 | (unique, 0x4a100, 1) | ? | — | 103 | 680 | 577 |
| uVar6 | (register, 0x4040, 8) | ? | — | 25 | 705 | 680 |
| ppVar11 | (unique, 0x24100, 8) | ? | — | 310 | 541 | 231 |
| ppVar11 | (unique, 0x24100, 8) | ? | — | 175 | 538 | 363 |
| ppVar11 | (unique, 0x24100, 8) | ? | — | 67 | 540 | 473 |
| ppVar11 | (register, 0x4058, 8) | ? | — | 321 | 541 | 220 |
| ppVar11 | (register, 0x4058, 8) | ? | — | 353 | 541 | 188 |
| ppVar11 | (register, 0x4058, 8) | ? | — | 186 | 538 | 352 |
| ppVar11 | (register, 0x4058, 8) | ? | — | 230 | 538 | 308 |
| ppVar11 | (register, 0x4058, 8) | ? | — | 78 | 540 | 462 |
| ppVar11 | (register, 0x4058, 8) | ? | — | 98 | 540 | 442 |
| ppVar9 | (register, 0x4048, 8) | ? | — | 278 | 506 | 228 |
| ppVar9 | (register, 0x4048, 8) | ? | — | 255 | 506 | 251 |
| ppVar9 | (register, 0x4048, 8) | ? | — | 291 | 506 | 215 |
| ppVar9 | (register, 0x4050, 8) | ? | — | 315 | 527 | 212 |
| ppVar9 | (register, 0x4050, 8) | ? | — | 305 | 527 | 222 |
| ppVar9 | (register, 0x4050, 8) | ? | — | 349 | 527 | 178 |
| ppVar9 | (register, 0x4050, 8) | ? | — | 180 | 524 | 344 |
| ppVar9 | (register, 0x4050, 8) | ? | — | 171 | 524 | 353 |
| ppVar9 | (register, 0x4050, 8) | ? | — | 226 | 524 | 298 |
| ppVar9 | (register, 0x4050, 8) | ? | — | 72 | 526 | 454 |
| ppVar9 | (register, 0x4050, 8) | ? | — | 63 | 526 | 463 |
| ppVar9 | (register, 0x4050, 8) | ? | — | 94 | 526 | 432 |
| uVar10 | (register, 0x4050, 8) | ? | — | 275 | 706 | 431 |
| row_info | (register, 0x4000, 8) | ? | — | 685 | 701 | 16 |
| row | (register, 0x4008, 8) | ? | — | 63 | 305 | 242 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| row_info | typedef png_row_infop png_row_info * | 1 |
| row | typedef png_bytep png_byte * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar7 | (register, 0x4040, 8) | 0x39ddd4 | STORE@0x39ddd4 |
| uVar8 | (register, 0x4048, 8) | 0x39dd44 | SUBPIECE@0x39dd48 |
| uVar8 | (register, 0x4048, 8) | 0x39dce0 | SUBPIECE@0x39dce4 |
| uVar8 | (register, 0x4048, 8) | 0x39dc50 | SUBPIECE@0x39dc54 |
| uVar8 | (register, 0x4050, 8) | 0x39dca0 | INT_SUB@0x39dca4, INT_SUB@0x39dca8, INT_SUB@0x39dcb0, INT_SUB@0x39dcb8 |
| ppVar11 | (register, 0x4058, 8) | 0x39dd44 | STORE@0x39dd4c, PTRADD@0x39dd54, PTRADD@0x39dd5c, PTRADD@0x39dd64, PTRADD@0x39dd6c, PTR... |
| ppVar11 | (register, 0x4058, 8) | 0x39dce0 | STORE@0x39dce8, PTRADD@0x39dcf0, PTRADD@0x39dcf8, PTRADD@0x39dd00, PTRADD@0x39dd08, PTR... |
| ppVar11 | (register, 0x4058, 8) | 0x39dc50 | STORE@0x39dc58, PTRADD@0x39dc60, PTRADD@0x39dc68, PTRADD@0x39dc74, PTRADD@0x39dc78 |
| ppVar9 | (register, 0x4048, 8) | 0x39dca0 | STORE@0x39dcac, PTRADD@0x39dcb4, PTRADD@0x39dcbc, PTRADD@0x39dcc0 |
| ppVar9 | (register, 0x4050, 8) | 0x39dd44 | LOAD@0x39dd44, PTRADD@0x39dd50, LOAD@0x39dd58, PTRADD@0x39dd60, LOAD@0x39dd68, PTRADD@0... |
| ppVar9 | (register, 0x4050, 8) | 0x39dce0 | LOAD@0x39dce0, PTRADD@0x39dcec, PTRADD@0x39dcf4, PTRADD@0x39dcfc, PTRADD@0x39dd04, PTRA... |
| ppVar9 | (register, 0x4050, 8) | 0x39dc50 | LOAD@0x39dc50, PTRADD@0x39dc5c, PTRADD@0x39dc64, PTRADD@0x39dc6c, PTRADD@0x39dc70 |

### SSA Def-Use Graph

Nodes: 51 | Edges: 186

## Decompiler AST

Nodes: 416 | Edges: 415

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39dc0c | — |
| block_1 | BlockNode | B1 | 0x39dc18 | — |
| block_2 | BlockNode | B2 | 0x39dc20 | — |
| block_3 | BlockNode | B3 | 0x39dc84 | — |
| block_4 | BlockNode | B4 | 0x39dd34 | — |
| block_5 | BlockNode | B5 | 0x39dd38 | — |
| block_6 | BlockNode | B6 | 0x39dd44 | — |
| block_7 | BlockNode | B7 | 0x39dc8c | — |
| block_8 | BlockNode | B8 | 0x39dc90 | — |
| block_9 | BlockNode | B9 | 0x39dca0 | — |
| block_10 | BlockNode | B10 | 0x39dc2c | — |
| block_11 | BlockNode | B11 | 0x39dc34 | — |
| block_12 | BlockNode | B12 | 0x39dccc | — |
| block_13 | BlockNode | B13 | 0x39dcd0 | — |
| block_14 | BlockNode | B14 | 0x39dce0 | — |
| block_15 | BlockNode | B15 | 0x39dc3c | — |
| block_16 | BlockNode | B16 | 0x39dc40 | — |
| block_17 | BlockNode | B17 | 0x39dc50 | — |
| block_18 | BlockNode | B18 | 0x39dd84 | — |
| block_19 | BlockNode | B19 | 0x39ddc8 | — |
| block_20 | BlockNode | B20 | 0x39ddbc | — |
| block_21 | BlockNode | B21 | 0x39ddd4 | — |
| block_22 | BlockNode | B22 | 0x39ddd8 | — |
| stmt_0 | StmtNode | load | 0x39dc0c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x39dc0c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x39dc10 | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (const, 0x7, 1), (unique, 0x4a100, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x39dc14 | 3 |
| expr_7 | ExprNode | None (ram, 0x39ddd8, 1), (register, 0x105, 1) | — | — |
| stmt_8 | StmtNode | load | 0x39dc18 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x39dc18 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x39dc1c | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007d, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x39dc1c | 7 |
| expr_15 | ExprNode | None (ram, 0x39ddd8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x39dc1c | 8 |
| expr_17 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x39dc1c | 9 |
| expr_19 | ExprNode | (unique, 0x1000007d, 1) (unique, 0x1000007c, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | load | 0x39dc20 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000009e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x39dc20 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x39dc20 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x39dc28 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x39dc28 | 14 |
| expr_29 | ExprNode | None (ram, 0x39dc84, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x39dc2c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x39dc30 | 16 |
| expr_33 | ExprNode | None (ram, 0x39dd84, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x39dc34 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x39dc38 | 18 |
| expr_37 | ExprNode | None (ram, 0x39dccc, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x39dc3c | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x39dc3c | 20 |
| expr_41 | ExprNode | None (ram, 0x39dd84, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x39dc40 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x39dc48 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 8), (unique, 0x100000a6, 8), (const,... | — | — |
| stmt_46 | StmtNode | assignment | 0x39dc48 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x39dc4c | 24 |
| expr_49 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_50 | StmtNode | assignment | 0x39dc4c | 25 |
| expr_51 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | load | 0x39dc50 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x39dc50 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (unique, 0x1000011e, 8), (register, 0x4048, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x39dc50 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x39dc50 | 29 |
| expr_59 | ExprNode | (register, 0x4058, 8) (unique, 0x24100, 8), (register, 0x4058, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x39dc54 | 30 |
| expr_61 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x39dc54 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x39dc54 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | store | 0x39dc58 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a100, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x39dc5c | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_70 | StmtNode | load | 0x39dc5c | 35 |
| expr_71 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x39dc60 | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_74 | StmtNode | store | 0x39dc60 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x39dc64 | 38 |
| expr_77 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_78 | StmtNode | load | 0x39dc64 | 39 |
| expr_79 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x39dc68 | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_82 | StmtNode | store | 0x39dc68 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x39dc6c | 42 |
| expr_85 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_86 | StmtNode | load | 0x39dc6c | 43 |
| expr_87 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x39dc70 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), ... | — | — |
| stmt_90 | StmtNode | assignment | 0x39dc74 | 45 |
| expr_91 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_92 | StmtNode | store | 0x39dc74 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x39dc78 | 47 |
| expr_95 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), ... | — | — |
| stmt_96 | StmtNode | assignment | 0x39dc7c | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x39dc7c | 49 |
| expr_99 | ExprNode | None (ram, 0x39dc50, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x39dc84 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x39dc88 | 51 |
| expr_103 | ExprNode | None (ram, 0x39dd34, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x39dc8c | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x39dc8c | 53 |
| expr_107 | ExprNode | None (ram, 0x39dd84, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x39dc90 | 54 |
| expr_109 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x39dc94 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 8), (unique, 0x100000ae, 8), (const,... | — | — |
| stmt_112 | StmtNode | assignment | 0x39dc94 | 56 |
| expr_113 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x1000007e, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x39dc9c | 57 |
| expr_115 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x39dca0 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x39dca0 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (unique, 0x1000012e, 8), (unique, 0x10000136, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x39dca4 | 60 |
| expr_121 | ExprNode | (unique, 0xcb00, 8) (register, 0x4008, 8), (unique, 0x100000b6, 8), (const, 0... | — | — |
| stmt_122 | StmtNode | load | 0x39dca4 | 61 |
| expr_123 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x39dca4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x39dca8 | 63 |
| expr_127 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | store | 0x39dcac | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4d400, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x39dcb0 | 65 |
| expr_131 | ExprNode | (unique, 0xcb00, 8) (register, 0x4008, 8), (unique, 0x100000be, 8), (const, 0... | — | — |
| stmt_132 | StmtNode | load | 0x39dcb0 | 66 |
| expr_133 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x39dcb0 | 67 |
| expr_135 | ExprNode | (unique, 0x100000be, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x39dcb4 | 68 |
| expr_137 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_138 | StmtNode | store | 0x39dcb4 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x39dcb8 | 70 |
| expr_141 | ExprNode | (unique, 0xcb00, 8) (register, 0x4008, 8), (unique, 0x100000c6, 8), (const, 0... | — | — |
| stmt_142 | StmtNode | load | 0x39dcb8 | 71 |
| expr_143 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x39dcb8 | 72 |
| expr_145 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x39dcbc | 73 |
| expr_147 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_148 | StmtNode | store | 0x39dcbc | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x39dcc0 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), ... | — | — |
| stmt_152 | StmtNode | assignment | 0x39dcc4 | 76 |
| expr_153 | ExprNode | (unique, 0x31300, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x39dcc4 | 77 |
| expr_155 | ExprNode | None (ram, 0x39dca0, 1), (unique, 0x31300, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x39dcc4 | 78 |
| expr_157 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x39dcc4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000136, 8) (register, 0x4050, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x39dccc | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x39dccc | 81 |
| expr_163 | ExprNode | None (ram, 0x39dd84, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x39dcd0 | 82 |
| expr_165 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x39dcd8 | 83 |
| expr_167 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 8), (unique, 0x100000ce, 8), (const,... | — | — |
| stmt_168 | StmtNode | assignment | 0x39dcd8 | 84 |
| expr_169 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x39dcdc | 85 |
| expr_171 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_172 | StmtNode | assignment | 0x39dcdc | 86 |
| expr_173 | ExprNode | (unique, 0x10000116, 8) (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | load | 0x39dce0 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x39dce0 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (unique, 0x10000116, 8), (register, 0x4048, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x39dce0 | 89 |
| expr_179 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x39dce0 | 90 |
| expr_181 | ExprNode | (register, 0x4058, 8) (unique, 0x24100, 8), (register, 0x4058, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x39dce4 | 91 |
| expr_183 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x39dce4 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x39dce4 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | store | 0x39dce8 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a100, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x39dcec | 95 |
| expr_191 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_192 | StmtNode | load | 0x39dcec | 96 |
| expr_193 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x39dcf0 | 97 |
| expr_195 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_196 | StmtNode | store | 0x39dcf0 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x39dcf4 | 99 |
| expr_199 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_200 | StmtNode | load | 0x39dcf4 | 100 |
| expr_201 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x39dcf8 | 101 |
| expr_203 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_204 | StmtNode | store | 0x39dcf8 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x39dcfc | 103 |
| expr_207 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_208 | StmtNode | load | 0x39dcfc | 104 |
| expr_209 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x39dd00 | 105 |
| expr_211 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_212 | StmtNode | store | 0x39dd00 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x39dd04 | 107 |
| expr_215 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_216 | StmtNode | load | 0x39dd04 | 108 |
| expr_217 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x39dd08 | 109 |
| expr_219 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_220 | StmtNode | store | 0x39dd08 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x39dd0c | 111 |
| expr_223 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_224 | StmtNode | load | 0x39dd0c | 112 |
| expr_225 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x39dd10 | 113 |
| expr_227 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_228 | StmtNode | store | 0x39dd10 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x39dd14 | 115 |
| expr_231 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_232 | StmtNode | load | 0x39dd14 | 116 |
| expr_233 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x39dd18 | 117 |
| expr_235 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffa, 8), (c... | — | — |
| stmt_236 | StmtNode | store | 0x39dd18 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x39dd1c | 119 |
| expr_239 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_240 | StmtNode | load | 0x39dd1c | 120 |
| expr_241 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x39dd20 | 121 |
| expr_243 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), ... | — | — |
| stmt_244 | StmtNode | assignment | 0x39dd24 | 122 |
| expr_245 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff9, 8), (c... | — | — |
| stmt_246 | StmtNode | store | 0x39dd24 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x39dd28 | 124 |
| expr_249 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), ... | — | — |
| stmt_250 | StmtNode | assignment | 0x39dd2c | 125 |
| expr_251 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x39dd2c | 126 |
| expr_253 | ExprNode | None (ram, 0x39dce0, 1), (unique, 0x31300, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x39dd34 | 127 |
| expr_255 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x39dd34 | 128 |
| expr_257 | ExprNode | None (ram, 0x39dd84, 1), (unique, 0x31500, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x39dd38 | 129 |
| expr_259 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x39dd3c | 130 |
| expr_261 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 8), (unique, 0x100000d6, 8), (const,... | — | — |
| stmt_262 | StmtNode | assignment | 0x39dd3c | 131 |
| expr_263 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x8800, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x39dd40 | 132 |
| expr_265 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x39dd40 | 133 |
| expr_267 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (unique, 0x8800, 8), (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x39dd40 | 134 |
| expr_269 | ExprNode | (unique, 0x10000126, 8) (register, 0x4040, 8) | — | — |
| stmt_270 | StmtNode | load | 0x39dd44 | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x39dd44 | 136 |
| expr_273 | ExprNode | (register, 0x4048, 8) (unique, 0x10000126, 8), (register, 0x4048, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x39dd44 | 137 |
| expr_275 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x39dd44 | 138 |
| expr_277 | ExprNode | (register, 0x4058, 8) (unique, 0x24100, 8), (register, 0x4058, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x39dd48 | 139 |
| expr_279 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x39dd48 | 140 |
| expr_281 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x39dd48 | 141 |
| expr_283 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | store | 0x39dd4c | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a100, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x39dd50 | 143 |
| expr_287 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_288 | StmtNode | load | 0x39dd50 | 144 |
| expr_289 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x39dd54 | 145 |
| expr_291 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_292 | StmtNode | store | 0x39dd54 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_294 | StmtNode | load | 0x39dd58 | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x39dd5c | 148 |
| expr_297 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_298 | StmtNode | store | 0x39dd5c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x39dd60 | 150 |
| expr_301 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_302 | StmtNode | load | 0x39dd60 | 151 |
| expr_303 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x39dd64 | 152 |
| expr_305 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_306 | StmtNode | store | 0x39dd64 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_308 | StmtNode | load | 0x39dd68 | 154 |
| expr_309 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x39dd6c | 155 |
| expr_311 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_312 | StmtNode | store | 0x39dd6c | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x39dd70 | 157 |
| expr_315 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_316 | StmtNode | load | 0x39dd70 | 158 |
| expr_317 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x39dd74 | 159 |
| expr_319 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), ... | — | — |
| stmt_320 | StmtNode | assignment | 0x39dd78 | 160 |
| expr_321 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_322 | StmtNode | store | 0x39dd78 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x39dd7c | 162 |
| expr_325 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffa, 8), ... | — | — |
| stmt_326 | StmtNode | assignment | 0x39dd80 | 163 |
| expr_327 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x39dd80 | 164 |
| expr_329 | ExprNode | None (ram, 0x39dd44, 1), (unique, 0x31300, 1) | — | — |
| stmt_330 | StmtNode | load | 0x39dd84 | 165 |
| expr_331 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x39dd84 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_334 | StmtNode | load | 0x39dd88 | 167 |
| expr_335 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x39dd88 | 168 |
| expr_337 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_338 | StmtNode | load | 0x39dd8c | 169 |
| expr_339 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x39dd8c | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x39dd90 | 171 |
| expr_343 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_344 | StmtNode | store | 0x39dd94 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x39dd94 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x39dd98 | 174 |
| expr_349 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x39dd9c | 175 |
| expr_351 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x39dda0 | 176 |
| expr_353 | ExprNode | (unique, 0x55e00, 1) (unique, 0x4a100, 1), (unique, 0x24300, 1) | — | — |
| stmt_354 | StmtNode | store | 0x39dda4 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x39dda4 | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x39dda8 | 179 |
| expr_359 | ExprNode | (unique, 0x24300, 1) (unique, 0x55e00, 1), (const, 0xf8, 1) | — | — |
| stmt_360 | StmtNode | store | 0x39ddac | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x55e00, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x39ddac | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x39ddb0 | 182 |
| expr_365 | ExprNode | (register, 0x105, 1) (unique, 0x24300, 1), (const, 0x8, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x39ddb4 | 183 |
| expr_367 | ExprNode | (register, 0x4048, 8) (unique, 0x55e00, 1) | — | — |
| stmt_368 | StmtNode | branch | 0x39ddb8 | 184 |
| expr_369 | ExprNode | None (ram, 0x39ddc8, 1), (register, 0x105, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x39ddbc | 185 |
| expr_371 | ExprNode | (register, 0x4048, 8) (unique, 0x1000008d, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x39ddbc | 186 |
| expr_373 | ExprNode | (unique, 0x1000008d, 1) (unique, 0x55e00, 1), (const, 0x3, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x39ddc0 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x39ddc4 | 188 |
| expr_377 | ExprNode | None (ram, 0x39ddd4, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x39ddcc | 189 |
| expr_379 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x39ddcc | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (unique, 0x51700, 8), (const, 0x7, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x39ddd0 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_384 | StmtNode | store | 0x39ddd4 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x39ddd4 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x39ddd4 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | return | 0x39ddd8 | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39dc0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x39dc0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 2 | 0x39dc10 | (register, 0x105, 1) = int_less((const, 0x7, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0x7, 1), (unique, 0x4a100, 1) | inferred |
| 3 | 0x39dc14 | if ((register, 0x105, 1)) goto (ram, 0x39ddd8, 1) |  | (ram, 0x39ddd8, 1), (register, 0x105, 1) | inferred |
| 4 | 0x39dc18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x39dc18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x39dc1c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000007d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007d, 1), (const, 0x0, 1) | inferred |
| 7 | 0x39dc1c | if ((unique, 0x30c00, 1)) goto (ram, 0x39ddd8, 1) |  | (ram, 0x39ddd8, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x39dc1c | (unique, 0x1000007c, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000007c, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 9 | 0x39dc1c | (unique, 0x1000007d, 1) = int_and((unique, 0x1000007c, 1), (const, 0x1, 1)) | (unique, 0x1000007d, 1) | (unique, 0x1000007c, 1), (const, 0x1, 1) | inferred |
| 10 | 0x39dc20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000009e, 8) | exact |
| 11 | 0x39dc20 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 12 | 0x39dc20 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x39dc28 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x39dc28 | if ((unique, 0x31500, 1)) goto (ram, 0x39dc84, 1) |  | (ram, 0x39dc84, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x39dc2c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 16 | 0x39dc30 | if ((register, 0x108, 1)) goto (ram, 0x39dd84, 1) |  | (ram, 0x39dd84, 1), (register, 0x108, 1) | inferred |
| 17 | 0x39dc34 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 18 | 0x39dc38 | if ((register, 0x108, 1)) goto (ram, 0x39dccc, 1) |  | (ram, 0x39dccc, 1), (register, 0x108, 1) | inferred |
| 19 | 0x39dc3c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x39dc3c | if ((unique, 0x31500, 1)) goto (ram, 0x39dd84, 1) |  | (ram, 0x39dd84, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x39dc40 | (register, 0x4058, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4058, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 22 | 0x39dc48 | (register, 0x4050, 8) = ptradd((register, 0x4008, 8), (unique, 0x100000a6, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4008, 8), (unique, 0x100000a6, 8), (const, 0x1, 8) | inferred |
| 23 | 0x39dc48 | (unique, 0x100000a6, 8) = (register, 0x4058, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100000a6, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | exact |
| 24 | 0x39dc4c | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 25 | 0x39dc4c | (unique, 0x1000011e, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000011e, 8) | (register, 0x4040, 8) | inferred |
| 26 | 0x39dc50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 27 | 0x39dc50 | (register, 0x4048, 8) = phi((unique, 0x1000011e, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x1000011e, 8), (register, 0x4048, 8) | inferred |
| 28 | 0x39dc50 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 29 | 0x39dc50 | (register, 0x4058, 8) = phi((unique, 0x24100, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x24100, 8), (register, 0x4058, 8) | inferred |
| 30 | 0x39dc54 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 31 | 0x39dc54 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 32 | 0x39dc54 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 33 | 0x39dc58 | *((register, 0x4058, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a100, 1) | exact |
| 34 | 0x39dc5c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 35 | 0x39dc5c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 36 | 0x39dc60 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 37 | 0x39dc60 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 38 | 0x39dc64 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 39 | 0x39dc64 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 40 | 0x39dc68 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 41 | 0x39dc68 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 42 | 0x39dc6c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 43 | 0x39dc6c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 44 | 0x39dc70 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 45 | 0x39dc74 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 46 | 0x39dc74 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 47 | 0x39dc78 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 48 | 0x39dc7c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 49 | 0x39dc7c | if ((unique, 0x31300, 1)) goto (ram, 0x39dc50, 1) |  | (ram, 0x39dc50, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x39dc84 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 51 | 0x39dc88 | if ((register, 0x108, 1)) goto (ram, 0x39dd34, 1) |  | (ram, 0x39dd34, 1), (register, 0x108, 1) | inferred |
| 52 | 0x39dc8c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 53 | 0x39dc8c | if ((unique, 0x31500, 1)) goto (ram, 0x39dd84, 1) |  | (ram, 0x39dd84, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x39dc90 | (unique, 0x1000007e, 8) = int_mult((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0x1000007e, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 55 | 0x39dc94 | (register, 0x4048, 8) = ptradd((register, 0x4008, 8), (unique, 0x100000ae, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4008, 8), (unique, 0x100000ae, 8), (const, 0x1, 8) | inferred |
| 56 | 0x39dc94 | (unique, 0x100000ae, 8) = (unique, 0x1000007e, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100000ae, 8) | (unique, 0x1000007e, 8), (const, 0xffffffffffffffff, 8) | exact |
| 57 | 0x39dc9c | (unique, 0x1000012e, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000012e, 8) | (register, 0x4040, 8) | inferred |
| 58 | 0x39dca0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 59 | 0x39dca0 | (register, 0x4050, 8) = phi((unique, 0x1000012e, 8), (unique, 0x10000136, 8)) | (register, 0x4050, 8) | (unique, 0x1000012e, 8), (unique, 0x10000136, 8) | inferred |
| 60 | 0x39dca4 | (unique, 0xcb00, 8) = ptradd((register, 0x4008, 8), (unique, 0x100000b6, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (unique, 0x100000b6, 8), (const, 0x1, 8) | inferred |
| 61 | 0x39dca4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 62 | 0x39dca4 | (unique, 0x100000b6, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (unique, 0x100000b6, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 63 | 0x39dca8 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 64 | 0x39dcac | *((register, 0x4048, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4d400, 1) | exact |
| 65 | 0x39dcb0 | (unique, 0xcb00, 8) = ptradd((register, 0x4008, 8), (unique, 0x100000be, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (unique, 0x100000be, 8), (const, 0x1, 8) | inferred |
| 66 | 0x39dcb0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 67 | 0x39dcb0 | (unique, 0x100000be, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (unique, 0x100000be, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 68 | 0x39dcb4 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 69 | 0x39dcb4 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 70 | 0x39dcb8 | (unique, 0xcb00, 8) = ptradd((register, 0x4008, 8), (unique, 0x100000c6, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (unique, 0x100000c6, 8), (const, 0x1, 8) | inferred |
| 71 | 0x39dcb8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 72 | 0x39dcb8 | (unique, 0x100000c6, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (unique, 0x100000c6, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 73 | 0x39dcbc | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 74 | 0x39dcbc | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 75 | 0x39dcc0 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 76 | 0x39dcc4 | (unique, 0x31300, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 77 | 0x39dcc4 | if ((unique, 0x31300, 1)) goto (ram, 0x39dca0, 1) |  | (ram, 0x39dca0, 1), (unique, 0x31300, 1) | inferred |
| 78 | 0x39dcc4 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 79 | 0x39dcc4 | (unique, 0x10000136, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000136, 8) | (register, 0x4050, 8) | inferred |
| 80 | 0x39dccc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 81 | 0x39dccc | if ((unique, 0x31500, 1)) goto (ram, 0x39dd84, 1) |  | (ram, 0x39dd84, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x39dcd0 | (register, 0x4058, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 83 | 0x39dcd8 | (register, 0x4050, 8) = ptradd((register, 0x4008, 8), (unique, 0x100000ce, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4008, 8), (unique, 0x100000ce, 8), (const, 0x1, 8) | inferred |
| 84 | 0x39dcd8 | (unique, 0x100000ce, 8) = (register, 0x4058, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100000ce, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | exact |
| 85 | 0x39dcdc | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 86 | 0x39dcdc | (unique, 0x10000116, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000116, 8) | (register, 0x4040, 8) | inferred |
| 87 | 0x39dce0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 88 | 0x39dce0 | (register, 0x4048, 8) = phi((unique, 0x10000116, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000116, 8), (register, 0x4048, 8) | inferred |
| 89 | 0x39dce0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 90 | 0x39dce0 | (register, 0x4058, 8) = phi((unique, 0x24100, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x24100, 8), (register, 0x4058, 8) | inferred |
| 91 | 0x39dce4 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 92 | 0x39dce4 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 93 | 0x39dce4 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 94 | 0x39dce8 | *((register, 0x4058, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a100, 1) | exact |
| 95 | 0x39dcec | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 96 | 0x39dcec | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 97 | 0x39dcf0 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 98 | 0x39dcf0 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 99 | 0x39dcf4 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 100 | 0x39dcf4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 101 | 0x39dcf8 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 102 | 0x39dcf8 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 103 | 0x39dcfc | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 104 | 0x39dcfc | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 105 | 0x39dd00 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 106 | 0x39dd00 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 107 | 0x39dd04 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 108 | 0x39dd04 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 109 | 0x39dd08 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 110 | 0x39dd08 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 111 | 0x39dd0c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 112 | 0x39dd0c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 113 | 0x39dd10 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8) | inferred |
| 114 | 0x39dd10 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 115 | 0x39dd14 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 116 | 0x39dd14 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 117 | 0x39dd18 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8) | inferred |
| 118 | 0x39dd18 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 119 | 0x39dd1c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 120 | 0x39dd1c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 121 | 0x39dd20 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 122 | 0x39dd24 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8) | inferred |
| 123 | 0x39dd24 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 124 | 0x39dd28 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 125 | 0x39dd2c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 126 | 0x39dd2c | if ((unique, 0x31300, 1)) goto (ram, 0x39dce0, 1) |  | (ram, 0x39dce0, 1), (unique, 0x31300, 1) | inferred |
| 127 | 0x39dd34 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 128 | 0x39dd34 | if ((unique, 0x31500, 1)) goto (ram, 0x39dd84, 1) |  | (ram, 0x39dd84, 1), (unique, 0x31500, 1) | inferred |
| 129 | 0x39dd38 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 130 | 0x39dd3c | (register, 0x4050, 8) = ptradd((register, 0x4008, 8), (unique, 0x100000d6, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4008, 8), (unique, 0x100000d6, 8), (const, 0x1, 8) | inferred |
| 131 | 0x39dd3c | (unique, 0x100000d6, 8) = (unique, 0x8800, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100000d6, 8) | (unique, 0x8800, 8), (const, 0xffffffffffffffff, 8) | exact |
| 132 | 0x39dd40 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 133 | 0x39dd40 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 134 | 0x39dd40 | (unique, 0x10000126, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000126, 8) | (register, 0x4040, 8) | inferred |
| 135 | 0x39dd44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 136 | 0x39dd44 | (register, 0x4048, 8) = phi((unique, 0x10000126, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000126, 8), (register, 0x4048, 8) | inferred |
| 137 | 0x39dd44 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 138 | 0x39dd44 | (register, 0x4058, 8) = phi((unique, 0x24100, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x24100, 8), (register, 0x4058, 8) | inferred |
| 139 | 0x39dd48 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 140 | 0x39dd48 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 141 | 0x39dd48 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 142 | 0x39dd4c | *((register, 0x4058, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a100, 1) | exact |
| 143 | 0x39dd50 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 144 | 0x39dd50 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 145 | 0x39dd54 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 146 | 0x39dd54 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 147 | 0x39dd58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 148 | 0x39dd5c | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 149 | 0x39dd5c | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 150 | 0x39dd60 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 151 | 0x39dd60 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 152 | 0x39dd64 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 153 | 0x39dd64 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 154 | 0x39dd68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 155 | 0x39dd6c | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 156 | 0x39dd6c | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 157 | 0x39dd70 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 158 | 0x39dd70 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 159 | 0x39dd74 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 160 | 0x39dd78 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8) | inferred |
| 161 | 0x39dd78 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 162 | 0x39dd7c | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8) | inferred |
| 163 | 0x39dd80 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 164 | 0x39dd80 | if ((unique, 0x31300, 1)) goto (ram, 0x39dd44, 1) |  | (ram, 0x39dd44, 1), (unique, 0x31300, 1) | inferred |
| 165 | 0x39dd84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 166 | 0x39dd84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 167 | 0x39dd88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 168 | 0x39dd88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 169 | 0x39dd8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 170 | 0x39dd8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 171 | 0x39dd90 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x2, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | exact |
| 172 | 0x39dd94 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 173 | 0x39dd94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 174 | 0x39dd98 | (unique, 0x24300, 1) = (unique, 0x4a100, 1) + (const, 0x2, 1) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | exact |
| 175 | 0x39dd9c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 176 | 0x39dda0 | (unique, 0x55e00, 1) = int_mult((unique, 0x4a100, 1), (unique, 0x24300, 1)) | (unique, 0x55e00, 1) | (unique, 0x4a100, 1), (unique, 0x24300, 1) | inferred |
| 177 | 0x39dda4 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 178 | 0x39dda4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 179 | 0x39dda8 | (unique, 0x24300, 1) = int_and((unique, 0x55e00, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x55e00, 1), (const, 0xf8, 1) | inferred |
| 180 | 0x39ddac | *((unique, 0xbc00, 8)) = (unique, 0x55e00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x55e00, 1) | exact |
| 181 | 0x39ddac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 182 | 0x39ddb0 | (register, 0x105, 1) = int_less((unique, 0x24300, 1), (const, 0x8, 1)) | (register, 0x105, 1) | (unique, 0x24300, 1), (const, 0x8, 1) | inferred |
| 183 | 0x39ddb4 | (register, 0x4048, 8) = int_zext((unique, 0x55e00, 1)) | (register, 0x4048, 8) | (unique, 0x55e00, 1) | inferred |
| 184 | 0x39ddb8 | if ((register, 0x105, 1)) goto (ram, 0x39ddc8, 1) |  | (ram, 0x39ddc8, 1), (register, 0x105, 1) | inferred |
| 185 | 0x39ddbc | (register, 0x4048, 8) = int_zext((unique, 0x1000008d, 1)) | (register, 0x4048, 8) | (unique, 0x1000008d, 1) | inferred |
| 186 | 0x39ddbc | (unique, 0x1000008d, 1) = int_right((unique, 0x55e00, 1), (const, 0x3, 8)) | (unique, 0x1000008d, 1) | (unique, 0x55e00, 1), (const, 0x3, 8) | inferred |
| 187 | 0x39ddc0 | (register, 0x4040, 8) = int_mult((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 188 | 0x39ddc4 | branch((ram, 0x39ddd4, 1)) |  | (ram, 0x39ddd4, 1) | inferred |
| 189 | 0x39ddcc | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 190 | 0x39ddcc | (register, 0x4040, 8) = (unique, 0x51700, 8) + (const, 0x7, 8) | (register, 0x4040, 8) | (unique, 0x51700, 8), (const, 0x7, 8) | exact |
| 191 | 0x39ddd0 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 192 | 0x39ddd4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 193 | 0x39ddd4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 194 | 0x39ddd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 195 | 0x39ddd8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x39dc0c\n0x39dc14"]
    BB1["Block 1\n0x39dc18\n0x39dc1c"]
    BB2["Block 2\n0x39dc20\n0x39dc28"]
    BB3["Block 3\n0x39dc84\n0x39dc88"]
    BB4["Block 4\n0x39dd34\n0x39dd34"]
    BB5["Block 5\n0x39dd38\n0x39dd40"]
    BB6["Block 6\n0x39dd44\n0x39dd80"]
    BB7["Block 7\n0x39dc8c\n0x39dc8c"]
    BB8["Block 8\n0x39dc90\n0x39dc9c"]
    BB9["Block 9\n0x39dca0\n0x39dcc4"]
    BB10["Block 10\n0x39dc2c\n0x39dc30"]
    BB11["Block 11\n0x39dc34\n0x39dc38"]
    BB12["Block 12\n0x39dccc\n0x39dccc"]
    BB13["Block 13\n0x39dcd0\n0x39dcdc"]
    BB14["Block 14\n0x39dce0\n0x39dd2c"]
    BB15["Block 15\n0x39dc3c\n0x39dc3c"]
    BB16["Block 16\n0x39dc40\n0x39dc4c"]
    BB17["Block 17\n0x39dc50\n0x39dc7c"]
    BB18["Block 18\n0x39dd84\n0x39ddb8"]
    BB19["Block 19\n0x39ddc8\n0x39ddd0"]
    BB20["Block 20\n0x39ddbc\n0x39ddc4"]
    BB21["Block 21\n0x39ddd4\n0x39ddd4"]
    BB22["Block 22\n0x39ddd8\n0x39ddd8"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39dc0c | 0x39dc14 | 0 | 2 |
| 1 | 0x39dc18 | 0x39dc1c | 1 | 2 |
| 2 | 0x39dc20 | 0x39dc28 | 1 | 2 |
| 3 | 0x39dc84 | 0x39dc88 | 1 | 2 |
| 4 | 0x39dd34 | 0x39dd34 | 1 | 2 |
| 5 | 0x39dd38 | 0x39dd40 | 1 | 1 |
| 6 | 0x39dd44 | 0x39dd80 | 2 | 2 |
| 7 | 0x39dc8c | 0x39dc8c | 1 | 2 |
| 8 | 0x39dc90 | 0x39dc9c | 1 | 1 |
| 9 | 0x39dca0 | 0x39dcc4 | 2 | 2 |
| 10 | 0x39dc2c | 0x39dc30 | 1 | 2 |
| 11 | 0x39dc34 | 0x39dc38 | 1 | 2 |
| 12 | 0x39dccc | 0x39dccc | 1 | 2 |
| 13 | 0x39dcd0 | 0x39dcdc | 1 | 1 |
| 14 | 0x39dce0 | 0x39dd2c | 2 | 2 |
| 15 | 0x39dc3c | 0x39dc3c | 1 | 2 |
| 16 | 0x39dc40 | 0x39dc4c | 1 | 1 |
| 17 | 0x39dc50 | 0x39dc7c | 2 | 2 |
| 18 | 0x39dd84 | 0x39ddb8 | 9 | 2 |
| 19 | 0x39ddc8 | 0x39ddd0 | 1 | 1 |
| 20 | 0x39ddbc | 0x39ddc4 | 1 | 1 |
| 21 | 0x39ddd4 | 0x39ddd4 | 2 | 1 |
| 22 | 0x39ddd8 | 0x39ddd8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x39dc0c\n0x39dc17"]
    BB1["Block 1\n0x39dc18\n0x39dc1f"]
    BB2["Block 2\n0x39dc20\n0x39dc2b"]
    BB3["Block 3\n0x39dc2c\n0x39dc33"]
    BB4["Block 4\n0x39dc34\n0x39dc3b"]
    BB5["Block 5\n0x39dc3c\n0x39dc3f"]
    BB6["Block 6\n0x39dc40\n0x39dc4f"]
    BB7["Block 7\n0x39dc50\n0x39dc7f"]
    BB8["Block 8\n0x39dc80\n0x39dc83"]
    BB9["Block 9\n0x39dc84\n0x39dc8b"]
    BB10["Block 10\n0x39dc8c\n0x39dc8f"]
    BB11["Block 11\n0x39dc90\n0x39dc9f"]
    BB12["Block 12\n0x39dca0\n0x39dcc7"]
    BB13["Block 13\n0x39dcc8\n0x39dccb"]
    BB14["Block 14\n0x39dccc\n0x39dccf"]
    BB15["Block 15\n0x39dcd0\n0x39dcdf"]
    BB16["Block 16\n0x39dce0\n0x39dd2f"]
    BB17["Block 17\n0x39dd30\n0x39dd33"]
    BB18["Block 18\n0x39dd34\n0x39dd37"]
    BB19["Block 19\n0x39dd38\n0x39dd43"]
    BB20["Block 20\n0x39dd44\n0x39dd83"]
    BB21["Block 21\n0x39dd84\n0x39ddbb"]
    BB22["Block 22\n0x39ddbc\n0x39ddc7"]
    BB23["Block 23\n0x39ddc8\n0x39ddd3"]
    BB24["Block 24\n0x39ddd4\n0x39ddd7"]
    BB25["Block 25\n0x39ddd8\n0x39dddb"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB25
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB21
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB21
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39dc0c | 0x39dc17 | 3 |
| 1 | 0x39dc18 | 0x39dc1f | 2 |
| 2 | 0x39dc20 | 0x39dc2b | 3 |
| 3 | 0x39dc2c | 0x39dc33 | 2 |
| 4 | 0x39dc34 | 0x39dc3b | 2 |
| 5 | 0x39dc3c | 0x39dc3f | 1 |
| 6 | 0x39dc40 | 0x39dc4f | 4 |
| 7 | 0x39dc50 | 0x39dc7f | 12 |
| 8 | 0x39dc80 | 0x39dc83 | 1 |
| 9 | 0x39dc84 | 0x39dc8b | 2 |
| 10 | 0x39dc8c | 0x39dc8f | 1 |
| 11 | 0x39dc90 | 0x39dc9f | 4 |
| 12 | 0x39dca0 | 0x39dcc7 | 10 |
| 13 | 0x39dcc8 | 0x39dccb | 1 |
| 14 | 0x39dccc | 0x39dccf | 1 |
| 15 | 0x39dcd0 | 0x39dcdf | 4 |
| 16 | 0x39dce0 | 0x39dd2f | 20 |
| 17 | 0x39dd30 | 0x39dd33 | 1 |
| 18 | 0x39dd34 | 0x39dd37 | 1 |
| 19 | 0x39dd38 | 0x39dd43 | 3 |
| 20 | 0x39dd44 | 0x39dd83 | 16 |
| 21 | 0x39dd84 | 0x39ddbb | 14 |
| 22 | 0x39ddbc | 0x39ddc7 | 3 |
| 23 | 0x39ddc8 | 0x39ddd3 | 3 |
| 24 | 0x39ddd4 | 0x39ddd7 | 1 |
| 25 | 0x39ddd8 | 0x39dddb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 2 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 15 | 16 |
| 16 | 17 |
| 2 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 0 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | row_info | typedef png_row_infop png_row_info * |
| parameter | row | typedef png_bytep png_byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_do_gray_to_rgb["png_do_gray_to_rgb"]
    png_do_read_transformations_caller["png_do_read_transformations"]
    png_do_read_transformations_caller --> png_do_gray_to_rgb
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_do_read_transformations` | `—` | `0x39b050` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a2f0` | — | — | INDIRECTION | No | Yes |
| `0x895468` | — | — | DATA | No | Yes |
| `0x39b710` | png_do_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39c328` | png_do_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
