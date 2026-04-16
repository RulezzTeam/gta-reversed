# Function: `png_do_write_interlace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ac3fc` |
| **Signature** | `void png_do_write_interlace(png_row_infop row_info, png_bytep row, int pass)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 179 |
| **Body Range** | `0x3ac3fc` .. `0x3ac6c7` |

## Function Metadata

**Comment:**

pngwutil.c:2098
DWARF DIE: 18bd41
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ac3fc
 * Signature: void png_do_write_interlace(png_row_infop row_info, png_bytep row, int pass)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: typedef png_row_infop png_row_info * | typedef png_row_infop png_row_info
 * TYPE: byte | byte
 * TYPE: int | int
 */

/* pngwutil.c:2098
   DWARF DIE: 18bd41
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_do_write_interlace(png_row_infop row_info,png_bytep row,int pass)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  png_size_t pVar4;
  uint uVar5;
  png_bytep ppVar6;
  png_bytep ppVar7;
  uint uVar8;
  uint uVar9;
  ulong __n;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  
  if (pass < 6) {
    bVar2 = row_info->pixel_depth;
    if (bVar2 == 4) {
      uVar1 = row_info->width;
                    /* Begin: lexical_block_1
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: int d@[???]
                       Unresolved local var: uint shift@[???]
                       Unresolved local var: png_uint_32 row_width@[???]
                       Unresolved local var: png_uint_32 i@[???]
                       Unresolved local var: int value@[???]
                       Unresolved local var: png_bytep sp@[???] */
      bVar2 = ""[pass];
      uVar10 = (uint)bVar2;
      if (bVar2 < uVar1) {
        bVar3 = "\b\b\x04\x04\x02\x02\x01"[pass];
        uVar5 = 0;
        uVar11 = (uint)bVar2;
        uVar8 = uVar11 << 2;
        uVar9 = 4;
        ppVar6 = row;
        do {
          uVar5 = (row[uVar11 >> 1] >> (ulong)(~uVar8 & 4) & 0xf) << (ulong)(uVar9 & 0x1f) | uVar5;
          if (uVar9 == 0) {
            ppVar7 = ppVar6 + 1;
            *ppVar6 = (png_byte)uVar5;
            uVar9 = 4;
            uVar5 = 0;
          }
          else {
            uVar9 = uVar9 - 4;
            ppVar7 = ppVar6;
          }
          uVar11 = uVar11 + bVar3;
          uVar8 = uVar8 + (uint)bVar3 * 4;
          ppVar6 = ppVar7;
        } while (uVar11 < uVar1);
        if (uVar9 != 4) {
          *ppVar7 = (png_byte)uVar5;
        }
      }
    }
    else if (bVar2 == 2) {
      uVar1 = row_info->width;
                    /* Begin: lexical_block_2
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: int d@[???]
                       Unresolved local var: uint shift@[???]
                       Unresolved local var: png_uint_32 row_width@[???]
                       Unresolved local var: png_uint_32 i@[???]
                       Unresolved local var: int value@[???]
                       Unresolved local var: png_bytep sp@[???] */
      bVar2 = ""[pass];
      uVar10 = (uint)bVar2;
      if (bVar2 < uVar1) {
        bVar3 = "\b\b\x04\x04\x02\x02\x01"[pass];
        uVar5 = 0;
        uVar11 = (uint)bVar2;
        uVar8 = uVar11 << 1;
        uVar9 = 6;
        ppVar6 = row;
        do {
          uVar5 = (row[uVar11 >> 2] >> (ulong)(~uVar8 & 6) & 3) << (ulong)(uVar9 & 0x1f) | uVar5;
          if (uVar9 == 0) {
            ppVar7 = ppVar6 + 1;
            *ppVar6 = (png_byte)uVar5;
            uVar9 = 6;
            uVar5 = 0;
          }
          else {
            uVar9 = uVar9 - 2;
            ppVar7 = ppVar6;
          }
          uVar11 = uVar11 + bVar3;
          uVar8 = uVar8 + (uint)bVar3 * 2;
          ppVar6 = ppVar7;
        } while (uVar11 < uVar1);
        if (uVar9 != 6) {
          *ppVar7 = (png_byte)uVar5;
        }
      }
    }
    else if (bVar2 == 1) {
      uVar1 = row_info->width;
                    /* Begin: lexical_block_0
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: uint shift@[???]
                       Unresolved local var: int d@[???]
                       Unresolved local var: png_uint_32 row_width@[???]
                       Unresolved local var: png_uint_32 i@[???]
                       Unresolved local var: int value@[???]
                       Unresolved local var: png_bytep sp@[???] */
      bVar2 = ""[pass];
      uVar12 = (ulong)bVar2;
      uVar10 = (uint)bVar2;
      if (bVar2 < uVar1) {
        bVar2 = "\b\b\x04\x04\x02\x02\x01"[pass];
        uVar11 = 0;
        uVar8 = 7;
        ppVar6 = row;
        do {
          uVar11 = (row[uVar12 >> 3] >> (ulong)(~(uint)uVar12 & 7) & 1) << (ulong)(uVar8 & 0x1f) |
                   uVar11;
          if (uVar8 == 0) {
            ppVar7 = ppVar6 + 1;
            *ppVar6 = (png_byte)uVar11;
            uVar8 = 7;
            uVar11 = 0;
          }
          else {
            uVar8 = uVar8 - 1;
            ppVar7 = ppVar6;
          }
          uVar5 = (uint)uVar12 + (uint)bVar2;
          uVar12 = (ulong)uVar5;
          ppVar6 = ppVar7;
        } while (uVar5 < uVar1);
        if (uVar8 != 7) {
          *ppVar7 = (png_byte)uVar11;
        }
      }
    }
    else {
      uVar1 = row_info->width;
                    /* Begin: lexical_block_3
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: png_uint_32 row_width@[???]
                       Unresolved local var: png_uint_32 i@[???]
                       Unresolved local var: png_size_t pixel_bytes@[???]
                       Unresolved local var: png_bytep sp@[???] */
      bVar3 = ""[pass];
      uVar12 = (ulong)bVar3;
      uVar10 = (uint)bVar3;
      if (bVar3 < uVar1) {
        bVar3 = "\b\b\x04\x04\x02\x02\x01"[pass];
        __n = (ulong)(bVar2 >> 3);
        ppVar6 = row;
        do {
          if (ppVar6 != row + __n * uVar12) {
            memcpy(ppVar6,row + __n * uVar12,__n);
          }
          uVar11 = (int)uVar12 + (uint)bVar3;
          uVar12 = (ulong)uVar11;
          ppVar6 = ppVar6 + __n;
        } while (uVar11 < uVar1);
      }
    }
    bVar3 = "\b\b\x04\x04\x02\x02\x01"[pass];
    bVar2 = row_info->pixel_depth;
    uVar1 = 0;
    if (bVar3 != 0) {
      uVar1 = ((row_info->width + (uint)bVar3 + -1) - uVar10) / (uint)bVar3;
    }
    row_info->width = uVar1;
    if ((ulong)bVar2 < 8) {
      pVar4 = (ulong)bVar2 * (ulong)uVar1 + 7 >> 3;
    }
    else {
      pVar4 = (ulong)(bVar2 >> 3) * (ulong)uVar1;
    }
    row_info->rowbytes = pVar4;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ac424` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4010, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 1 | `0x3ac424` | **CBRANCH** | `` | `(ram, 0x3ac6ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3ac428` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x3ac428` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3ac42c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 5 | `0x3ac430` | **CBRANCH** | `` | `(ram, 0x3ac4d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3ac434` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 7 | `0x3ac438` | **CBRANCH** | `` | `(ram, 0x3ac568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3ac43c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 9 | `0x3ac440` | **CBRANCH** | `` | `(ram, 0x3ac600, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3ac448` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x3ac448` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x3ac450` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 13 | `0x3ac450` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3ac454` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000068, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x3ac454` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x3ac454` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x3ac454` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x3ac454` | **COPY** | `(unique, 0x10000068, 8)` | `(const, 0x818362, 8)` | Direct copy/assignment of a value |
| 19 | `0x3ac458` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x3ac45c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x40c0, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 21 | `0x3ac45c` | **CBRANCH** | `` | `(ram, 0x3ac660, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3ac468` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000088, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3ac468` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x3ac468` | **COPY** | `(unique, 0x10000088, 8)` | `(const, 0x818369, 8)` | Direct copy/assignment of a value |
| 25 | `0x3ac46c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x3ac470` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 27 | `0x3ac478` | **COPY** | `(unique, 0x10000100, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 28 | `0x3ac47c` | **INT_RIGHT** | `(unique, 0x1000001d, 8)` | `(register, 0x4068, 8), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x3ac47c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000100, 8), (unique, 0x10000108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3ac47c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x40c0, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3ac47c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3ac47c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3ac480` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0x1000001d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3ac480` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 35 | `0x3ac484` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4068, 4)` | Bitwise NOT (one's complement) |
| 36 | `0x3ac484` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x3ac488` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x7, 4)` | Bitwise AND |
| 38 | `0x3ac48c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x3ac48c` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x1000005b, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x3ac48c` | **INT_RIGHT** | `(unique, 0x1000005b, 1)` | `(unique, 0x4a300, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 41 | `0x3ac490` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50400, 4), (const, 0x1, 4)` | Bitwise AND |
| 42 | `0x3ac494` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4060, 4), (const, 0x1f, 4)` | Bitwise AND |
| 43 | `0x3ac494` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x3ac494` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x24300, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 45 | `0x3ac498` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (register, 0x4048, 4)` | Bitwise OR |
| 46 | `0x3ac49c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x3ac49c` | **CBRANCH** | `` | `(ram, 0x3ac4a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3ac4a0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer subtraction |
| 49 | `0x3ac4a4` | **BRANCH** | `` | `(ram, 0x3ac4b4, 1)` | Unconditional jump to target address |
| 50 | `0x3ac4a4` | **COPY** | `(unique, 0x100000f8, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 51 | `0x3ac4a8` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x3ac4a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 53 | `0x3ac4a8` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x3ac4ac` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 55 | `0x3ac4b0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x3ac4b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (register, 0x4050, 4)` | Integer addition |
| 57 | `0x3ac4b4` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x3ac4b4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x3ac4b4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100000f8, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3ac4b4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x5a100, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3ac4b4` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x78c00, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3ac4b8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 63 | `0x3ac4bc` | **CBRANCH** | `` | `(ram, 0x3ac47c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3ac4bc` | **COPY** | `(unique, 0x10000108, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 65 | `0x3ac4c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 66 | `0x3ac4c4` | **CBRANCH** | `` | `(ram, 0x3ac660, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3ac4c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 68 | `0x3ac4c8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x3ac4cc` | **BRANCH** | `` | `(ram, 0x3ac660, 1)` | Unconditional jump to target address |
| 70 | `0x3ac4d4` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x3ac4d4` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 72 | `0x3ac4dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 73 | `0x3ac4dc` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3ac4e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000070, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3ac4e0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 76 | `0x3ac4e0` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 77 | `0x3ac4e0` | **COPY** | `(unique, 0x10000070, 8)` | `(const, 0x818362, 8)` | Direct copy/assignment of a value |
| 78 | `0x3ac4e4` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0x3ac4e8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x40c0, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 80 | `0x3ac4e8` | **CBRANCH** | `` | `(ram, 0x3ac660, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 81 | `0x3ac4f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000090, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3ac4f4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 83 | `0x3ac4f4` | **COPY** | `(unique, 0x10000090, 8)` | `(const, 0x818369, 8)` | Direct copy/assignment of a value |
| 84 | `0x3ac4f8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x3ac4fc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c0, 4), (const, 0x2, 4)` | Left bit shift |
| 86 | `0x3ac4fc` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x3ac500` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 88 | `0x3ac504` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4048, 4), (const, 0x4, 4)` | Integer multiplication |
| 89 | `0x3ac504` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 90 | `0x3ac50c` | **COPY** | `(unique, 0x10000130, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 91 | `0x3ac510` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x3ac510` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000130, 8), (unique, 0x10000138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3ac510` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3ac510` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x4fd00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3ac510` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x40c0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3ac510` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3ac514` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 98 | `0x3ac514` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3ac514` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 100 | `0x3ac518` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4050, 4)` | Bitwise NOT (one's complement) |
| 101 | `0x3ac51c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x4, 4)` | Bitwise AND |
| 102 | `0x3ac520` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x3ac520` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x1000005c, 1)` | Zero-extend integer to a larger bit-width |
| 104 | `0x3ac520` | **INT_RIGHT** | `(unique, 0x1000005c, 1)` | `(unique, 0x4a300, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 105 | `0x3ac524` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50400, 4), (const, 0xf, 4)` | Bitwise AND |
| 106 | `0x3ac528` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4078, 4), (const, 0x1f, 4)` | Bitwise AND |
| 107 | `0x3ac528` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 108 | `0x3ac528` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x24300, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 109 | `0x3ac52c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (register, 0x4058, 4)` | Bitwise OR |
| 110 | `0x3ac530` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4078, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 111 | `0x3ac530` | **CBRANCH** | `` | `(ram, 0x3ac53c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 112 | `0x3ac534` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0x4, 4)` | Integer subtraction |
| 113 | `0x3ac538` | **BRANCH** | `` | `(ram, 0x3ac548, 1)` | Unconditional jump to target address |
| 114 | `0x3ac538` | **COPY** | `(unique, 0x10000128, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 115 | `0x3ac53c` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3ac53c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 117 | `0x3ac53c` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x3ac540` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 119 | `0x3ac544` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 120 | `0x3ac548` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (register, 0x4048, 4)` | Integer addition |
| 121 | `0x3ac548` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000128, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3ac548` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x5a100, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3ac548` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x78c00, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3ac54c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 125 | `0x3ac550` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 126 | `0x3ac554` | **CBRANCH** | `` | `(ram, 0x3ac510, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 127 | `0x3ac554` | **COPY** | `(unique, 0x10000138, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 128 | `0x3ac558` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 129 | `0x3ac55c` | **CBRANCH** | `` | `(ram, 0x3ac660, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3ac560` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 131 | `0x3ac560` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x3ac564` | **BRANCH** | `` | `(ram, 0x3ac660, 1)` | Unconditional jump to target address |
| 133 | `0x3ac56c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 134 | `0x3ac56c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 135 | `0x3ac574` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 136 | `0x3ac574` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3ac578` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000078, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3ac578` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 139 | `0x3ac578` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 140 | `0x3ac578` | **COPY** | `(unique, 0x10000078, 8)` | `(const, 0x818362, 8)` | Direct copy/assignment of a value |
| 141 | `0x3ac57c` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 142 | `0x3ac580` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x40c0, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 143 | `0x3ac580` | **CBRANCH** | `` | `(ram, 0x3ac660, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3ac58c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000098, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x3ac58c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 146 | `0x3ac58c` | **COPY** | `(unique, 0x10000098, 8)` | `(const, 0x818369, 8)` | Direct copy/assignment of a value |
| 147 | `0x3ac590` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 148 | `0x3ac594` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Left bit shift |
| 149 | `0x3ac594` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 150 | `0x3ac598` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 151 | `0x3ac59c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Integer multiplication |
| 152 | `0x3ac59c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 153 | `0x3ac5a4` | **COPY** | `(unique, 0x10000118, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 154 | `0x3ac5a8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4078, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 155 | `0x3ac5a8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000118, 8), (unique, 0x10000120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3ac5a8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3ac5a8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x4fd00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x3ac5a8` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x3ac5a8` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x40c0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3ac5ac` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 161 | `0x3ac5ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x3ac5ac` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 163 | `0x3ac5b0` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4058, 4)` | Bitwise NOT (one's complement) |
| 164 | `0x3ac5b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x6, 4)` | Bitwise AND |
| 165 | `0x3ac5b8` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 166 | `0x3ac5b8` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x1000005d, 1)` | Zero-extend integer to a larger bit-width |
| 167 | `0x3ac5b8` | **INT_RIGHT** | `(unique, 0x1000005d, 1)` | `(unique, 0x4a300, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 168 | `0x3ac5bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50400, 4), (const, 0x3, 4)` | Bitwise AND |
| 169 | `0x3ac5c0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4070, 4), (const, 0x1f, 4)` | Bitwise AND |
| 170 | `0x3ac5c0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 171 | `0x3ac5c0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x24300, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 172 | `0x3ac5c4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (register, 0x4048, 4)` | Bitwise OR |
| 173 | `0x3ac5c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 174 | `0x3ac5c8` | **CBRANCH** | `` | `(ram, 0x3ac5d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 175 | `0x3ac5cc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0x2, 4)` | Integer subtraction |
| 176 | `0x3ac5d0` | **BRANCH** | `` | `(ram, 0x3ac5e0, 1)` | Unconditional jump to target address |
| 177 | `0x3ac5d0` | **COPY** | `(unique, 0x10000110, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 178 | `0x3ac5d4` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x3ac5d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 180 | `0x3ac5d4` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x3ac5d8` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 182 | `0x3ac5dc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 183 | `0x3ac5e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4078, 4), (register, 0x4050, 4)` | Integer addition |
| 184 | `0x3ac5e0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000110, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x3ac5e0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x5a100, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x3ac5e0` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x78c00, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x3ac5e4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 188 | `0x3ac5e8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 189 | `0x3ac5ec` | **CBRANCH** | `` | `(ram, 0x3ac5a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 190 | `0x3ac5ec` | **COPY** | `(unique, 0x10000120, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 191 | `0x3ac5f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 192 | `0x3ac5f4` | **CBRANCH** | `` | `(ram, 0x3ac660, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 193 | `0x3ac5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 194 | `0x3ac5f8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 195 | `0x3ac5fc` | **BRANCH** | `` | `(ram, 0x3ac660, 1)` | Unconditional jump to target address |
| 196 | `0x3ac604` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 197 | `0x3ac604` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 198 | `0x3ac60c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 199 | `0x3ac60c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3ac610` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000080, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x3ac610` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 202 | `0x3ac610` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 203 | `0x3ac610` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 204 | `0x3ac610` | **COPY** | `(unique, 0x10000080, 8)` | `(const, 0x818362, 8)` | Direct copy/assignment of a value |
| 205 | `0x3ac614` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 206 | `0x3ac618` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x40c0, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 207 | `0x3ac618` | **CBRANCH** | `` | `(ram, 0x3ac660, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 208 | `0x3ac624` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a0, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x3ac624` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 210 | `0x3ac624` | **COPY** | `(unique, 0x100000a0, 8)` | `(const, 0x818369, 8)` | Direct copy/assignment of a value |
| 211 | `0x3ac628` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10000049, 1)` | Zero-extend integer to a larger bit-width |
| 212 | `0x3ac628` | **INT_RIGHT** | `(unique, 0x10000049, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 213 | `0x3ac630` | **COPY** | `(unique, 0x10000140, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 214 | `0x3ac634` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000140, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3ac634` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40c0, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3ac638` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40a8, 8), (register, 0x40d8, 8)` | Integer multiplication |
| 217 | `0x3ac638` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x3ac63c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 219 | `0x3ac640` | **CBRANCH** | `` | `(ram, 0x3ac650, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 220 | `0x3ac64c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40b0, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 221 | `0x3ac650` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40d8, 4), (register, 0x40d0, 4)` | Integer addition |
| 222 | `0x3ac650` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 223 | `0x3ac650` | **INT_ZEXT** | `(register, 0x40d0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 224 | `0x3ac650` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 225 | `0x3ac654` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 226 | `0x3ac658` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x3ac65c` | **CBRANCH** | `` | `(ram, 0x3ac634, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 228 | `0x3ac660` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 229 | `0x3ac660` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x3ac668` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8)` | Load value from memory address |
| 231 | `0x3ac668` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x3ac66c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a8, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x3ac66c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 234 | `0x3ac66c` | **COPY** | `(unique, 0x100000a8, 8)` | `(const, 0x818369, 8)` | Direct copy/assignment of a value |
| 235 | `0x3ac670` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 236 | `0x3ac670` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 237 | `0x3ac670` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x3ac674` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer addition |
| 239 | `0x3ac674` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 240 | `0x3ac678` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 241 | `0x3ac67c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x40c0, 4)` | Integer subtraction |
| 242 | `0x3ac680` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 243 | `0x3ac680` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 244 | `0x3ac680` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 245 | `0x3ac680` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x79a00, 4), (register, 0x4050, 4)` | Unsigned integer division |
| 246 | `0x3ac680` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x82b00, 4)` | Zero-extend integer to a larger bit-width |
| 247 | `0x3ac680` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3ac680` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 249 | `0x3ac684` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 250 | `0x3ac688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8), (unique, 0x82b00, 4)` | Store value to memory address |
| 251 | `0x3ac688` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x3ac68c` | **CBRANCH** | `` | `(ram, 0x3ac69c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 253 | `0x3ac690` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000005a, 1)` | Zero-extend integer to a larger bit-width |
| 254 | `0x3ac690` | **INT_RIGHT** | `(unique, 0x1000005a, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 255 | `0x3ac694` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 256 | `0x3ac698` | **BRANCH** | `` | `(ram, 0x3ac6a8, 1)` | Unconditional jump to target address |
| 257 | `0x3ac6a0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 258 | `0x3ac6a0` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (const, 0x7, 8)` | Integer addition |
| 259 | `0x3ac6a4` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 260 | `0x3ac6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 261 | `0x3ac6a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x3ac6a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x3ac6c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NEGATE | Bitwise NOT (one's complement) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| INT_DIV | Unsigned integer division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar11 | (unique, 0x23d00, 4) | ? | — | 617 | 1248 | 631 |
| uVar11 | (unique, 0x23d00, 4) | ? | — | 486 | 1280 | 794 |
| uVar11 | (unique, 0x23d00, 4) | ? | — | 377 | 381 | 4 |
| uVar11 | (unique, 0x5a100, 4) | ? | — | 166 | 1221 | 1055 |
| uVar11 | (register, 0x4048, 4) | ? | — | 166 | 1220 | 1054 |
| uVar11 | (register, 0x4048, 4) | ? | — | 1219 | 1220 | 1 |
| uVar11 | (register, 0x4048, 4) | ? | — | 837 | 1221 | 384 |
| uVar11 | (register, 0x4048, 4) | ? | — | 1221 | 1222 | 1 |
| uVar11 | (register, 0x4070, 4) | ? | — | 585 | 1248 | 663 |
| uVar11 | (register, 0x4078, 4) | ? | — | 454 | 1280 | 826 |
| uVar11 | (register, 0x40c0, 4) | ? | — | 578 | 1248 | 670 |
| uVar11 | (register, 0x40c0, 4) | ? | — | 445 | 1280 | 835 |
| uVar12 | (register, 0x4068, 8) | ? | — | 144 | 1074 | 930 |
| uVar12 | (register, 0x4068, 8) | ? | — | 179 | 1074 | 895 |
| uVar12 | (register, 0x40c0, 8) | ? | — | 327 | 1206 | 879 |
| uVar12 | (register, 0x40c0, 8) | ? | — | 110 | 1074 | 964 |
| uVar12 | (register, 0x40d8, 8) | ? | — | 358 | 1206 | 848 |
| uVar12 | (register, 0x40d8, 8) | ? | — | 380 | 1206 | 826 |
| __n | (register, 0x40a8, 8) | ? | — | 354 | 393 | 39 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 235 | 1304 | 1069 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 1300 | 1304 | 4 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 1301 | 1304 | 3 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 1302 | 1304 | 2 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 1303 | 1304 | 1 |
| uVar8 | (unique, 0x23d00, 4) | ? | — | 633 | 1244 | 611 |
| uVar8 | (unique, 0x23d00, 4) | ? | — | 502 | 1271 | 769 |
| uVar8 | (unique, 0x4fd00, 4) | ? | — | 578 | 1244 | 666 |
| uVar8 | (unique, 0x4fd00, 4) | ? | — | 445 | 1271 | 826 |
| uVar8 | (unique, 0x78c00, 4) | ? | — | 170 | 1226 | 1056 |
| uVar8 | (register, 0x4050, 4) | ? | — | 593 | 1244 | 651 |
| uVar8 | (register, 0x4058, 4) | ? | — | 462 | 1271 | 809 |
| uVar8 | (register, 0x4060, 4) | ? | — | 162 | 1225 | 1063 |
| uVar8 | (register, 0x4060, 4) | ? | — | 1224 | 1225 | 1 |
| uVar8 | (register, 0x4060, 4) | ? | — | 196 | 1226 | 1030 |
| uVar8 | (register, 0x4060, 4) | ? | — | 1226 | 1227 | 1 |
| uVar9 | (unique, 0x78c00, 4) | ? | — | 611 | 1257 | 646 |
| uVar9 | (unique, 0x78c00, 4) | ? | — | 480 | 1275 | 795 |
| uVar9 | (register, 0x4070, 4) | ? | — | 472 | 1274 | 802 |
| uVar9 | (register, 0x4070, 4) | ? | — | 1273 | 1274 | 1 |
| uVar9 | (register, 0x4070, 4) | ? | — | 513 | 1275 | 762 |
| uVar9 | (register, 0x4070, 4) | ? | — | 1275 | 1276 | 1 |
| uVar9 | (register, 0x4078, 4) | ? | — | 603 | 1256 | 653 |
| uVar9 | (register, 0x4078, 4) | ? | — | 1256 | 1260 | 4 |
| uVar9 | (register, 0x4078, 4) | ? | — | 644 | 1257 | 613 |
| uVar9 | (register, 0x4078, 4) | ? | — | 1257 | 1258 | 1 |
| ppVar6 | (unique, 0x24100, 8) | ? | — | 393 | 1162 | 769 |
| ppVar6 | (unique, 0x10000100, 8) | ? | — | 1042 | 1402 | 360 |
| ppVar6 | (unique, 0x10000108, 8) | ? | — | 1042 | 1403 | 361 |
| ppVar6 | (unique, 0x10000118, 8) | ? | — | 1076 | 1405 | 329 |
| ppVar6 | (unique, 0x10000120, 8) | ? | — | 1076 | 1406 | 330 |
| ppVar6 | (unique, 0x10000130, 8) | ? | — | 1078 | 1408 | 330 |
| ppVar6 | (unique, 0x10000138, 8) | ? | — | 1078 | 1409 | 331 |
| ppVar6 | (unique, 0x10000140, 8) | ? | — | 1162 | 1410 | 248 |
| ppVar6 | (register, 0x4058, 8) | ? | — | 303 | 1401 | 1098 |
| ppVar6 | (register, 0x4068, 8) | ? | — | 656 | 1407 | 751 |
| ppVar6 | (register, 0x4068, 8) | ? | — | 525 | 1404 | 879 |
| ppVar6 | (register, 0x40b0, 8) | ? | — | 364 | 1162 | 798 |
| ppVar7 | (unique, 0x100000f8, 8) | ? | — | 1041 | 1401 | 360 |
| ppVar7 | (unique, 0x10000110, 8) | ? | — | 1075 | 1404 | 329 |
| ppVar7 | (unique, 0x10000128, 8) | ? | — | 1077 | 1407 | 330 |
| ppVar7 | (register, 0x4058, 8) | ? | — | 204 | 1403 | 1199 |
| ppVar7 | (register, 0x4058, 8) | ? | — | 303 | 1041 | 738 |
| ppVar7 | (register, 0x4068, 8) | ? | — | 652 | 1409 | 757 |
| ppVar7 | (register, 0x4068, 8) | ? | — | 656 | 1077 | 421 |
| ppVar7 | (register, 0x4068, 8) | ? | — | 521 | 1406 | 885 |
| ppVar7 | (register, 0x4068, 8) | ? | — | 525 | 1075 | 550 |
| pVar4 | (register, 0x4040, 8) | ? | — | 260 | 987 | 727 |
| pVar4 | (register, 0x4040, 8) | ? | — | 257 | 987 | 730 |
| pVar4 | (register, 0x4040, 8) | ? | — | 300 | 987 | 687 |
| row_info | (register, 0x4000, 8) | ? | — | 1384 | 1392 | 8 |
| uVar5 | (unique, 0x23d00, 4) | ? | — | 176 | 180 | 4 |
| uVar5 | (unique, 0x5a100, 4) | ? | — | 607 | 1240 | 633 |
| uVar5 | (unique, 0x5a100, 4) | ? | — | 476 | 1267 | 791 |
| uVar5 | (register, 0x4048, 4) | ? | — | 476 | 1266 | 790 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1265 | 1266 | 1 |
| uVar5 | (register, 0x4048, 4) | ? | — | 838 | 1267 | 429 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1267 | 1268 | 1 |
| uVar5 | (register, 0x4058, 4) | ? | — | 607 | 1239 | 632 |
| uVar5 | (register, 0x4058, 4) | ? | — | 1238 | 1239 | 1 |
| uVar5 | (register, 0x4058, 4) | ? | — | 839 | 1240 | 401 |
| uVar5 | (register, 0x4058, 4) | ? | — | 1240 | 1241 | 1 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 57 | 1292 | 1235 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 224 | 1305 | 1081 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 548 | 1303 | 755 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 415 | 1302 | 887 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 109 | 1300 | 1191 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 135 | 1013 | 878 |
| row | (register, 0x4008, 8) | ? | — | 149 | 1410 | 1261 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 574 | 1002 | 428 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 441 | 1017 | 576 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 326 | 1301 | 975 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 352 | 1195 | 843 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 221 | 1016 | 795 |
| pass | (register, 0x4010, 4) | ? | — | 54 | 1400 | 1346 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 542 | 621 | 79 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 409 | 490 | 81 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 320 | 381 | 61 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 103 | 180 | 77 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 241 | 862 | 621 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 237 | 862 | 625 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 240 | 862 | 622 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| row_info | typedef png_row_infop png_row_info * | 1 |
| row | typedef png_bytep png_byte * | 1 |
| pass | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar11 | (register, 0x4048, 4) | 0x3ac47c | INT_OR@0x3ac498 |
| uVar11 | (register, 0x4048, 4) | 0x3ac4b4 | MULTIEQUAL@0x3ac47c, SUBPIECE@0x3ac4c8 |
| uVar11 | (register, 0x4070, 4) | 0x3ac510 | INT_RIGHT@0x3ac510, INT_ADD@0x3ac548 |
| uVar11 | (register, 0x4078, 4) | 0x3ac5a8 | INT_RIGHT@0x3ac5a8, INT_ADD@0x3ac5e0 |
| uVar12 | (register, 0x4068, 8) | 0x3ac47c | INT_RIGHT@0x3ac47c, SUBPIECE@0x3ac484 |
| uVar12 | (register, 0x40d8, 8) | 0x3ac634 | INT_MULT@0x3ac638, SUBPIECE@0x3ac650 |
| uVar10 | (register, 0x40c0, 4) | 0x3ac660 | INT_SUB@0x3ac67c |
| uVar8 | (register, 0x4050, 4) | 0x3ac510 | INT_NEGATE@0x3ac518, INT_ADD@0x3ac550 |
| uVar8 | (register, 0x4058, 4) | 0x3ac5a8 | INT_NEGATE@0x3ac5b0, INT_ADD@0x3ac5e8 |
| uVar8 | (register, 0x4060, 4) | 0x3ac47c | INT_AND@0x3ac494, INT_EQUAL@0x3ac49c, INT_SUB@0x3ac4a0 |
| uVar8 | (register, 0x4060, 4) | 0x3ac4b4 | MULTIEQUAL@0x3ac47c, INT_NOTEQUAL@0x3ac4c0 |
| uVar9 | (register, 0x4070, 4) | 0x3ac5a8 | INT_AND@0x3ac5c0, INT_EQUAL@0x3ac5c8, INT_SUB@0x3ac5cc |
| uVar9 | (register, 0x4070, 4) | 0x3ac5e0 | MULTIEQUAL@0x3ac5a8, INT_NOTEQUAL@0x3ac5f0 |
| uVar9 | (register, 0x4078, 4) | 0x3ac510 | INT_AND@0x3ac528, INT_EQUAL@0x3ac530, INT_SUB@0x3ac534 |
| uVar9 | (register, 0x4078, 4) | 0x3ac548 | MULTIEQUAL@0x3ac510, INT_NOTEQUAL@0x3ac558 |
| ppVar6 | (register, 0x4058, 8) | 0x3ac47c | PTRADD@0x3ac4a8, STORE@0x3ac4a8, COPY@0x3ac4a4 |
| ppVar6 | (register, 0x4068, 8) | 0x3ac510 | PTRADD@0x3ac53c, STORE@0x3ac53c, COPY@0x3ac538 |
| ppVar6 | (register, 0x4068, 8) | 0x3ac5a8 | PTRADD@0x3ac5d4, STORE@0x3ac5d4, COPY@0x3ac5d0 |
| ppVar6 | (register, 0x40b0, 8) | 0x3ac634 | INT_NOTEQUAL@0x3ac63c, CALL@0x3ac64c, PTRADD@0x3ac658 |
| ppVar7 | (register, 0x4058, 8) | 0x3ac4b4 | COPY@0x3ac4bc, STORE@0x3ac4c8 |
| ppVar7 | (register, 0x4068, 8) | 0x3ac548 | COPY@0x3ac554, STORE@0x3ac560 |
| ppVar7 | (register, 0x4068, 8) | 0x3ac5e0 | COPY@0x3ac5ec, STORE@0x3ac5f8 |
| pVar4 | (register, 0x4040, 8) | 0x3ac6a8 | STORE@0x3ac6a8 |
| uVar5 | (register, 0x4048, 4) | 0x3ac5a8 | INT_OR@0x3ac5c4 |
| uVar5 | (register, 0x4048, 4) | 0x3ac5e0 | MULTIEQUAL@0x3ac5a8, SUBPIECE@0x3ac5f8 |
| uVar5 | (register, 0x4058, 4) | 0x3ac510 | INT_OR@0x3ac52c |
| uVar5 | (register, 0x4058, 4) | 0x3ac548 | MULTIEQUAL@0x3ac510, SUBPIECE@0x3ac560 |
| uVar1 | (unique, 0x82b00, 4) | 0x3ac680 | INT_ZEXT@0x3ac680, STORE@0x3ac688 |

### SSA Def-Use Graph

Nodes: 101 | Edges: 288

## Decompiler AST

Nodes: 569 | Edges: 568

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ac3fc | — |
| block_1 | BlockNode | B1 | 0x3ac428 | — |
| block_2 | BlockNode | B2 | 0x3ac4d0 | — |
| block_3 | BlockNode | B3 | 0x3ac4ec | — |
| block_4 | BlockNode | B4 | 0x3ac510 | — |
| block_5 | BlockNode | B5 | 0x3ac53c | — |
| block_6 | BlockNode | B6 | 0x3ac534 | — |
| block_7 | BlockNode | B7 | 0x3ac548 | — |
| block_8 | BlockNode | B8 | 0x3ac558 | — |
| block_9 | BlockNode | B9 | 0x3ac560 | — |
| block_10 | BlockNode | B10 | 0x3ac434 | — |
| block_11 | BlockNode | B11 | 0x3ac568 | — |
| block_12 | BlockNode | B12 | 0x3ac584 | — |
| block_13 | BlockNode | B13 | 0x3ac5a8 | — |
| block_14 | BlockNode | B14 | 0x3ac5d4 | — |
| block_15 | BlockNode | B15 | 0x3ac5cc | — |
| block_16 | BlockNode | B16 | 0x3ac5e0 | — |
| block_17 | BlockNode | B17 | 0x3ac5f0 | — |
| block_18 | BlockNode | B18 | 0x3ac5f8 | — |
| block_19 | BlockNode | B19 | 0x3ac43c | — |
| block_20 | BlockNode | B20 | 0x3ac600 | — |
| block_21 | BlockNode | B21 | 0x3ac61c | — |
| block_22 | BlockNode | B22 | 0x3ac634 | — |
| block_23 | BlockNode | B23 | 0x3ac644 | — |
| block_24 | BlockNode | B24 | 0x3ac650 | — |
| block_25 | BlockNode | B25 | 0x3ac444 | — |
| block_26 | BlockNode | B26 | 0x3ac460 | — |
| block_27 | BlockNode | B27 | 0x3ac47c | — |
| block_28 | BlockNode | B28 | 0x3ac4a8 | — |
| block_29 | BlockNode | B29 | 0x3ac4a0 | — |
| block_30 | BlockNode | B30 | 0x3ac4b4 | — |
| block_31 | BlockNode | B31 | 0x3ac4c0 | — |
| block_32 | BlockNode | B32 | 0x3ac4c8 | — |
| block_33 | BlockNode | B33 | 0x3ac660 | — |
| block_34 | BlockNode | B34 | 0x3ac680 | — |
| block_35 | BlockNode | B35 | 0x3ac680 | — |
| block_36 | BlockNode | B36 | 0x3ac69c | — |
| block_37 | BlockNode | B37 | 0x3ac690 | — |
| block_38 | BlockNode | B38 | 0x3ac6a8 | — |
| block_39 | BlockNode | B39 | 0x3ac6ac | — |
| stmt_0 | StmtNode | assignment | 0x3ac424 | 0 |
| expr_1 | ExprNode | (unique, 0x2800, 1) (register, 0x4010, 4), (const, 0x6, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x3ac424 | 1 |
| expr_3 | ExprNode | None (ram, 0x3ac6ac, 1), (unique, 0x2800, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3ac428 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ac428 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ac42c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x3ac430 | 5 |
| expr_11 | ExprNode | None (ram, 0x3ac4d0, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ac434 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x3ac438 | 7 |
| expr_15 | ExprNode | None (ram, 0x3ac568, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ac43c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x3ac440 | 9 |
| expr_19 | ExprNode | None (ram, 0x3ac600, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ac448 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ac448 | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (register, 0x4010, 4) | — | — |
| stmt_24 | StmtNode | load | 0x3ac450 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ac450 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ac454 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000068, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | load | 0x3ac454 | 15 |
| expr_31 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ac454 | 16 |
| expr_33 | ExprNode | (register, 0x40c0, 8) (unique, 0x4a300, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ac454 | 17 |
| expr_35 | ExprNode | (register, 0x40c0, 4) (unique, 0x4a300, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ac454 | 18 |
| expr_37 | ExprNode | (unique, 0x10000068, 8) (const, 0x818362, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ac458 | 19 |
| expr_39 | ExprNode | (register, 0x40c0, 4) (unique, 0x4a300, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ac45c | 20 |
| expr_41 | ExprNode | (unique, 0x2000, 1) (register, 0x40c0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3ac45c | 21 |
| expr_43 | ExprNode | None (ram, 0x3ac660, 1), (unique, 0x2000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ac468 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000088, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | load | 0x3ac468 | 23 |
| expr_47 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ac468 | 24 |
| expr_49 | ExprNode | (unique, 0x10000088, 8) (const, 0x818369, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ac46c | 25 |
| expr_51 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ac470 | 26 |
| expr_53 | ExprNode | (register, 0x4060, 4) (const, 0x7, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ac478 | 27 |
| expr_55 | ExprNode | (unique, 0x10000100, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ac47c | 28 |
| expr_57 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4068, 8), (const, 0x3, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ac47c | 29 |
| expr_59 | ExprNode | (register, 0x4058, 8) (unique, 0x10000100, 8), (unique, 0x10000108, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ac47c | 30 |
| expr_61 | ExprNode | (register, 0x4068, 8) (register, 0x40c0, 8), (register, 0x4068, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ac47c | 31 |
| expr_63 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ac47c | 32 |
| expr_65 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (register, 0x4060, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ac480 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0x1000001d, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | load | 0x3ac480 | 34 |
| expr_69 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ac484 | 35 |
| expr_71 | ExprNode | (unique, 0x56300, 4) (register, 0x4068, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ac484 | 36 |
| expr_73 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ac488 | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x7, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ac48c | 38 |
| expr_77 | ExprNode | (unique, 0x50200, 8) (unique, 0x24300, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ac48c | 39 |
| expr_79 | ExprNode | (unique, 0x50400, 4) (unique, 0x1000005b, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ac48c | 40 |
| expr_81 | ExprNode | (unique, 0x1000005b, 1) (unique, 0x4a300, 1), (unique, 0x50200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ac490 | 41 |
| expr_83 | ExprNode | (unique, 0x24300, 4) (unique, 0x50400, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ac494 | 42 |
| expr_85 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4060, 4), (const, 0x1f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ac494 | 43 |
| expr_87 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ac494 | 44 |
| expr_89 | ExprNode | (unique, 0x4f200, 4) (unique, 0x24300, 4), (unique, 0x4f000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ac498 | 45 |
| expr_91 | ExprNode | (unique, 0x5a100, 4) (unique, 0x4f200, 4), (register, 0x4048, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ac49c | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x3ac49c | 47 |
| expr_95 | ExprNode | None (ram, 0x3ac4a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ac4a0 | 48 |
| expr_97 | ExprNode | (unique, 0x78c00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x3ac4a4 | 49 |
| expr_99 | ExprNode | None (ram, 0x3ac4b4, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ac4a4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4058, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ac4a8 | 51 |
| expr_103 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | store | 0x3ac4a8 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74800, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ac4a8 | 53 |
| expr_107 | ExprNode | (unique, 0x74800, 1) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ac4ac | 54 |
| expr_109 | ExprNode | (register, 0x4060, 4) (const, 0x7, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ac4b0 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ac4b4 | 56 |
| expr_113 | ExprNode | (unique, 0x23d00, 4) (register, 0x4068, 4), (register, 0x4050, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ac4b4 | 57 |
| expr_115 | ExprNode | (register, 0x4068, 8) (unique, 0x23d00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ac4b4 | 58 |
| expr_117 | ExprNode | (register, 0x4050, 4) (unique, 0x4a300, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ac4b4 | 59 |
| expr_119 | ExprNode | (register, 0x4058, 8) (unique, 0x100000f8, 8), (register, 0x4058, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ac4b4 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 4) (unique, 0x5a100, 4), (register, 0x4048, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ac4b4 | 61 |
| expr_123 | ExprNode | (register, 0x4060, 4) (unique, 0x78c00, 4), (register, 0x4060, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ac4b8 | 62 |
| expr_125 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x3ac4bc | 63 |
| expr_127 | ExprNode | None (ram, 0x3ac47c, 1), (register, 0x105, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ac4bc | 64 |
| expr_129 | ExprNode | (unique, 0x10000108, 8) (register, 0x4058, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ac4c0 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (const, 0x7, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x3ac4c4 | 66 |
| expr_133 | ExprNode | None (ram, 0x3ac660, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | store | 0x3ac4c8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74700, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ac4c8 | 68 |
| expr_137 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x3ac4cc | 69 |
| expr_139 | ExprNode | None (ram, 0x3ac660, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ac4d4 | 70 |
| expr_141 | ExprNode | (register, 0x40b8, 8) (register, 0x4010, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ac4d4 | 71 |
| expr_143 | ExprNode | (register, 0x40b8, 8) (register, 0x4010, 4) | — | — |
| stmt_144 | StmtNode | load | 0x3ac4dc | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ac4dc | 73 |
| expr_147 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ac4e0 | 74 |
| expr_149 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000070, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_150 | StmtNode | load | 0x3ac4e0 | 75 |
| expr_151 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ac4e0 | 76 |
| expr_153 | ExprNode | (register, 0x40c0, 4) (unique, 0x4a300, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ac4e0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000070, 8) (const, 0x818362, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ac4e4 | 78 |
| expr_157 | ExprNode | (register, 0x40c0, 4) (unique, 0x4a300, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ac4e8 | 79 |
| expr_159 | ExprNode | (unique, 0x2000, 1) (register, 0x40c0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x3ac4e8 | 80 |
| expr_161 | ExprNode | None (ram, 0x3ac660, 1), (unique, 0x2000, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ac4f4 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000090, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_164 | StmtNode | load | 0x3ac4f4 | 82 |
| expr_165 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ac4f4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000090, 8) (const, 0x818369, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ac4f8 | 84 |
| expr_169 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ac4fc | 85 |
| expr_171 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40c0, 4), (const, 0x2, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ac4fc | 86 |
| expr_173 | ExprNode | (register, 0x40c0, 4) (unique, 0x4a300, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ac500 | 87 |
| expr_175 | ExprNode | (register, 0x4078, 4) (const, 0x4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ac504 | 88 |
| expr_177 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4048, 4), (const, 0x4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ac504 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 4) (unique, 0x4a300, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ac50c | 90 |
| expr_181 | ExprNode | (unique, 0x10000130, 8) (register, 0x4008, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ac510 | 91 |
| expr_183 | ExprNode | (unique, 0x50c00, 4) (register, 0x4070, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ac510 | 92 |
| expr_185 | ExprNode | (register, 0x4068, 8) (unique, 0x10000130, 8), (unique, 0x10000138, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ac510 | 93 |
| expr_187 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ac510 | 94 |
| expr_189 | ExprNode | (register, 0x4050, 4) (unique, 0x4fd00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ac510 | 95 |
| expr_191 | ExprNode | (register, 0x4070, 4) (register, 0x40c0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ac510 | 96 |
| expr_193 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 4), (register, 0x4078, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ac514 | 97 |
| expr_195 | ExprNode | (unique, 0xab00, 8) (unique, 0x50c00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ac514 | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | load | 0x3ac514 | 99 |
| expr_199 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ac518 | 100 |
| expr_201 | ExprNode | (unique, 0x56300, 4) (register, 0x4050, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ac51c | 101 |
| expr_203 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ac520 | 102 |
| expr_205 | ExprNode | (unique, 0x50200, 8) (unique, 0x24300, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ac520 | 103 |
| expr_207 | ExprNode | (unique, 0x50400, 4) (unique, 0x1000005c, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ac520 | 104 |
| expr_209 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x4a300, 1), (unique, 0x50200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ac524 | 105 |
| expr_211 | ExprNode | (unique, 0x24300, 4) (unique, 0x50400, 4), (const, 0xf, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ac528 | 106 |
| expr_213 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4078, 4), (const, 0x1f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ac528 | 107 |
| expr_215 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ac528 | 108 |
| expr_217 | ExprNode | (unique, 0x4f200, 4) (unique, 0x24300, 4), (unique, 0x4f000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ac52c | 109 |
| expr_219 | ExprNode | (unique, 0x5a100, 4) (unique, 0x4f200, 4), (register, 0x4058, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ac530 | 110 |
| expr_221 | ExprNode | (unique, 0x31500, 1) (register, 0x4078, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x3ac530 | 111 |
| expr_223 | ExprNode | None (ram, 0x3ac53c, 1), (unique, 0x31500, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ac534 | 112 |
| expr_225 | ExprNode | (unique, 0x78c00, 4) (register, 0x4078, 4), (const, 0x4, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x3ac538 | 113 |
| expr_227 | ExprNode | None (ram, 0x3ac548, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ac538 | 114 |
| expr_229 | ExprNode | (unique, 0x10000128, 8) (register, 0x4068, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ac53c | 115 |
| expr_231 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | store | 0x3ac53c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74800, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3ac53c | 117 |
| expr_235 | ExprNode | (unique, 0x74800, 1) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3ac540 | 118 |
| expr_237 | ExprNode | (register, 0x4078, 4) (const, 0x4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ac544 | 119 |
| expr_239 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ac548 | 120 |
| expr_241 | ExprNode | (unique, 0x23d00, 4) (register, 0x4070, 4), (register, 0x4048, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ac548 | 121 |
| expr_243 | ExprNode | (register, 0x4068, 8) (unique, 0x10000128, 8), (register, 0x4068, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ac548 | 122 |
| expr_245 | ExprNode | (register, 0x4058, 4) (unique, 0x5a100, 4), (register, 0x4058, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ac548 | 123 |
| expr_247 | ExprNode | (register, 0x4078, 4) (unique, 0x78c00, 4), (register, 0x4078, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ac54c | 124 |
| expr_249 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ac550 | 125 |
| expr_251 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x3ac554 | 126 |
| expr_253 | ExprNode | None (ram, 0x3ac510, 1), (register, 0x105, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3ac554 | 127 |
| expr_255 | ExprNode | (unique, 0x10000138, 8) (register, 0x4068, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3ac558 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (register, 0x4078, 4), (const, 0x4, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x3ac55c | 129 |
| expr_259 | ExprNode | None (ram, 0x3ac660, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | store | 0x3ac560 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74700, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x3ac560 | 131 |
| expr_263 | ExprNode | (unique, 0x74700, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x3ac564 | 132 |
| expr_265 | ExprNode | None (ram, 0x3ac660, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ac56c | 133 |
| expr_267 | ExprNode | (register, 0x40b8, 8) (register, 0x4010, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3ac56c | 134 |
| expr_269 | ExprNode | (register, 0x40b8, 8) (register, 0x4010, 4) | — | — |
| stmt_270 | StmtNode | load | 0x3ac574 | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ac574 | 136 |
| expr_273 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ac578 | 137 |
| expr_275 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000078, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_276 | StmtNode | load | 0x3ac578 | 138 |
| expr_277 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ac578 | 139 |
| expr_279 | ExprNode | (register, 0x40c0, 4) (unique, 0x4a300, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x3ac578 | 140 |
| expr_281 | ExprNode | (unique, 0x10000078, 8) (const, 0x818362, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3ac57c | 141 |
| expr_283 | ExprNode | (register, 0x40c0, 4) (unique, 0x4a300, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ac580 | 142 |
| expr_285 | ExprNode | (unique, 0x2000, 1) (register, 0x40c0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x3ac580 | 143 |
| expr_287 | ExprNode | None (ram, 0x3ac660, 1), (unique, 0x2000, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3ac58c | 144 |
| expr_289 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000098, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_290 | StmtNode | load | 0x3ac58c | 145 |
| expr_291 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3ac58c | 146 |
| expr_293 | ExprNode | (unique, 0x10000098, 8) (const, 0x818369, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ac590 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ac594 | 148 |
| expr_297 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ac594 | 149 |
| expr_299 | ExprNode | (register, 0x40c0, 4) (unique, 0x4a300, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ac598 | 150 |
| expr_301 | ExprNode | (register, 0x4070, 4) (const, 0x6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3ac59c | 151 |
| expr_303 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4050, 4), (const, 0x2, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ac59c | 152 |
| expr_305 | ExprNode | (register, 0x4050, 4) (unique, 0x4a300, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x3ac5a4 | 153 |
| expr_307 | ExprNode | (unique, 0x10000118, 8) (register, 0x4008, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3ac5a8 | 154 |
| expr_309 | ExprNode | (unique, 0x50c00, 4) (register, 0x4078, 4), (const, 0x2, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ac5a8 | 155 |
| expr_311 | ExprNode | (register, 0x4068, 8) (unique, 0x10000118, 8), (unique, 0x10000120, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3ac5a8 | 156 |
| expr_313 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3ac5a8 | 157 |
| expr_315 | ExprNode | (register, 0x4058, 4) (unique, 0x4fd00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3ac5a8 | 158 |
| expr_317 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (register, 0x4070, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ac5a8 | 159 |
| expr_319 | ExprNode | (register, 0x4078, 4) (register, 0x40c0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ac5ac | 160 |
| expr_321 | ExprNode | (unique, 0xab00, 8) (unique, 0x50c00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ac5ac | 161 |
| expr_323 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_324 | StmtNode | load | 0x3ac5ac | 162 |
| expr_325 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3ac5b0 | 163 |
| expr_327 | ExprNode | (unique, 0x56300, 4) (register, 0x4058, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3ac5b4 | 164 |
| expr_329 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x6, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3ac5b8 | 165 |
| expr_331 | ExprNode | (unique, 0x50200, 8) (unique, 0x24300, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ac5b8 | 166 |
| expr_333 | ExprNode | (unique, 0x50400, 4) (unique, 0x1000005d, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x3ac5b8 | 167 |
| expr_335 | ExprNode | (unique, 0x1000005d, 1) (unique, 0x4a300, 1), (unique, 0x50200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3ac5bc | 168 |
| expr_337 | ExprNode | (unique, 0x24300, 4) (unique, 0x50400, 4), (const, 0x3, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3ac5c0 | 169 |
| expr_339 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4070, 4), (const, 0x1f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ac5c0 | 170 |
| expr_341 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ac5c0 | 171 |
| expr_343 | ExprNode | (unique, 0x4f200, 4) (unique, 0x24300, 4), (unique, 0x4f000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ac5c4 | 172 |
| expr_345 | ExprNode | (unique, 0x5a100, 4) (unique, 0x4f200, 4), (register, 0x4048, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ac5c8 | 173 |
| expr_347 | ExprNode | (unique, 0x31500, 1) (register, 0x4070, 4), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x3ac5c8 | 174 |
| expr_349 | ExprNode | None (ram, 0x3ac5d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x3ac5cc | 175 |
| expr_351 | ExprNode | (unique, 0x78c00, 4) (register, 0x4070, 4), (const, 0x2, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x3ac5d0 | 176 |
| expr_353 | ExprNode | None (ram, 0x3ac5e0, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3ac5d0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000110, 8) (register, 0x4068, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3ac5d4 | 178 |
| expr_357 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_358 | StmtNode | store | 0x3ac5d4 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74800, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ac5d4 | 180 |
| expr_361 | ExprNode | (unique, 0x74800, 1) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ac5d8 | 181 |
| expr_363 | ExprNode | (register, 0x4070, 4) (const, 0x6, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3ac5dc | 182 |
| expr_365 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ac5e0 | 183 |
| expr_367 | ExprNode | (unique, 0x23d00, 4) (register, 0x4078, 4), (register, 0x4050, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3ac5e0 | 184 |
| expr_369 | ExprNode | (register, 0x4068, 8) (unique, 0x10000110, 8), (register, 0x4068, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3ac5e0 | 185 |
| expr_371 | ExprNode | (register, 0x4048, 4) (unique, 0x5a100, 4), (register, 0x4048, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3ac5e0 | 186 |
| expr_373 | ExprNode | (register, 0x4070, 4) (unique, 0x78c00, 4), (register, 0x4070, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3ac5e4 | 187 |
| expr_375 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3ac5e8 | 188 |
| expr_377 | ExprNode | (unique, 0x23d00, 4) (register, 0x4058, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x3ac5ec | 189 |
| expr_379 | ExprNode | None (ram, 0x3ac5a8, 1), (register, 0x105, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x3ac5ec | 190 |
| expr_381 | ExprNode | (unique, 0x10000120, 8) (register, 0x4068, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3ac5f0 | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (register, 0x4070, 4), (const, 0x6, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x3ac5f4 | 192 |
| expr_385 | ExprNode | None (ram, 0x3ac660, 1), (register, 0x108, 1) | — | — |
| stmt_386 | StmtNode | store | 0x3ac5f8 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74700, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x3ac5f8 | 194 |
| expr_389 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x3ac5fc | 195 |
| expr_391 | ExprNode | None (ram, 0x3ac660, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x3ac604 | 196 |
| expr_393 | ExprNode | (register, 0x40b8, 8) (register, 0x4010, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3ac604 | 197 |
| expr_395 | ExprNode | (register, 0x40b8, 8) (register, 0x4010, 4) | — | — |
| stmt_396 | StmtNode | load | 0x3ac60c | 198 |
| expr_397 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3ac60c | 199 |
| expr_399 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3ac610 | 200 |
| expr_401 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000080, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_402 | StmtNode | load | 0x3ac610 | 201 |
| expr_403 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3ac610 | 202 |
| expr_405 | ExprNode | (register, 0x40c0, 8) (unique, 0x4a300, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x3ac610 | 203 |
| expr_407 | ExprNode | (register, 0x40c0, 4) (unique, 0x4a300, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x3ac610 | 204 |
| expr_409 | ExprNode | (unique, 0x10000080, 8) (const, 0x818362, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3ac614 | 205 |
| expr_411 | ExprNode | (register, 0x40c0, 4) (unique, 0x4a300, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x3ac618 | 206 |
| expr_413 | ExprNode | (unique, 0x2000, 1) (register, 0x40c0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x3ac618 | 207 |
| expr_415 | ExprNode | None (ram, 0x3ac660, 1), (unique, 0x2000, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x3ac624 | 208 |
| expr_417 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a0, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_418 | StmtNode | load | 0x3ac624 | 209 |
| expr_419 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3ac624 | 210 |
| expr_421 | ExprNode | (unique, 0x100000a0, 8) (const, 0x818369, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3ac628 | 211 |
| expr_423 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000049, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x3ac628 | 212 |
| expr_425 | ExprNode | (unique, 0x10000049, 1) (unique, 0x4a100, 1), (const, 0x3, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3ac630 | 213 |
| expr_427 | ExprNode | (unique, 0x10000140, 8) (register, 0x4008, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3ac634 | 214 |
| expr_429 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000140, 8), (unique, 0x24100, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3ac634 | 215 |
| expr_431 | ExprNode | (register, 0x40d8, 8) (register, 0x40c0, 8), (register, 0x40d8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3ac638 | 216 |
| expr_433 | ExprNode | (unique, 0x51700, 8) (register, 0x40a8, 8), (register, 0x40d8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3ac638 | 217 |
| expr_435 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_436 | StmtNode | assignment | 0x3ac63c | 218 |
| expr_437 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (register, 0x4008, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x3ac640 | 219 |
| expr_439 | ExprNode | None (ram, 0x3ac650, 1), (register, 0x108, 1) | — | — |
| stmt_440 | StmtNode | call | 0x3ac64c | 220 |
| expr_441 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40b0, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_442 | StmtNode | assignment | 0x3ac650 | 221 |
| expr_443 | ExprNode | (unique, 0x23d00, 4) (register, 0x40d8, 4), (register, 0x40d0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3ac650 | 222 |
| expr_445 | ExprNode | (register, 0x40d8, 8) (unique, 0x23d00, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3ac650 | 223 |
| expr_447 | ExprNode | (register, 0x40d0, 4) (unique, 0x4a300, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x3ac650 | 224 |
| expr_449 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 8), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3ac654 | 225 |
| expr_451 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3ac658 | 226 |
| expr_453 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0x... | — | — |
| stmt_454 | StmtNode | branch | 0x3ac65c | 227 |
| expr_455 | ExprNode | None (ram, 0x3ac634, 1), (register, 0x105, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x3ac660 | 228 |
| expr_457 | ExprNode | (register, 0x40b8, 8) (register, 0x4010, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3ac660 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ac424 | (unique, 0x2800, 1) = int_sless((register, 0x4010, 4), (const, 0x6, 4)) | (unique, 0x2800, 1) | (register, 0x4010, 4), (const, 0x6, 4) | inferred |
| 1 | 0x3ac424 | if ((unique, 0x2800, 1)) goto (ram, 0x3ac6ac, 1) |  | (ram, 0x3ac6ac, 1), (unique, 0x2800, 1) | inferred |
| 2 | 0x3ac428 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x3ac428 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 4 | 0x3ac42c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 5 | 0x3ac430 | if ((register, 0x108, 1)) goto (ram, 0x3ac4d0, 1) |  | (ram, 0x3ac4d0, 1), (register, 0x108, 1) | inferred |
| 6 | 0x3ac434 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 7 | 0x3ac438 | if ((register, 0x108, 1)) goto (ram, 0x3ac568, 1) |  | (ram, 0x3ac568, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3ac43c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 9 | 0x3ac440 | if ((register, 0x108, 1)) goto (ram, 0x3ac600, 1) |  | (ram, 0x3ac600, 1), (register, 0x108, 1) | inferred |
| 10 | 0x3ac448 | (register, 0x40b8, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b8, 8) | (register, 0x4010, 4) | inferred |
| 11 | 0x3ac448 | (register, 0x40b8, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b8, 8) | (register, 0x4010, 4) | inferred |
| 12 | 0x3ac450 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 13 | 0x3ac450 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3ac454 | (unique, 0xe300, 8) = ptradd((unique, 0x10000068, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000068, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 15 | 0x3ac454 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x3ac454 | (register, 0x40c0, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x40c0, 8) | (unique, 0x4a300, 1) | inferred |
| 17 | 0x3ac454 | (register, 0x40c0, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x40c0, 4) | (unique, 0x4a300, 1) | inferred |
| 18 | 0x3ac454 | (unique, 0x10000068, 8) = copy((const, 0x818362, 8)) | (unique, 0x10000068, 8) | (const, 0x818362, 8) | inferred |
| 19 | 0x3ac458 | (register, 0x40c0, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x40c0, 4) | (unique, 0x4a300, 1) | inferred |
| 20 | 0x3ac45c | (unique, 0x2000, 1) = int_less((register, 0x40c0, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (register, 0x40c0, 4), (unique, 0x48f00, 4) | inferred |
| 21 | 0x3ac45c | if ((unique, 0x2000, 1)) goto (ram, 0x3ac660, 1) |  | (ram, 0x3ac660, 1), (unique, 0x2000, 1) | inferred |
| 22 | 0x3ac468 | (unique, 0xe300, 8) = ptradd((unique, 0x10000088, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000088, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 23 | 0x3ac468 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x3ac468 | (unique, 0x10000088, 8) = copy((const, 0x818369, 8)) | (unique, 0x10000088, 8) | (const, 0x818369, 8) | inferred |
| 25 | 0x3ac46c | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x3ac470 | (register, 0x4060, 4) = copy((const, 0x7, 4)) | (register, 0x4060, 4) | (const, 0x7, 4) | inferred |
| 27 | 0x3ac478 | (unique, 0x10000100, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000100, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x3ac47c | (unique, 0x1000001d, 8) = int_right((register, 0x4068, 8), (const, 0x3, 4)) | (unique, 0x1000001d, 8) | (register, 0x4068, 8), (const, 0x3, 4) | inferred |
| 29 | 0x3ac47c | (register, 0x4058, 8) = phi((unique, 0x10000100, 8), (unique, 0x10000108, 8)) | (register, 0x4058, 8) | (unique, 0x10000100, 8), (unique, 0x10000108, 8) | inferred |
| 30 | 0x3ac47c | (register, 0x4068, 8) = phi((register, 0x40c0, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x40c0, 8), (register, 0x4068, 8) | inferred |
| 31 | 0x3ac47c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 32 | 0x3ac47c | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 33 | 0x3ac480 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0x1000001d, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0x1000001d, 8), (const, 0x1, 8) | inferred |
| 34 | 0x3ac480 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 35 | 0x3ac484 | (unique, 0x56300, 4) = int_negate((register, 0x4068, 4)) | (unique, 0x56300, 4) | (register, 0x4068, 4) | inferred |
| 36 | 0x3ac484 | (register, 0x4068, 4) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 37 | 0x3ac488 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x7, 4) | inferred |
| 38 | 0x3ac48c | (unique, 0x50200, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x50200, 8) | (unique, 0x24300, 4) | inferred |
| 39 | 0x3ac48c | (unique, 0x50400, 4) = int_zext((unique, 0x1000005b, 1)) | (unique, 0x50400, 4) | (unique, 0x1000005b, 1) | inferred |
| 40 | 0x3ac48c | (unique, 0x1000005b, 1) = int_right((unique, 0x4a300, 1), (unique, 0x50200, 8)) | (unique, 0x1000005b, 1) | (unique, 0x4a300, 1), (unique, 0x50200, 8) | inferred |
| 41 | 0x3ac490 | (unique, 0x24300, 4) = int_and((unique, 0x50400, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x50400, 4), (const, 0x1, 4) | inferred |
| 42 | 0x3ac494 | (unique, 0x4ee00, 4) = int_and((register, 0x4060, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4060, 4), (const, 0x1f, 4) | inferred |
| 43 | 0x3ac494 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 44 | 0x3ac494 | (unique, 0x4f200, 4) = int_left((unique, 0x24300, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x24300, 4), (unique, 0x4f000, 8) | inferred |
| 45 | 0x3ac498 | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (register, 0x4048, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (register, 0x4048, 4) | inferred |
| 46 | 0x3ac49c | (unique, 0x31500, 1) = int_equal((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 47 | 0x3ac49c | if ((unique, 0x31500, 1)) goto (ram, 0x3ac4a8, 1) |  | (ram, 0x3ac4a8, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x3ac4a0 | (unique, 0x78c00, 4) = (register, 0x4060, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 49 | 0x3ac4a4 | branch((ram, 0x3ac4b4, 1)) |  | (ram, 0x3ac4b4, 1) | inferred |
| 50 | 0x3ac4a4 | (unique, 0x100000f8, 8) = copy((register, 0x4058, 8)) | (unique, 0x100000f8, 8) | (register, 0x4058, 8) | inferred |
| 51 | 0x3ac4a8 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 52 | 0x3ac4a8 | *((register, 0x4058, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74800, 1) | exact |
| 53 | 0x3ac4a8 | (unique, 0x74800, 1) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74800, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 54 | 0x3ac4ac | (register, 0x4060, 4) = copy((const, 0x7, 4)) | (register, 0x4060, 4) | (const, 0x7, 4) | inferred |
| 55 | 0x3ac4b0 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x3ac4b4 | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (register, 0x4050, 4) | exact |
| 57 | 0x3ac4b4 | (register, 0x4068, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4068, 8) | (unique, 0x23d00, 4) | inferred |
| 58 | 0x3ac4b4 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 59 | 0x3ac4b4 | (register, 0x4058, 8) = phi((unique, 0x100000f8, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x100000f8, 8), (register, 0x4058, 8) | inferred |
| 60 | 0x3ac4b4 | (register, 0x4048, 4) = phi((unique, 0x5a100, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x5a100, 4), (register, 0x4048, 4) | inferred |
| 61 | 0x3ac4b4 | (register, 0x4060, 4) = phi((unique, 0x78c00, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (unique, 0x78c00, 4), (register, 0x4060, 4) | inferred |
| 62 | 0x3ac4b8 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | inferred |
| 63 | 0x3ac4bc | if ((register, 0x105, 1)) goto (ram, 0x3ac47c, 1) |  | (ram, 0x3ac47c, 1), (register, 0x105, 1) | inferred |
| 64 | 0x3ac4bc | (unique, 0x10000108, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000108, 8) | (register, 0x4058, 8) | inferred |
| 65 | 0x3ac4c0 | (register, 0x108, 1) = int_notequal((register, 0x4060, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (const, 0x7, 4) | inferred |
| 66 | 0x3ac4c4 | if ((register, 0x108, 1)) goto (ram, 0x3ac660, 1) |  | (ram, 0x3ac660, 1), (register, 0x108, 1) | inferred |
| 67 | 0x3ac4c8 | *((register, 0x4058, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74700, 1) | exact |
| 68 | 0x3ac4c8 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 69 | 0x3ac4cc | branch((ram, 0x3ac660, 1)) |  | (ram, 0x3ac660, 1) | inferred |
| 70 | 0x3ac4d4 | (register, 0x40b8, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b8, 8) | (register, 0x4010, 4) | inferred |
| 71 | 0x3ac4d4 | (register, 0x40b8, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b8, 8) | (register, 0x4010, 4) | inferred |
| 72 | 0x3ac4dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 73 | 0x3ac4dc | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x3ac4e0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000070, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000070, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3ac4e0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 76 | 0x3ac4e0 | (register, 0x40c0, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x40c0, 4) | (unique, 0x4a300, 1) | inferred |
| 77 | 0x3ac4e0 | (unique, 0x10000070, 8) = copy((const, 0x818362, 8)) | (unique, 0x10000070, 8) | (const, 0x818362, 8) | inferred |
| 78 | 0x3ac4e4 | (register, 0x40c0, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x40c0, 4) | (unique, 0x4a300, 1) | inferred |
| 79 | 0x3ac4e8 | (unique, 0x2000, 1) = int_less((register, 0x40c0, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (register, 0x40c0, 4), (unique, 0x48f00, 4) | inferred |
| 80 | 0x3ac4e8 | if ((unique, 0x2000, 1)) goto (ram, 0x3ac660, 1) |  | (ram, 0x3ac660, 1), (unique, 0x2000, 1) | inferred |
| 81 | 0x3ac4f4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000090, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000090, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 82 | 0x3ac4f4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 83 | 0x3ac4f4 | (unique, 0x10000090, 8) = copy((const, 0x818369, 8)) | (unique, 0x10000090, 8) | (const, 0x818369, 8) | inferred |
| 84 | 0x3ac4f8 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x3ac4fc | (unique, 0x4fd00, 4) = int_left((register, 0x40c0, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x40c0, 4), (const, 0x2, 4) | inferred |
| 86 | 0x3ac4fc | (register, 0x40c0, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x40c0, 4) | (unique, 0x4a300, 1) | inferred |
| 87 | 0x3ac500 | (register, 0x4078, 4) = copy((const, 0x4, 4)) | (register, 0x4078, 4) | (const, 0x4, 4) | inferred |
| 88 | 0x3ac504 | (unique, 0x4fd00, 4) = int_mult((register, 0x4048, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (register, 0x4048, 4), (const, 0x4, 4) | inferred |
| 89 | 0x3ac504 | (register, 0x4048, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4048, 4) | (unique, 0x4a300, 1) | inferred |
| 90 | 0x3ac50c | (unique, 0x10000130, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000130, 8) | (register, 0x4008, 8) | inferred |
| 91 | 0x3ac510 | (unique, 0x50c00, 4) = int_right((register, 0x4070, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (register, 0x4070, 4), (const, 0x1, 4) | inferred |
| 92 | 0x3ac510 | (register, 0x4068, 8) = phi((unique, 0x10000130, 8), (unique, 0x10000138, 8)) | (register, 0x4068, 8) | (unique, 0x10000130, 8), (unique, 0x10000138, 8) | inferred |
| 93 | 0x3ac510 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 94 | 0x3ac510 | (register, 0x4050, 4) = phi((unique, 0x4fd00, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (unique, 0x4fd00, 4), (unique, 0x23d00, 4) | inferred |
| 95 | 0x3ac510 | (register, 0x4070, 4) = phi((register, 0x40c0, 4), (unique, 0x23d00, 4)) | (register, 0x4070, 4) | (register, 0x40c0, 4), (unique, 0x23d00, 4) | inferred |
| 96 | 0x3ac510 | (register, 0x4078, 4) = phi((register, 0x4078, 4), (register, 0x4078, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (register, 0x4078, 4) | inferred |
| 97 | 0x3ac514 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 98 | 0x3ac514 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 99 | 0x3ac514 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 100 | 0x3ac518 | (unique, 0x56300, 4) = int_negate((register, 0x4050, 4)) | (unique, 0x56300, 4) | (register, 0x4050, 4) | inferred |
| 101 | 0x3ac51c | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x4, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x4, 4) | inferred |
| 102 | 0x3ac520 | (unique, 0x50200, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x50200, 8) | (unique, 0x24300, 4) | inferred |
| 103 | 0x3ac520 | (unique, 0x50400, 4) = int_zext((unique, 0x1000005c, 1)) | (unique, 0x50400, 4) | (unique, 0x1000005c, 1) | inferred |
| 104 | 0x3ac520 | (unique, 0x1000005c, 1) = int_right((unique, 0x4a300, 1), (unique, 0x50200, 8)) | (unique, 0x1000005c, 1) | (unique, 0x4a300, 1), (unique, 0x50200, 8) | inferred |
| 105 | 0x3ac524 | (unique, 0x24300, 4) = int_and((unique, 0x50400, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x50400, 4), (const, 0xf, 4) | inferred |
| 106 | 0x3ac528 | (unique, 0x4ee00, 4) = int_and((register, 0x4078, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4078, 4), (const, 0x1f, 4) | inferred |
| 107 | 0x3ac528 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 108 | 0x3ac528 | (unique, 0x4f200, 4) = int_left((unique, 0x24300, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x24300, 4), (unique, 0x4f000, 8) | inferred |
| 109 | 0x3ac52c | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (register, 0x4058, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (register, 0x4058, 4) | inferred |
| 110 | 0x3ac530 | (unique, 0x31500, 1) = int_equal((register, 0x4078, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4078, 4), (const, 0x0, 4) | inferred |
| 111 | 0x3ac530 | if ((unique, 0x31500, 1)) goto (ram, 0x3ac53c, 1) |  | (ram, 0x3ac53c, 1), (unique, 0x31500, 1) | inferred |
| 112 | 0x3ac534 | (unique, 0x78c00, 4) = (register, 0x4078, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (register, 0x4078, 4), (const, 0x4, 4) | exact |
| 113 | 0x3ac538 | branch((ram, 0x3ac548, 1)) |  | (ram, 0x3ac548, 1) | inferred |
| 114 | 0x3ac538 | (unique, 0x10000128, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000128, 8) | (register, 0x4068, 8) | inferred |
| 115 | 0x3ac53c | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 116 | 0x3ac53c | *((register, 0x4068, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74800, 1) | exact |
| 117 | 0x3ac53c | (unique, 0x74800, 1) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74800, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 118 | 0x3ac540 | (register, 0x4078, 4) = copy((const, 0x4, 4)) | (register, 0x4078, 4) | (const, 0x4, 4) | inferred |
| 119 | 0x3ac544 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 120 | 0x3ac548 | (unique, 0x23d00, 4) = (register, 0x4070, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4070, 4), (register, 0x4048, 4) | exact |
| 121 | 0x3ac548 | (register, 0x4068, 8) = phi((unique, 0x10000128, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x10000128, 8), (register, 0x4068, 8) | inferred |
| 122 | 0x3ac548 | (register, 0x4058, 4) = phi((unique, 0x5a100, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x5a100, 4), (register, 0x4058, 4) | inferred |
| 123 | 0x3ac548 | (register, 0x4078, 4) = phi((unique, 0x78c00, 4), (register, 0x4078, 4)) | (register, 0x4078, 4) | (unique, 0x78c00, 4), (register, 0x4078, 4) | inferred |
| 124 | 0x3ac54c | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | inferred |
| 125 | 0x3ac550 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (unique, 0x4fd00, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (unique, 0x4fd00, 4) | exact |
| 126 | 0x3ac554 | if ((register, 0x105, 1)) goto (ram, 0x3ac510, 1) |  | (ram, 0x3ac510, 1), (register, 0x105, 1) | inferred |
| 127 | 0x3ac554 | (unique, 0x10000138, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000138, 8) | (register, 0x4068, 8) | inferred |
| 128 | 0x3ac558 | (register, 0x108, 1) = int_notequal((register, 0x4078, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4078, 4), (const, 0x4, 4) | inferred |
| 129 | 0x3ac55c | if ((register, 0x108, 1)) goto (ram, 0x3ac660, 1) |  | (ram, 0x3ac660, 1), (register, 0x108, 1) | inferred |
| 130 | 0x3ac560 | *((register, 0x4068, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74700, 1) | exact |
| 131 | 0x3ac560 | (unique, 0x74700, 1) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 132 | 0x3ac564 | branch((ram, 0x3ac660, 1)) |  | (ram, 0x3ac660, 1) | inferred |
| 133 | 0x3ac56c | (register, 0x40b8, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b8, 8) | (register, 0x4010, 4) | inferred |
| 134 | 0x3ac56c | (register, 0x40b8, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b8, 8) | (register, 0x4010, 4) | inferred |
| 135 | 0x3ac574 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 136 | 0x3ac574 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x3ac578 | (unique, 0xe300, 8) = ptradd((unique, 0x10000078, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000078, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 138 | 0x3ac578 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 139 | 0x3ac578 | (register, 0x40c0, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x40c0, 4) | (unique, 0x4a300, 1) | inferred |
| 140 | 0x3ac578 | (unique, 0x10000078, 8) = copy((const, 0x818362, 8)) | (unique, 0x10000078, 8) | (const, 0x818362, 8) | inferred |
| 141 | 0x3ac57c | (register, 0x40c0, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x40c0, 4) | (unique, 0x4a300, 1) | inferred |
| 142 | 0x3ac580 | (unique, 0x2000, 1) = int_less((register, 0x40c0, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (register, 0x40c0, 4), (unique, 0x48f00, 4) | inferred |
| 143 | 0x3ac580 | if ((unique, 0x2000, 1)) goto (ram, 0x3ac660, 1) |  | (ram, 0x3ac660, 1), (unique, 0x2000, 1) | inferred |
| 144 | 0x3ac58c | (unique, 0xe300, 8) = ptradd((unique, 0x10000098, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000098, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 145 | 0x3ac58c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 146 | 0x3ac58c | (unique, 0x10000098, 8) = copy((const, 0x818369, 8)) | (unique, 0x10000098, 8) | (const, 0x818369, 8) | inferred |
| 147 | 0x3ac590 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 148 | 0x3ac594 | (unique, 0x4fd00, 4) = int_left((register, 0x40c0, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | inferred |
| 149 | 0x3ac594 | (register, 0x40c0, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x40c0, 4) | (unique, 0x4a300, 1) | inferred |
| 150 | 0x3ac598 | (register, 0x4070, 4) = copy((const, 0x6, 4)) | (register, 0x4070, 4) | (const, 0x6, 4) | inferred |
| 151 | 0x3ac59c | (unique, 0x4fd00, 4) = int_mult((register, 0x4050, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4050, 4), (const, 0x2, 4) | inferred |
| 152 | 0x3ac59c | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 153 | 0x3ac5a4 | (unique, 0x10000118, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000118, 8) | (register, 0x4008, 8) | inferred |
| 154 | 0x3ac5a8 | (unique, 0x50c00, 4) = int_right((register, 0x4078, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (register, 0x4078, 4), (const, 0x2, 4) | inferred |
| 155 | 0x3ac5a8 | (register, 0x4068, 8) = phi((unique, 0x10000118, 8), (unique, 0x10000120, 8)) | (register, 0x4068, 8) | (unique, 0x10000118, 8), (unique, 0x10000120, 8) | inferred |
| 156 | 0x3ac5a8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 157 | 0x3ac5a8 | (register, 0x4058, 4) = phi((unique, 0x4fd00, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (unique, 0x4fd00, 4), (unique, 0x23d00, 4) | inferred |
| 158 | 0x3ac5a8 | (register, 0x4070, 4) = phi((register, 0x4070, 4), (register, 0x4070, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (register, 0x4070, 4) | inferred |
| 159 | 0x3ac5a8 | (register, 0x4078, 4) = phi((register, 0x40c0, 4), (unique, 0x23d00, 4)) | (register, 0x4078, 4) | (register, 0x40c0, 4), (unique, 0x23d00, 4) | inferred |
| 160 | 0x3ac5ac | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 161 | 0x3ac5ac | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 162 | 0x3ac5ac | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 163 | 0x3ac5b0 | (unique, 0x56300, 4) = int_negate((register, 0x4058, 4)) | (unique, 0x56300, 4) | (register, 0x4058, 4) | inferred |
| 164 | 0x3ac5b4 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x6, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x6, 4) | inferred |
| 165 | 0x3ac5b8 | (unique, 0x50200, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x50200, 8) | (unique, 0x24300, 4) | inferred |
| 166 | 0x3ac5b8 | (unique, 0x50400, 4) = int_zext((unique, 0x1000005d, 1)) | (unique, 0x50400, 4) | (unique, 0x1000005d, 1) | inferred |
| 167 | 0x3ac5b8 | (unique, 0x1000005d, 1) = int_right((unique, 0x4a300, 1), (unique, 0x50200, 8)) | (unique, 0x1000005d, 1) | (unique, 0x4a300, 1), (unique, 0x50200, 8) | inferred |
| 168 | 0x3ac5bc | (unique, 0x24300, 4) = int_and((unique, 0x50400, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x50400, 4), (const, 0x3, 4) | inferred |
| 169 | 0x3ac5c0 | (unique, 0x4ee00, 4) = int_and((register, 0x4070, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4070, 4), (const, 0x1f, 4) | inferred |
| 170 | 0x3ac5c0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 171 | 0x3ac5c0 | (unique, 0x4f200, 4) = int_left((unique, 0x24300, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x24300, 4), (unique, 0x4f000, 8) | inferred |
| 172 | 0x3ac5c4 | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (register, 0x4048, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (register, 0x4048, 4) | inferred |
| 173 | 0x3ac5c8 | (unique, 0x31500, 1) = int_equal((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 174 | 0x3ac5c8 | if ((unique, 0x31500, 1)) goto (ram, 0x3ac5d4, 1) |  | (ram, 0x3ac5d4, 1), (unique, 0x31500, 1) | inferred |
| 175 | 0x3ac5cc | (unique, 0x78c00, 4) = (register, 0x4070, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4070, 4), (const, 0x2, 4) | exact |
| 176 | 0x3ac5d0 | branch((ram, 0x3ac5e0, 1)) |  | (ram, 0x3ac5e0, 1) | inferred |
| 177 | 0x3ac5d0 | (unique, 0x10000110, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000110, 8) | (register, 0x4068, 8) | inferred |
| 178 | 0x3ac5d4 | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 179 | 0x3ac5d4 | *((register, 0x4068, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74800, 1) | exact |
| 180 | 0x3ac5d4 | (unique, 0x74800, 1) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74800, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 181 | 0x3ac5d8 | (register, 0x4070, 4) = copy((const, 0x6, 4)) | (register, 0x4070, 4) | (const, 0x6, 4) | inferred |
| 182 | 0x3ac5dc | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 183 | 0x3ac5e0 | (unique, 0x23d00, 4) = (register, 0x4078, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (register, 0x4078, 4), (register, 0x4050, 4) | exact |
| 184 | 0x3ac5e0 | (register, 0x4068, 8) = phi((unique, 0x10000110, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x10000110, 8), (register, 0x4068, 8) | inferred |
| 185 | 0x3ac5e0 | (register, 0x4048, 4) = phi((unique, 0x5a100, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x5a100, 4), (register, 0x4048, 4) | inferred |
| 186 | 0x3ac5e0 | (register, 0x4070, 4) = phi((unique, 0x78c00, 4), (register, 0x4070, 4)) | (register, 0x4070, 4) | (unique, 0x78c00, 4), (register, 0x4070, 4) | inferred |
| 187 | 0x3ac5e4 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | inferred |
| 188 | 0x3ac5e8 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (unique, 0x4fd00, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (unique, 0x4fd00, 4) | exact |
| 189 | 0x3ac5ec | if ((register, 0x105, 1)) goto (ram, 0x3ac5a8, 1) |  | (ram, 0x3ac5a8, 1), (register, 0x105, 1) | inferred |
| 190 | 0x3ac5ec | (unique, 0x10000120, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000120, 8) | (register, 0x4068, 8) | inferred |
| 191 | 0x3ac5f0 | (register, 0x108, 1) = int_notequal((register, 0x4070, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0x6, 4) | inferred |
| 192 | 0x3ac5f4 | if ((register, 0x108, 1)) goto (ram, 0x3ac660, 1) |  | (ram, 0x3ac660, 1), (register, 0x108, 1) | inferred |
| 193 | 0x3ac5f8 | *((register, 0x4068, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74700, 1) | exact |
| 194 | 0x3ac5f8 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 195 | 0x3ac5fc | branch((ram, 0x3ac660, 1)) |  | (ram, 0x3ac660, 1) | inferred |
| 196 | 0x3ac604 | (register, 0x40b8, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b8, 8) | (register, 0x4010, 4) | inferred |
| 197 | 0x3ac604 | (register, 0x40b8, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b8, 8) | (register, 0x4010, 4) | inferred |
| 198 | 0x3ac60c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 199 | 0x3ac60c | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x3ac610 | (unique, 0xe300, 8) = ptradd((unique, 0x10000080, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000080, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 201 | 0x3ac610 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 202 | 0x3ac610 | (register, 0x40c0, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x40c0, 8) | (unique, 0x4a300, 1) | inferred |
| 203 | 0x3ac610 | (register, 0x40c0, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x40c0, 4) | (unique, 0x4a300, 1) | inferred |
| 204 | 0x3ac610 | (unique, 0x10000080, 8) = copy((const, 0x818362, 8)) | (unique, 0x10000080, 8) | (const, 0x818362, 8) | inferred |
| 205 | 0x3ac614 | (register, 0x40c0, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x40c0, 4) | (unique, 0x4a300, 1) | inferred |
| 206 | 0x3ac618 | (unique, 0x2000, 1) = int_less((register, 0x40c0, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (register, 0x40c0, 4), (unique, 0x48f00, 4) | inferred |
| 207 | 0x3ac618 | if ((unique, 0x2000, 1)) goto (ram, 0x3ac660, 1) |  | (ram, 0x3ac660, 1), (unique, 0x2000, 1) | inferred |
| 208 | 0x3ac624 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a0, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a0, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 209 | 0x3ac624 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 210 | 0x3ac624 | (unique, 0x100000a0, 8) = copy((const, 0x818369, 8)) | (unique, 0x100000a0, 8) | (const, 0x818369, 8) | inferred |
| 211 | 0x3ac628 | (register, 0x40a8, 8) = int_zext((unique, 0x10000049, 1)) | (register, 0x40a8, 8) | (unique, 0x10000049, 1) | inferred |
| 212 | 0x3ac628 | (unique, 0x10000049, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 8)) | (unique, 0x10000049, 1) | (unique, 0x4a100, 1), (const, 0x3, 8) | inferred |
| 213 | 0x3ac630 | (unique, 0x10000140, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000140, 8) | (register, 0x4008, 8) | inferred |
| 214 | 0x3ac634 | (register, 0x40b0, 8) = phi((unique, 0x10000140, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (unique, 0x10000140, 8), (unique, 0x24100, 8) | inferred |
| 215 | 0x3ac634 | (register, 0x40d8, 8) = phi((register, 0x40c0, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40c0, 8), (register, 0x40d8, 8) | inferred |
| 216 | 0x3ac638 | (unique, 0x51700, 8) = int_mult((register, 0x40a8, 8), (register, 0x40d8, 8)) | (unique, 0x51700, 8) | (register, 0x40a8, 8), (register, 0x40d8, 8) | inferred |
| 217 | 0x3ac638 | (register, 0x4008, 8) = ptradd((register, 0x4008, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 218 | 0x3ac63c | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (register, 0x4008, 8) | inferred |
| 219 | 0x3ac640 | if ((register, 0x108, 1)) goto (ram, 0x3ac650, 1) |  | (ram, 0x3ac650, 1), (register, 0x108, 1) | inferred |
| 220 | 0x3ac64c | (ram, 0x31bd80, 8)((register, 0x40b0, 8), (register, 0x4008, 8), (register, 0x40a8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40b0, 8), (register, 0x4008, 8), (... | inferred |
| 221 | 0x3ac650 | (unique, 0x23d00, 4) = (register, 0x40d8, 4) + (register, 0x40d0, 4) | (unique, 0x23d00, 4) | (register, 0x40d8, 4), (register, 0x40d0, 4) | exact |
| 222 | 0x3ac650 | (register, 0x40d8, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40d8, 8) | (unique, 0x23d00, 4) | inferred |
| 223 | 0x3ac650 | (register, 0x40d0, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x40d0, 4) | (unique, 0x4a300, 1) | inferred |
| 224 | 0x3ac650 | (register, 0x40d8, 4) = subpiece((register, 0x40d8, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 8), (const, 0x0, 4) | inferred |
| 225 | 0x3ac654 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | inferred |
| 226 | 0x3ac658 | (unique, 0x24100, 8) = ptradd((register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 227 | 0x3ac65c | if ((register, 0x105, 1)) goto (ram, 0x3ac634, 1) |  | (ram, 0x3ac634, 1), (register, 0x105, 1) | inferred |
| 228 | 0x3ac660 | (register, 0x40b8, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b8, 8) | (register, 0x4010, 4) | inferred |
| 229 | 0x3ac660 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)... | inferred |
| 230 | 0x3ac668 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000d8, 8) | exact |
| 231 | 0x3ac668 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x3ac66c | (unique, 0xe300, 8) = ptradd((unique, 0x100000a8, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a8, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 233 | 0x3ac66c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 234 | 0x3ac66c | (unique, 0x100000a8, 8) = copy((const, 0x818369, 8)) | (unique, 0x100000a8, 8) | (const, 0x818369, 8) | inferred |
| 235 | 0x3ac670 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 236 | 0x3ac670 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 237 | 0x3ac670 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 238 | 0x3ac674 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | exact |
| 239 | 0x3ac674 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 240 | 0x3ac678 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 241 | 0x3ac67c | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x40c0, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x40c0, 4) | exact |
| 242 | 0x3ac680 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 243 | 0x3ac680 | (unique, 0x82c00, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 244 | 0x3ac680 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 245 | 0x3ac680 | (unique, 0x82b00, 4) = int_div((unique, 0x79a00, 4), (register, 0x4050, 4)) | (unique, 0x82b00, 4) | (unique, 0x79a00, 4), (register, 0x4050, 4) | inferred |
| 246 | 0x3ac680 | (register, 0x4048, 8) = int_zext((unique, 0x82b00, 4)) | (register, 0x4048, 8) | (unique, 0x82b00, 4) | inferred |
| 247 | 0x3ac680 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 248 | 0x3ac680 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 249 | 0x3ac684 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (const, 0x8, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 250 | 0x3ac688 | *((unique, 0x100000e8, 8)) = (unique, 0x82b00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e8, 8), (unique, 0x82b00, 4) | exact |
| 251 | 0x3ac688 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 252 | 0x3ac68c | if ((register, 0x105, 1)) goto (ram, 0x3ac69c, 1) |  | (ram, 0x3ac69c, 1), (register, 0x105, 1) | inferred |
| 253 | 0x3ac690 | (register, 0x4040, 8) = int_zext((unique, 0x1000005a, 1)) | (register, 0x4040, 8) | (unique, 0x1000005a, 1) | inferred |
| 254 | 0x3ac690 | (unique, 0x1000005a, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 8)) | (unique, 0x1000005a, 1) | (unique, 0x4a100, 1), (const, 0x3, 8) | inferred |
| 255 | 0x3ac694 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 256 | 0x3ac698 | branch((ram, 0x3ac6a8, 1)) |  | (ram, 0x3ac6a8, 1) | inferred |
| 257 | 0x3ac6a0 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 258 | 0x3ac6a0 | (register, 0x4040, 8) = (unique, 0x51700, 8) + (const, 0x7, 8) | (register, 0x4040, 8) | (unique, 0x51700, 8), (const, 0x7, 8) | exact |
| 259 | 0x3ac6a4 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 260 | 0x3ac6a8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 261 | 0x3ac6a8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 262 | 0x3ac6a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 263 | 0x3ac6c4 | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 40 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x3ac3fc\n0x3ac424"]
    BB1["Block 1\n0x3ac428\n0x3ac430"]
    BB2["Block 2\n0x3ac4d0\n0x3ac4e8"]
    BB3["Block 3\n0x3ac4ec\n0x3ac50c"]
    BB4["Block 4\n0x3ac510\n0x3ac530"]
    BB5["Block 5\n0x3ac53c\n0x3ac544"]
    BB6["Block 6\n0x3ac534\n0x3ac538"]
    BB7["Block 7\n0x3ac548\n0x3ac554"]
    BB8["Block 8\n0x3ac558\n0x3ac55c"]
    BB9["Block 9\n0x3ac560\n0x3ac564"]
    BB10["Block 10\n0x3ac434\n0x3ac438"]
    BB11["Block 11\n0x3ac568\n0x3ac580"]
    BB12["Block 12\n0x3ac584\n0x3ac5a4"]
    BB13["Block 13\n0x3ac5a8\n0x3ac5c8"]
    BB14["Block 14\n0x3ac5d4\n0x3ac5dc"]
    BB15["Block 15\n0x3ac5cc\n0x3ac5d0"]
    BB16["Block 16\n0x3ac5e0\n0x3ac5ec"]
    BB17["Block 17\n0x3ac5f0\n0x3ac5f4"]
    BB18["Block 18\n0x3ac5f8\n0x3ac5fc"]
    BB19["Block 19\n0x3ac43c\n0x3ac440"]
    BB20["Block 20\n0x3ac600\n0x3ac618"]
    BB21["Block 21\n0x3ac61c\n0x3ac630"]
    BB22["Block 22\n0x3ac634\n0x3ac640"]
    BB23["Block 23\n0x3ac644\n0x3ac64c"]
    BB24["Block 24\n0x3ac650\n0x3ac65c"]
    BB25["Block 25\n0x3ac444\n0x3ac45c"]
    BB26["Block 26\n0x3ac460\n0x3ac478"]
    BB27["Block 27\n0x3ac47c\n0x3ac49c"]
    BB28["Block 28\n0x3ac4a8\n0x3ac4b0"]
    BB29["Block 29\n0x3ac4a0\n0x3ac4a4"]
    BB30["Block 30\n0x3ac4b4\n0x3ac4bc"]
    BB31["Block 31\n0x3ac4c0\n0x3ac4c4"]
    BB32["Block 32\n0x3ac4c8\n0x3ac4cc"]
    BB33["Block 33\n0x3ac660\n0x3ac680"]
    BB34["Block 34\n0x3ac680\n0x3ac680"]
    BB35["Block 35\n0x3ac680\n0x3ac68c"]
    BB36["Block 36\n0x3ac69c\n0x3ac6a4"]
    BB37["Block 37\n0x3ac690\n0x3ac698"]
    BB38["Block 38\n0x3ac6a8\n0x3ac6a8"]
    BB39["Block 39\n0x3ac6ac\n0x3ac6c4"]
    BB0 -->|"branch false"| BB39
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB33
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
    BB8 -->|"branch false"| BB33
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB33
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB33
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB13
    BB17 -->|"branch false"| BB33
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB33
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB25
    BB20 -->|"branch false"| BB33
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB33
    BB24 -->|"branch true"| BB22
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB27
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ac3fc | 0x3ac424 | 0 | 2 |
| 1 | 0x3ac428 | 0x3ac430 | 1 | 2 |
| 2 | 0x3ac4d0 | 0x3ac4e8 | 1 | 2 |
| 3 | 0x3ac4ec | 0x3ac50c | 1 | 1 |
| 4 | 0x3ac510 | 0x3ac530 | 2 | 2 |
| 5 | 0x3ac53c | 0x3ac544 | 1 | 1 |
| 6 | 0x3ac534 | 0x3ac538 | 1 | 1 |
| 7 | 0x3ac548 | 0x3ac554 | 2 | 2 |
| 8 | 0x3ac558 | 0x3ac55c | 1 | 2 |
| 9 | 0x3ac560 | 0x3ac564 | 1 | 1 |
| 10 | 0x3ac434 | 0x3ac438 | 1 | 2 |
| 11 | 0x3ac568 | 0x3ac580 | 1 | 2 |
| 12 | 0x3ac584 | 0x3ac5a4 | 1 | 1 |
| 13 | 0x3ac5a8 | 0x3ac5c8 | 2 | 2 |
| 14 | 0x3ac5d4 | 0x3ac5dc | 1 | 1 |
| 15 | 0x3ac5cc | 0x3ac5d0 | 1 | 1 |
| 16 | 0x3ac5e0 | 0x3ac5ec | 2 | 2 |
| 17 | 0x3ac5f0 | 0x3ac5f4 | 1 | 2 |
| 18 | 0x3ac5f8 | 0x3ac5fc | 1 | 1 |
| 19 | 0x3ac43c | 0x3ac440 | 1 | 2 |
| 20 | 0x3ac600 | 0x3ac618 | 1 | 2 |
| 21 | 0x3ac61c | 0x3ac630 | 1 | 1 |
| 22 | 0x3ac634 | 0x3ac640 | 2 | 2 |
| 23 | 0x3ac644 | 0x3ac64c | 1 | 1 |
| 24 | 0x3ac650 | 0x3ac65c | 2 | 2 |
| 25 | 0x3ac444 | 0x3ac45c | 1 | 2 |
| 26 | 0x3ac460 | 0x3ac478 | 1 | 1 |
| 27 | 0x3ac47c | 0x3ac49c | 2 | 2 |
| 28 | 0x3ac4a8 | 0x3ac4b0 | 1 | 1 |
| 29 | 0x3ac4a0 | 0x3ac4a4 | 1 | 1 |
| 30 | 0x3ac4b4 | 0x3ac4bc | 2 | 2 |
| 31 | 0x3ac4c0 | 0x3ac4c4 | 1 | 2 |
| 32 | 0x3ac4c8 | 0x3ac4cc | 1 | 1 |
| 33 | 0x3ac660 | 0x3ac680 | 11 | 2 |
| 34 | 0x3ac680 | 0x3ac680 | 1 | 1 |
| 35 | 0x3ac680 | 0x3ac68c | 2 | 2 |
| 36 | 0x3ac69c | 0x3ac6a4 | 1 | 1 |
| 37 | 0x3ac690 | 0x3ac698 | 1 | 1 |
| 38 | 0x3ac6a8 | 0x3ac6a8 | 2 | 1 |
| 39 | 0x3ac6ac | 0x3ac6c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x3ac3fc\n0x3ac427"]
    BB1["Block 1\n0x3ac428\n0x3ac433"]
    BB2["Block 2\n0x3ac434\n0x3ac43b"]
    BB3["Block 3\n0x3ac43c\n0x3ac443"]
    BB4["Block 4\n0x3ac444\n0x3ac45f"]
    BB5["Block 5\n0x3ac460\n0x3ac47b"]
    BB6["Block 6\n0x3ac47c\n0x3ac49f"]
    BB7["Block 7\n0x3ac4a0\n0x3ac4a7"]
    BB8["Block 8\n0x3ac4a8\n0x3ac4b3"]
    BB9["Block 9\n0x3ac4b4\n0x3ac4bf"]
    BB10["Block 10\n0x3ac4c0\n0x3ac4c7"]
    BB11["Block 11\n0x3ac4c8\n0x3ac4cf"]
    BB12["Block 12\n0x3ac4d0\n0x3ac4eb"]
    BB13["Block 13\n0x3ac4ec\n0x3ac50f"]
    BB14["Block 14\n0x3ac510\n0x3ac533"]
    BB15["Block 15\n0x3ac534\n0x3ac53b"]
    BB16["Block 16\n0x3ac53c\n0x3ac547"]
    BB17["Block 17\n0x3ac548\n0x3ac557"]
    BB18["Block 18\n0x3ac558\n0x3ac55f"]
    BB19["Block 19\n0x3ac560\n0x3ac567"]
    BB20["Block 20\n0x3ac568\n0x3ac583"]
    BB21["Block 21\n0x3ac584\n0x3ac5a7"]
    BB22["Block 22\n0x3ac5a8\n0x3ac5cb"]
    BB23["Block 23\n0x3ac5cc\n0x3ac5d3"]
    BB24["Block 24\n0x3ac5d4\n0x3ac5df"]
    BB25["Block 25\n0x3ac5e0\n0x3ac5ef"]
    BB26["Block 26\n0x3ac5f0\n0x3ac5f7"]
    BB27["Block 27\n0x3ac5f8\n0x3ac5ff"]
    BB28["Block 28\n0x3ac600\n0x3ac61b"]
    BB29["Block 29\n0x3ac61c\n0x3ac633"]
    BB30["Block 30\n0x3ac634\n0x3ac643"]
    BB31["Block 31\n0x3ac644\n0x3ac64f"]
    BB32["Block 32\n0x3ac650\n0x3ac65f"]
    BB33["Block 33\n0x3ac660\n0x3ac68f"]
    BB34["Block 34\n0x3ac690\n0x3ac69b"]
    BB35["Block 35\n0x3ac69c\n0x3ac6a7"]
    BB36["Block 36\n0x3ac6a8\n0x3ac6ab"]
    BB37["Block 37\n0x3ac6ac\n0x3ac6c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB37
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB28
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB33
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB33
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB33
    BB12 -->|"CONDITIONAL JUMP"| BB33
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB14
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB33
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB33
    BB20 -->|"CONDITIONAL JUMP"| BB33
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB22
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB33
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB30
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ac3fc | 0x3ac427 | 11 |
| 1 | 0x3ac428 | 0x3ac433 | 3 |
| 2 | 0x3ac434 | 0x3ac43b | 2 |
| 3 | 0x3ac43c | 0x3ac443 | 2 |
| 4 | 0x3ac444 | 0x3ac45f | 7 |
| 5 | 0x3ac460 | 0x3ac47b | 7 |
| 6 | 0x3ac47c | 0x3ac49f | 9 |
| 7 | 0x3ac4a0 | 0x3ac4a7 | 2 |
| 8 | 0x3ac4a8 | 0x3ac4b3 | 3 |
| 9 | 0x3ac4b4 | 0x3ac4bf | 3 |
| 10 | 0x3ac4c0 | 0x3ac4c7 | 2 |
| 11 | 0x3ac4c8 | 0x3ac4cf | 2 |
| 12 | 0x3ac4d0 | 0x3ac4eb | 7 |
| 13 | 0x3ac4ec | 0x3ac50f | 9 |
| 14 | 0x3ac510 | 0x3ac533 | 9 |
| 15 | 0x3ac534 | 0x3ac53b | 2 |
| 16 | 0x3ac53c | 0x3ac547 | 3 |
| 17 | 0x3ac548 | 0x3ac557 | 4 |
| 18 | 0x3ac558 | 0x3ac55f | 2 |
| 19 | 0x3ac560 | 0x3ac567 | 2 |
| 20 | 0x3ac568 | 0x3ac583 | 7 |
| 21 | 0x3ac584 | 0x3ac5a7 | 9 |
| 22 | 0x3ac5a8 | 0x3ac5cb | 9 |
| 23 | 0x3ac5cc | 0x3ac5d3 | 2 |
| 24 | 0x3ac5d4 | 0x3ac5df | 3 |
| 25 | 0x3ac5e0 | 0x3ac5ef | 4 |
| 26 | 0x3ac5f0 | 0x3ac5f7 | 2 |
| 27 | 0x3ac5f8 | 0x3ac5ff | 2 |
| 28 | 0x3ac600 | 0x3ac61b | 7 |
| 29 | 0x3ac61c | 0x3ac633 | 6 |
| 30 | 0x3ac634 | 0x3ac643 | 4 |
| 31 | 0x3ac644 | 0x3ac64f | 3 |
| 32 | 0x3ac650 | 0x3ac65f | 4 |
| 33 | 0x3ac660 | 0x3ac68f | 12 |
| 34 | 0x3ac690 | 0x3ac69b | 3 |
| 35 | 0x3ac69c | 0x3ac6a7 | 3 |
| 36 | 0x3ac6a8 | 0x3ac6ab | 1 |
| 37 | 0x3ac6ac | 0x3ac6c7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 1 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 10 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 19 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 27 | 30 |
| 30 | 31 |
| 31 | 32 |
| 1 | 33 |
| 35 | 36 |
| 35 | 37 |
| 35 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | row_info | typedef png_row_infop png_row_info * |
| parameter | row | typedef png_bytep png_byte * |
| parameter | pass | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (register, 0x4068, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x100000e8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_do_write_interlace["png_do_write_interlace"]
    png_do_write_interlace_caller["png_do_write_interlace"]
    png_do_write_interlace_caller --> png_do_write_interlace
    memcpy_callee["memcpy"]
    png_do_write_interlace -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_do_write_interlace` | `—` | `0x31dcd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3ac64c` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ff18` | — | — | DATA | No | Yes |
| `0x31dcdc` | png_do_write_interlace | — | COMPUTED_CALL | Yes | Yes |
| `0x86a900` | — | — | INDIRECTION | No | Yes |
| `0x896df8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | png_do_write_interlace | — | WRITE | Yes | Yes |
