# Function: `png_write_finish_row`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ac2d4` |
| **Signature** | `void png_write_finish_row(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x3ac2d4` .. `0x3ac3fb` |

## Function Metadata

**Comment:**

pngwutil.c:2007
DWARF DIE: 18bcc4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ac2d4
 * Signature: void png_write_finish_row(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_compress_IDAT @ 0x3a91ac | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: ulong | ulong
 */

/* pngwutil.c:2007
   DWARF DIE: 18bcc4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_write_finish_row(png_structrp png_ptr)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  ulong uVar8;
  
  uVar1 = png_ptr->row_number + 1;
  png_ptr->row_number = uVar1;
  if (uVar1 < png_ptr->num_rows) {
    return;
  }
  if (png_ptr->interlaced != '\0') {
    png_ptr->row_number = 0;
    if (((byte)png_ptr->transformations >> 1 & 1) == 0) {
      bVar7 = png_ptr->pass;
      do {
        bVar7 = bVar7 + 1;
        if (6 < bVar7) break;
        bVar2 = "\b\b\x04\x04\x02\x02\x01"[bVar7];
        bVar3 = "\b\b\b\x04\x04\x02\x02"[bVar7];
        uVar1 = (png_ptr->width + (uint)bVar2 + -1) - (uint)""[bVar7];
        uVar4 = (png_ptr->height + (uint)bVar3 + -1) - (uint)""[bVar7];
        uVar5 = 0;
        if (bVar2 != 0) {
          uVar5 = uVar1 / bVar2;
        }
        uVar6 = 0;
        if (bVar3 != 0) {
          uVar6 = uVar4 / bVar3;
        }
        png_ptr->usr_width = uVar5;
        png_ptr->num_rows = uVar6;
      } while ((uVar4 < bVar3) || (uVar1 < bVar2));
    }
    else {
      bVar7 = png_ptr->pass + 1;
    }
    png_ptr->pass = bVar7;
    if (bVar7 < 7) {
      if (png_ptr->prev_row == (png_bytep)0x0) {
        return;
      }
      uVar8 = (ulong)png_ptr->usr_bit_depth * (ulong)png_ptr->usr_channels;
      if ((uint)uVar8 < 8) {
        uVar8 = uVar8 * png_ptr->width + 7 >> 3;
      }
      else {
        uVar8 = (uVar8 >> 3) * (ulong)png_ptr->width;
      }
      memset(png_ptr->prev_row,0,uVar8 + 1);
      return;
    }
  }
  png_compress_IDAT(png_ptr,(png_const_bytep)0x0,0,4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ac2d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3ac2d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3ac2d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x3ac2d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3ac2dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 5 | `0x3ac2e0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 6 | `0x3ac2e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 7 | `0x3ac2e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3ac2e8` | **CBRANCH** | `` | `(ram, 0x3ac2f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3ac2ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x3ac2ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x3ac2f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x3ac2f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3ac2f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x3ac2f4` | **CBRANCH** | `` | `(ram, 0x3ac3d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3ac2f8` | **LOAD** | `(unique, 0x100000db, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x3ac2f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3ac2f8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000db, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x3ac2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x3ac2fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3ac300` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x3ac300` | **CBRANCH** | `` | `(ram, 0x3ac38c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3ac300` | **INT_RIGHT** | `(unique, 0x1000002a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x3ac300` | **INT_AND** | `(unique, 0x1000002b, 1)` | `(unique, 0x1000002a, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0x3ac304` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x3ac304` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3ac328` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x22f00, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3ac328` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Integer addition |
| 28 | `0x3ac32c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x22f00, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x3ac32c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x22f00, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x3ac32c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x22f00, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x3ac32c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x22f00, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x3ac334` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x6, 1), (unique, 0x22f00, 1)` | Unsigned integer less-than (<) |
| 33 | `0x3ac334` | **CBRANCH** | `` | `(ram, 0x3ac394, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3ac338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x3ac338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3ac33c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004a, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3ac33c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x3ac33c` | **COPY** | `(unique, 0x1000004a, 8)` | `(const, 0x818369, 8)` | Direct copy/assignment of a value |
| 39 | `0x3ac340` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x3ac340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x234, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3ac344` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003a, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3ac344` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x3ac344` | **COPY** | `(unique, 0x1000003a, 8)` | `(const, 0x81835b, 8)` | Direct copy/assignment of a value |
| 44 | `0x3ac348` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000042, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x3ac348` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x3ac348` | **COPY** | `(unique, 0x10000042, 8)` | `(const, 0x818362, 8)` | Direct copy/assignment of a value |
| 47 | `0x3ac34c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000032, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3ac34c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 49 | `0x3ac34c` | **COPY** | `(unique, 0x10000032, 8)` | `(const, 0x818354, 8)` | Direct copy/assignment of a value |
| 50 | `0x3ac350` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4068, 4)` | Integer addition |
| 51 | `0x3ac350` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x3ac354` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4090, 4)` | Integer addition |
| 53 | `0x3ac354` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x3ac358` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 55 | `0x3ac35c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 56 | `0x3ac360` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4080, 4)` | Integer subtraction |
| 57 | `0x3ac360` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x3ac364` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4008, 4)` | Integer subtraction |
| 59 | `0x3ac364` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x3ac368` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x3ac368` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 62 | `0x3ac368` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3ac368` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x79a00, 4), (register, 0x4068, 4)` | Unsigned integer division |
| 64 | `0x3ac368` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3ac368` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x3ac36c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (register, 0x4090, 4)` | Unsigned integer less-than (<) |
| 67 | `0x3ac370` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x3ac370` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4090, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x3ac370` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3ac370` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x79a00, 4), (register, 0x4090, 4)` | Unsigned integer division |
| 71 | `0x3ac370` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3ac370` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x3ac374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x82b00, 4)` | Store value to memory address |
| 74 | `0x3ac374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x23c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3ac378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x82b00, 4)` | Store value to memory address |
| 76 | `0x3ac378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3ac37c` | **CBRANCH** | `` | `(ram, 0x3ac328, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3ac380` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (register, 0x4068, 4)` | Unsigned integer less-than (<) |
| 79 | `0x3ac384` | **CBRANCH** | `` | `(ram, 0x3ac328, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3ac38c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x3ac38c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3ac390` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 83 | `0x3ac394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 84 | `0x3ac394` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x22f00, 1), (unique, 0x22f00, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3ac394` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3ac3a0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 1), (const, 0x7, 1)` | Unsigned integer less-than (<) |
| 87 | `0x3ac3a0` | **CBRANCH** | `` | `(ram, 0x3ac3d0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3ac3a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x3ac3a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3ac3a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 91 | `0x3ac3a8` | **CBRANCH** | `` | `(ram, 0x3ac2ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3ac3ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 93 | `0x3ac3ac` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x3ac3ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a1, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3ac3b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x3ac3b0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 97 | `0x3ac3b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3ac3b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x3ac3b4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 100 | `0x3ac3b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3ac3b8` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer multiplication |
| 102 | `0x3ac3bc` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 103 | `0x3ac3bc` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x3ac3c0` | **CBRANCH** | `` | `(ram, 0x3ac3e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 105 | `0x3ac3c4` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 106 | `0x3ac3c8` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer multiplication |
| 107 | `0x3ac3cc` | **BRANCH** | `` | `(ram, 0x3ac3ec, 1)` | Unconditional jump to target address |
| 108 | `0x3ac3dc` | **CALL** | `` | `(ram, 0x3a91ac, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 109 | `0x3ac3dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 110 | `0x3ac3e4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer multiplication |
| 111 | `0x3ac3e4` | **INT_ADD** | `(register, 0x4048, 8)` | `(unique, 0x51700, 8), (const, 0x7, 8)` | Integer addition |
| 112 | `0x3ac3e8` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 113 | `0x3ac3ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 114 | `0x3ac3ec` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3ac3f8` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4040, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 116 | `0x3ac3f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_DIV | Unsigned integer division |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 107 | 608 | 501 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 9 | 23 | 14 |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 148 | 177 | 29 |
| uVar4 | (unique, 0x79a00, 4) | ? | — | 150 | 169 | 19 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 116 | 572 | 456 |
| png_ptr | (register, 0x4000, 8) | ? | — | 256 | 650 | 394 |
| uVar6 | (unique, 0x82b00, 4) | ? | — | 174 | 378 | 204 |
| uVar6 | (unique, 0x82b00, 4) | ? | — | 166 | 378 | 212 |
| uVar6 | (unique, 0x82b00, 4) | ? | — | 169 | 378 | 209 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 172 | 381 | 209 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 152 | 381 | 229 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 155 | 381 | 226 |
| uVar8 | (register, 0x4048, 8) | ? | — | 239 | 484 | 245 |
| uVar8 | (register, 0x4048, 8) | ? | — | 234 | 484 | 250 |
| uVar8 | (register, 0x4048, 8) | ? | — | 252 | 484 | 232 |
| uVar8 | (register, 0x4050, 8) | ? | — | 220 | 488 | 268 |
| bVar7 | (unique, 0x22f00, 1) | ? | — | 98 | 657 | 559 |
| bVar7 | (unique, 0x22f00, 1) | ? | — | 590 | 595 | 5 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 44 | 584 | 540 |
| bVar7 | (register, 0x4040, 1) | ? | — | 191 | 590 | 399 |
| bVar7 | (register, 0x4040, 1) | ? | — | 584 | 586 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (unique, 0x82b00, 4) | 0x3ac370 | STORE@0x3ac378 |
| uVar5 | (unique, 0x82b00, 4) | 0x3ac368 | STORE@0x3ac374 |
| uVar8 | (register, 0x4048, 8) | 0x3ac3ec | INT_ADD@0x3ac3ec |
| bVar7 | (register, 0x4040, 1) | 0x3ac394 | STORE@0x3ac394, INT_LESS@0x3ac3a0 |
| bVar7 | (register, 0x4040, 1) | 0x3ac328 | INT_ADD@0x3ac328 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 74

## Decompiler AST

Nodes: 256 | Edges: 255

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ac2d4 | — |
| block_1 | BlockNode | B1 | 0x3ac2ec | — |
| block_2 | BlockNode | B2 | 0x3ac2f0 | — |
| block_3 | BlockNode | B3 | 0x3ac2f8 | — |
| block_4 | BlockNode | B4 | 0x3ac38c | — |
| block_5 | BlockNode | B5 | 0x3ac304 | — |
| block_6 | BlockNode | B6 | 0x3ac328 | — |
| block_7 | BlockNode | B7 | 0x3ac338 | — |
| block_8 | BlockNode | B8 | 0x3ac368 | — |
| block_9 | BlockNode | B9 | 0x3ac368 | — |
| block_10 | BlockNode | B10 | 0x3ac370 | — |
| block_11 | BlockNode | B11 | 0x3ac370 | — |
| block_12 | BlockNode | B12 | 0x3ac380 | — |
| block_13 | BlockNode | B13 | 0x3ac394 | — |
| block_14 | BlockNode | B14 | 0x3ac3a4 | — |
| block_15 | BlockNode | B15 | 0x3ac3ac | — |
| block_16 | BlockNode | B16 | 0x3ac3e0 | — |
| block_17 | BlockNode | B17 | 0x3ac3c4 | — |
| block_18 | BlockNode | B18 | 0x3ac3ec | — |
| block_19 | BlockNode | B19 | 0x3ac2ec | — |
| block_20 | BlockNode | B20 | 0x3ac3d0 | — |
| stmt_0 | StmtNode | load | 0x3ac2d4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ac2d4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24c, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3ac2d8 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ac2d8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ac2dc | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ac2e0 | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | store | 0x3ac2e4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ac2e4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24c, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3ac2e8 | 8 |
| expr_17 | ExprNode | None (ram, 0x3ac2f0, 1), (register, 0x105, 1) | — | — |
| stmt_18 | StmtNode | return | 0x3ac2ec | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | return | 0x3ac2ec | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3ac2f0 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ac2f0 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ac2f4 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x3ac2f4 | 14 |
| expr_29 | ExprNode | None (ram, 0x3ac3d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | load | 0x3ac2f8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000db, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ac2f8 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ac2f8 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000db, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | store | 0x3ac2fc | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ac2fc | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ac300 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002b, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x3ac300 | 21 |
| expr_43 | ExprNode | None (ram, 0x3ac38c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ac300 | 22 |
| expr_45 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ac300 | 23 |
| expr_47 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x1000002a, 1), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | load | 0x3ac304 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ac304 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29d, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ac328 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 1) (unique, 0x4a100, 1), (unique, 0x22f00, 1), (unique, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x3ac328 | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 1) (register, 0x4040, 1), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ac32c | 28 |
| expr_57 | ExprNode | (register, 0x4070, 8) (unique, 0x22f00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ac32c | 29 |
| expr_59 | ExprNode | (register, 0x4070, 8) (unique, 0x22f00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ac32c | 30 |
| expr_61 | ExprNode | (register, 0x4070, 8) (unique, 0x22f00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ac32c | 31 |
| expr_63 | ExprNode | (register, 0x4070, 8) (unique, 0x22f00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ac334 | 32 |
| expr_65 | ExprNode | (unique, 0x1d00, 1) (const, 0x6, 1), (unique, 0x22f00, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x3ac334 | 33 |
| expr_67 | ExprNode | None (ram, 0x3ac394, 1), (unique, 0x1d00, 1) | — | — |
| stmt_68 | StmtNode | load | 0x3ac338 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ac338 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ac33c | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004a, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | load | 0x3ac33c | 37 |
| expr_75 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ac33c | 38 |
| expr_77 | ExprNode | (unique, 0x1000004a, 8) (const, 0x818369, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3ac340 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ac340 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x234, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ac344 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003a, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | load | 0x3ac344 | 42 |
| expr_85 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ac344 | 43 |
| expr_87 | ExprNode | (unique, 0x1000003a, 8) (const, 0x81835b, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ac348 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000042, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_90 | StmtNode | load | 0x3ac348 | 45 |
| expr_91 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ac348 | 46 |
| expr_93 | ExprNode | (unique, 0x10000042, 8) (const, 0x818362, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ac34c | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000032, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_96 | StmtNode | load | 0x3ac34c | 48 |
| expr_97 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ac34c | 49 |
| expr_99 | ExprNode | (unique, 0x10000032, 8) (const, 0x818354, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ac350 | 50 |
| expr_101 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4068, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ac350 | 51 |
| expr_103 | ExprNode | (register, 0x4068, 4) (unique, 0x4a300, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ac354 | 52 |
| expr_105 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4090, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ac354 | 53 |
| expr_107 | ExprNode | (register, 0x4090, 4) (unique, 0x4a300, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ac358 | 54 |
| expr_109 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ac35c | 55 |
| expr_111 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ac360 | 56 |
| expr_113 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (register, 0x4080, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ac360 | 57 |
| expr_115 | ExprNode | (register, 0x4080, 4) (unique, 0x4a300, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ac364 | 58 |
| expr_117 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (register, 0x4008, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ac364 | 59 |
| expr_119 | ExprNode | (register, 0x4008, 4) (unique, 0x4a300, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ac368 | 60 |
| expr_121 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ac368 | 61 |
| expr_123 | ExprNode | (unique, 0x82c00, 1) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x3ac368 | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ac368 | 63 |
| expr_127 | ExprNode | (unique, 0x82b00, 4) (unique, 0x79a00, 4), (register, 0x4068, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ac368 | 64 |
| expr_129 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ac368 | 65 |
| expr_131 | ExprNode | (register, 0x4068, 4) (unique, 0x4a300, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ac36c | 66 |
| expr_133 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (register, 0x4090, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ac370 | 67 |
| expr_135 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ac370 | 68 |
| expr_137 | ExprNode | (unique, 0x82c00, 1) (register, 0x4090, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x3ac370 | 69 |
| expr_139 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ac370 | 70 |
| expr_141 | ExprNode | (unique, 0x82b00, 4) (unique, 0x79a00, 4), (register, 0x4090, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ac370 | 71 |
| expr_143 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ac370 | 72 |
| expr_145 | ExprNode | (register, 0x4090, 4) (unique, 0x4a300, 1) | — | — |
| stmt_146 | StmtNode | store | 0x3ac374 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x82b00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ac374 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x23c, 8) | — | — |
| stmt_150 | StmtNode | store | 0x3ac378 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x82b00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ac378 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x3ac37c | 77 |
| expr_155 | ExprNode | None (ram, 0x3ac328, 1), (register, 0x105, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ac380 | 78 |
| expr_157 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (register, 0x4068, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x3ac384 | 79 |
| expr_159 | ExprNode | None (ram, 0x3ac328, 1), (register, 0x105, 1) | — | — |
| stmt_160 | StmtNode | load | 0x3ac38c | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ac38c | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29d, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ac390 | 82 |
| expr_165 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | store | 0x3ac394 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ac394 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 1) (unique, 0x22f00, 1), (unique, 0x22f00, 1), (unique, 0x... | — | — |
| stmt_170 | StmtNode | assignment | 0x3ac394 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29d, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ac3a0 | 86 |
| expr_173 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 1), (const, 0x7, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x3ac3a0 | 87 |
| expr_175 | ExprNode | None (ram, 0x3ac3d0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_176 | StmtNode | load | 0x3ac3a4 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ac3a4 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ac3a8 | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x3ac3a8 | 91 |
| expr_183 | ExprNode | None (ram, 0x3ac2ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | load | 0x3ac3ac | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ac3ac | 93 |
| expr_187 | ExprNode | (register, 0x4050, 8) (unique, 0x4a100, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ac3ac | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a1, 8) | — | — |
| stmt_190 | StmtNode | load | 0x3ac3b0 | 95 |
| expr_191 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ac3b0 | 96 |
| expr_193 | ExprNode | (register, 0x4058, 8) (unique, 0x4a100, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ac3b0 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a4, 8) | — | — |
| stmt_196 | StmtNode | load | 0x3ac3b4 | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ac3b4 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ac3b4 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ac3b8 | 101 |
| expr_203 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4058, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ac3bc | 102 |
| expr_205 | ExprNode | (register, 0x105, 1) (register, 0x4050, 4), (const, 0x8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ac3bc | 103 |
| expr_207 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x3ac3c0 | 104 |
| expr_209 | ExprNode | None (ram, 0x3ac3e0, 1), (register, 0x105, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ac3c4 | 105 |
| expr_211 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x3, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ac3c8 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x3ac3cc | 107 |
| expr_215 | ExprNode | None (ram, 0x3ac3ec, 1) | — | — |
| stmt_216 | StmtNode | call | 0x3ac3dc | 108 |
| expr_217 | ExprNode | None (ram, 0x3a91ac, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x0,... | — | — |
| stmt_218 | StmtNode | return | 0x3ac3dc | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ac3e4 | 110 |
| expr_221 | ExprNode | (unique, 0x51700, 8) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ac3e4 | 111 |
| expr_223 | ExprNode | (register, 0x4048, 8) (unique, 0x51700, 8), (const, 0x7, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ac3e8 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ac3ec | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ac3ec | 114 |
| expr_229 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_230 | StmtNode | call | 0x3ac3f8 | 115 |
| expr_231 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4040, 8), (const, 0x0, 4), (unique, 0x2... | — | — |
| stmt_232 | StmtNode | return | 0x3ac3f8 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ac2d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3ac2d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 2 | 0x3ac2d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x3ac2d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 4 | 0x3ac2dc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 5 | 0x3ac2e0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 6 | 0x3ac2e4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 7 | 0x3ac2e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 8 | 0x3ac2e8 | if ((register, 0x105, 1)) goto (ram, 0x3ac2f0, 1) |  | (ram, 0x3ac2f0, 1), (register, 0x105, 1) | inferred |
| 9 | 0x3ac2ec | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x3ac2ec | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x3ac2f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x3ac2f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29c, 8) | inferred |
| 13 | 0x3ac2f4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x3ac2f4 | if ((unique, 0x31500, 1)) goto (ram, 0x3ac3d0, 1) |  | (ram, 0x3ac3d0, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x3ac2f8 | (unique, 0x100000db, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000db, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x3ac2f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 17 | 0x3ac2f8 | (unique, 0x4a100, 1) = subpiece((unique, 0x100000db, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000db, 4), (const, 0x0, 4) | inferred |
| 18 | 0x3ac2fc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 19 | 0x3ac2fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 20 | 0x3ac300 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002b, 1), (const, 0x0, 1) | inferred |
| 21 | 0x3ac300 | if ((unique, 0x30c00, 1)) goto (ram, 0x3ac38c, 1) |  | (ram, 0x3ac38c, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x3ac300 | (unique, 0x1000002a, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000002a, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 23 | 0x3ac300 | (unique, 0x1000002b, 1) = int_and((unique, 0x1000002a, 1), (const, 0x1, 1)) | (unique, 0x1000002b, 1) | (unique, 0x1000002a, 1), (const, 0x1, 1) | inferred |
| 24 | 0x3ac304 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x3ac304 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 26 | 0x3ac328 | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (unique, 0x22f00, 1), (unique, 0x22f00, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (unique, 0x22f00, 1), (unique, 0x22f00, 1) | inferred |
| 27 | 0x3ac328 | (unique, 0x22f00, 1) = (register, 0x4040, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4040, 1), (const, 0x1, 1) | exact |
| 28 | 0x3ac32c | (register, 0x4070, 8) = int_zext((unique, 0x22f00, 1)) | (register, 0x4070, 8) | (unique, 0x22f00, 1) | inferred |
| 29 | 0x3ac32c | (register, 0x4070, 8) = int_zext((unique, 0x22f00, 1)) | (register, 0x4070, 8) | (unique, 0x22f00, 1) | inferred |
| 30 | 0x3ac32c | (register, 0x4070, 8) = int_zext((unique, 0x22f00, 1)) | (register, 0x4070, 8) | (unique, 0x22f00, 1) | inferred |
| 31 | 0x3ac32c | (register, 0x4070, 8) = int_zext((unique, 0x22f00, 1)) | (register, 0x4070, 8) | (unique, 0x22f00, 1) | inferred |
| 32 | 0x3ac334 | (unique, 0x1d00, 1) = int_less((const, 0x6, 1), (unique, 0x22f00, 1)) | (unique, 0x1d00, 1) | (const, 0x6, 1), (unique, 0x22f00, 1) | inferred |
| 33 | 0x3ac334 | if ((unique, 0x1d00, 1)) goto (ram, 0x3ac394, 1) |  | (ram, 0x3ac394, 1), (unique, 0x1d00, 1) | inferred |
| 34 | 0x3ac338 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x3ac338 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 36 | 0x3ac33c | (unique, 0xe300, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004a, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 37 | 0x3ac33c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x3ac33c | (unique, 0x1000004a, 8) = copy((const, 0x818369, 8)) | (unique, 0x1000004a, 8) | (const, 0x818369, 8) | inferred |
| 39 | 0x3ac340 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x3ac340 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x234, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x234, 8) | inferred |
| 41 | 0x3ac344 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003a, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003a, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 42 | 0x3ac344 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x3ac344 | (unique, 0x1000003a, 8) = copy((const, 0x81835b, 8)) | (unique, 0x1000003a, 8) | (const, 0x81835b, 8) | inferred |
| 44 | 0x3ac348 | (unique, 0xe300, 8) = ptradd((unique, 0x10000042, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000042, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 45 | 0x3ac348 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x3ac348 | (unique, 0x10000042, 8) = copy((const, 0x818362, 8)) | (unique, 0x10000042, 8) | (const, 0x818362, 8) | inferred |
| 47 | 0x3ac34c | (unique, 0xe300, 8) = ptradd((unique, 0x10000032, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000032, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 48 | 0x3ac34c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 49 | 0x3ac34c | (unique, 0x10000032, 8) = copy((const, 0x818354, 8)) | (unique, 0x10000032, 8) | (const, 0x818354, 8) | inferred |
| 50 | 0x3ac350 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4068, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4068, 4) | exact |
| 51 | 0x3ac350 | (register, 0x4068, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4068, 4) | (unique, 0x4a300, 1) | inferred |
| 52 | 0x3ac354 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4090, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4090, 4) | exact |
| 53 | 0x3ac354 | (register, 0x4090, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4090, 4) | (unique, 0x4a300, 1) | inferred |
| 54 | 0x3ac358 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 55 | 0x3ac35c | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 56 | 0x3ac360 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4080, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4080, 4) | exact |
| 57 | 0x3ac360 | (register, 0x4080, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4080, 4) | (unique, 0x4a300, 1) | inferred |
| 58 | 0x3ac364 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4008, 4) | exact |
| 59 | 0x3ac364 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 60 | 0x3ac368 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 61 | 0x3ac368 | (unique, 0x82c00, 1) = int_notequal((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 62 | 0x3ac368 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 63 | 0x3ac368 | (unique, 0x82b00, 4) = int_div((unique, 0x79a00, 4), (register, 0x4068, 4)) | (unique, 0x82b00, 4) | (unique, 0x79a00, 4), (register, 0x4068, 4) | inferred |
| 64 | 0x3ac368 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 65 | 0x3ac368 | (register, 0x4068, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4068, 4) | (unique, 0x4a300, 1) | inferred |
| 66 | 0x3ac36c | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (register, 0x4090, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (register, 0x4090, 4) | inferred |
| 67 | 0x3ac370 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x3ac370 | (unique, 0x82c00, 1) = int_notequal((register, 0x4090, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4090, 4), (const, 0x0, 4) | inferred |
| 69 | 0x3ac370 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 70 | 0x3ac370 | (unique, 0x82b00, 4) = int_div((unique, 0x79a00, 4), (register, 0x4090, 4)) | (unique, 0x82b00, 4) | (unique, 0x79a00, 4), (register, 0x4090, 4) | inferred |
| 71 | 0x3ac370 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 72 | 0x3ac370 | (register, 0x4090, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4090, 4) | (unique, 0x4a300, 1) | inferred |
| 73 | 0x3ac374 | *((unique, 0xc000, 8)) = (unique, 0x82b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x82b00, 4) | exact |
| 74 | 0x3ac374 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x23c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x23c, 8) | inferred |
| 75 | 0x3ac378 | *((unique, 0xc000, 8)) = (unique, 0x82b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x82b00, 4) | exact |
| 76 | 0x3ac378 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 77 | 0x3ac37c | if ((register, 0x105, 1)) goto (ram, 0x3ac328, 1) |  | (ram, 0x3ac328, 1), (register, 0x105, 1) | inferred |
| 78 | 0x3ac380 | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (register, 0x4068, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (register, 0x4068, 4) | inferred |
| 79 | 0x3ac384 | if ((register, 0x105, 1)) goto (ram, 0x3ac328, 1) |  | (ram, 0x3ac328, 1), (register, 0x105, 1) | inferred |
| 80 | 0x3ac38c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x3ac38c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 82 | 0x3ac390 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 83 | 0x3ac394 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 84 | 0x3ac394 | (register, 0x4040, 1) = phi((unique, 0x22f00, 1), (unique, 0x22f00, 1), (unique, 0x22f00, 1)) | (register, 0x4040, 1) | (unique, 0x22f00, 1), (unique, 0x22f00, 1), (unique, 0x22f00, 1) | inferred |
| 85 | 0x3ac394 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 86 | 0x3ac3a0 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 1), (const, 0x7, 1)) | (unique, 0x1d00, 1) | (register, 0x4040, 1), (const, 0x7, 1) | inferred |
| 87 | 0x3ac3a0 | if ((unique, 0x1d00, 1)) goto (ram, 0x3ac3d0, 1) |  | (ram, 0x3ac3d0, 1), (unique, 0x1d00, 1) | inferred |
| 88 | 0x3ac3a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x3ac3a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 90 | 0x3ac3a8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 91 | 0x3ac3a8 | if ((unique, 0x31600, 1)) goto (ram, 0x3ac2ec, 1) |  | (ram, 0x3ac2ec, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x3ac3ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 93 | 0x3ac3ac | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 94 | 0x3ac3ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a1, 8) | inferred |
| 95 | 0x3ac3b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x3ac3b0 | (register, 0x4058, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 8) | (unique, 0x4a100, 1) | inferred |
| 97 | 0x3ac3b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a4, 8) | inferred |
| 98 | 0x3ac3b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x3ac3b4 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 100 | 0x3ac3b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 101 | 0x3ac3b8 | (register, 0x4050, 8) = int_mult((register, 0x4050, 8), (register, 0x4058, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4058, 8) | inferred |
| 102 | 0x3ac3bc | (register, 0x105, 1) = int_less((register, 0x4050, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (register, 0x4050, 4), (const, 0x8, 4) | inferred |
| 103 | 0x3ac3bc | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 104 | 0x3ac3c0 | if ((register, 0x105, 1)) goto (ram, 0x3ac3e0, 1) |  | (ram, 0x3ac3e0, 1), (register, 0x105, 1) | inferred |
| 105 | 0x3ac3c4 | (register, 0x4050, 8) = int_right((register, 0x4050, 8), (const, 0x3, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x3, 8) | inferred |
| 106 | 0x3ac3c8 | (register, 0x4048, 8) = int_mult((register, 0x4050, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 107 | 0x3ac3cc | branch((ram, 0x3ac3ec, 1)) |  | (ram, 0x3ac3ec, 1) | inferred |
| 108 | 0x3ac3dc | (ram, 0x3a91ac, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x4, 4)) |  | (ram, 0x3a91ac, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 109 | 0x3ac3dc | return  |  | (const, 0x0, 8) | inferred |
| 110 | 0x3ac3e4 | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (register, 0x4048, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 111 | 0x3ac3e4 | (register, 0x4048, 8) = (unique, 0x51700, 8) + (const, 0x7, 8) | (register, 0x4048, 8) | (unique, 0x51700, 8), (const, 0x7, 8) | exact |
| 112 | 0x3ac3e8 | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 113 | 0x3ac3ec | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 114 | 0x3ac3ec | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 115 | 0x3ac3f8 | (ram, 0x31fff0, 8)((register, 0x4040, 8), (const, 0x0, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4040, 8), (const, 0x0, 4), (unique... | inferred |
| 116 | 0x3ac3f8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x3ac2d4\n0x3ac2e8"]
    BB1["Block 1\n0x3ac2ec\n0x3ac2ec"]
    BB2["Block 2\n0x3ac2f0\n0x3ac2f4"]
    BB3["Block 3\n0x3ac2f8\n0x3ac300"]
    BB4["Block 4\n0x3ac38c\n0x3ac390"]
    BB5["Block 5\n0x3ac304\n0x3ac324"]
    BB6["Block 6\n0x3ac328\n0x3ac334"]
    BB7["Block 7\n0x3ac338\n0x3ac368"]
    BB8["Block 8\n0x3ac368\n0x3ac368"]
    BB9["Block 9\n0x3ac368\n0x3ac370"]
    BB10["Block 10\n0x3ac370\n0x3ac370"]
    BB11["Block 11\n0x3ac370\n0x3ac37c"]
    BB12["Block 12\n0x3ac380\n0x3ac384"]
    BB13["Block 13\n0x3ac394\n0x3ac3a0"]
    BB14["Block 14\n0x3ac3a4\n0x3ac3a8"]
    BB15["Block 15\n0x3ac3ac\n0x3ac3c0"]
    BB16["Block 16\n0x3ac3e0\n0x3ac3e8"]
    BB17["Block 17\n0x3ac3c4\n0x3ac3cc"]
    BB18["Block 18\n0x3ac3ec\n0x3ac3f8"]
    BB19["Block 19\n0x3ac2ec\n0x3ac2ec"]
    BB20["Block 20\n0x3ac3d0\n0x3ac3dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB19
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB13
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB6
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB6
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ac2d4 | 0x3ac2e8 | 0 | 2 |
| 1 | 0x3ac2ec | 0x3ac2ec | 1 | 0 |
| 2 | 0x3ac2f0 | 0x3ac2f4 | 1 | 2 |
| 3 | 0x3ac2f8 | 0x3ac300 | 1 | 2 |
| 4 | 0x3ac38c | 0x3ac390 | 1 | 1 |
| 5 | 0x3ac304 | 0x3ac324 | 1 | 1 |
| 6 | 0x3ac328 | 0x3ac334 | 3 | 2 |
| 7 | 0x3ac338 | 0x3ac368 | 1 | 2 |
| 8 | 0x3ac368 | 0x3ac368 | 1 | 1 |
| 9 | 0x3ac368 | 0x3ac370 | 2 | 2 |
| 10 | 0x3ac370 | 0x3ac370 | 1 | 1 |
| 11 | 0x3ac370 | 0x3ac37c | 2 | 2 |
| 12 | 0x3ac380 | 0x3ac384 | 1 | 2 |
| 13 | 0x3ac394 | 0x3ac3a0 | 3 | 2 |
| 14 | 0x3ac3a4 | 0x3ac3a8 | 1 | 2 |
| 15 | 0x3ac3ac | 0x3ac3c0 | 1 | 2 |
| 16 | 0x3ac3e0 | 0x3ac3e8 | 1 | 1 |
| 17 | 0x3ac3c4 | 0x3ac3cc | 1 | 1 |
| 18 | 0x3ac3ec | 0x3ac3f8 | 2 | 0 |
| 19 | 0x3ac2ec | 0x3ac2ec | 1 | 0 |
| 20 | 0x3ac3d0 | 0x3ac3dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x3ac2d4\n0x3ac2eb"]
    BB1["Block 1\n0x3ac2ec\n0x3ac2ef"]
    BB2["Block 2\n0x3ac2f0\n0x3ac2f7"]
    BB3["Block 3\n0x3ac2f8\n0x3ac303"]
    BB4["Block 4\n0x3ac304\n0x3ac327"]
    BB5["Block 5\n0x3ac328\n0x3ac337"]
    BB6["Block 6\n0x3ac338\n0x3ac37f"]
    BB7["Block 7\n0x3ac380\n0x3ac387"]
    BB8["Block 8\n0x3ac388\n0x3ac38b"]
    BB9["Block 9\n0x3ac38c\n0x3ac393"]
    BB10["Block 10\n0x3ac394\n0x3ac3a3"]
    BB11["Block 11\n0x3ac3a4\n0x3ac3ab"]
    BB12["Block 12\n0x3ac3ac\n0x3ac3c3"]
    BB13["Block 13\n0x3ac3c4\n0x3ac3cf"]
    BB14["Block 14\n0x3ac3d0\n0x3ac3df"]
    BB15["Block 15\n0x3ac3e0\n0x3ac3eb"]
    BB16["Block 16\n0x3ac3ec\n0x3ac3fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ac2d4 | 0x3ac2eb | 6 |
| 1 | 0x3ac2ec | 0x3ac2ef | 1 |
| 2 | 0x3ac2f0 | 0x3ac2f7 | 2 |
| 3 | 0x3ac2f8 | 0x3ac303 | 3 |
| 4 | 0x3ac304 | 0x3ac327 | 9 |
| 5 | 0x3ac328 | 0x3ac337 | 4 |
| 6 | 0x3ac338 | 0x3ac37f | 18 |
| 7 | 0x3ac380 | 0x3ac387 | 2 |
| 8 | 0x3ac388 | 0x3ac38b | 1 |
| 9 | 0x3ac38c | 0x3ac393 | 2 |
| 10 | 0x3ac394 | 0x3ac3a3 | 4 |
| 11 | 0x3ac3a4 | 0x3ac3ab | 2 |
| 12 | 0x3ac3ac | 0x3ac3c3 | 6 |
| 13 | 0x3ac3c4 | 0x3ac3cf | 3 |
| 14 | 0x3ac3d0 | 0x3ac3df | 4 |
| 15 | 0x3ac3e0 | 0x3ac3eb | 3 |
| 16 | 0x3ac3ec | 0x3ac3fb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 6 | 7 |
| 11 | 12 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3a91ac, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_finish_row["png_write_finish_row"]
    png_write_finish_row_caller["png_write_finish_row"]
    png_write_finish_row_caller --> png_write_finish_row
    png_write_find_filter_caller["png_write_find_filter"]
    png_write_find_filter_caller --> png_write_finish_row
    png_compress_IDAT_callee["png_compress_IDAT"]
    png_write_finish_row -->|"call"| png_compress_IDAT_callee
    memset_callee["memset"]
    png_write_finish_row -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_finish_row` | `—` | `0x31d030` |
| `png_write_find_filter` | `—` | `0x3ac6c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_compress_IDAT` | `—` | `0x3a91ac` | `0x3ac3dc` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3ac3f8` | No | Yes | memset |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f8c8` | — | — | DATA | No | Yes |
| `0x31d03c` | png_write_finish_row | — | COMPUTED_CALL | Yes | Yes |
| `0x86a8f8` | — | — | INDIRECTION | No | Yes |
| `0x896de0` | — | — | DATA | No | Yes |
| `0x3ad458` | png_write_find_filter | — | UNCONDITIONAL_CALL | Yes | Yes |
