# Function: `png_read_finish_row`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a22d8` |
| **Signature** | `void png_read_finish_row(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x3a22d8` .. `0x3a2447` |

## Function Metadata

**Comment:**

pngrutil.c:4306
DWARF DIE: 17e0df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a22d8
 * Signature: void png_read_finish_row(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: png_read_IDAT_data @ 0x3a1ff8 | (global)
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* pngrutil.c:4306
   DWARF DIE: 17e0df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_read_finish_row(png_structrp png_ptr)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = png_ptr->row_number + 1;
  png_ptr->row_number = uVar7;
  if (png_ptr->num_rows <= uVar7) {
    if (png_ptr->interlaced != '\0') {
      png_ptr->row_number = 0;
      memset(png_ptr->prev_row,0,png_ptr->rowbytes + 1);
      uVar7 = png_ptr->pass + 1;
      png_ptr->pass = (png_byte)uVar7;
      if ((uVar7 & 0xff) < 7) {
        do {
          uVar7 = uVar7 & 0xff;
          bVar1 = "\b\b\x04\x04\x02\x02\x01"[uVar7];
          uVar3 = ((png_ptr->width - 1) + (uint)bVar1) - (uint)""[uVar7];
          uVar6 = (uint)bVar1;
          if ((png_ptr->transformations >> 1 & 1) != 0) {
LAB_003a2434:
            uVar7 = 0;
            if (uVar6 != 0) {
              uVar7 = uVar3 / uVar6;
            }
            png_ptr->iwidth = uVar7;
            return;
          }
          bVar2 = "\b\b\b\x04\x04\x02\x02"[uVar7];
          uVar4 = (png_ptr->height + (uint)bVar2 + -1) - (uint)""[uVar7];
          uVar5 = 0;
          if (bVar2 != 0) {
            uVar5 = uVar4 / bVar2;
          }
          png_ptr->num_rows = uVar5;
          if ((bVar2 <= uVar4) && (bVar1 <= uVar3)) goto LAB_003a2434;
          uVar7 = uVar7 + 1;
          png_ptr->pass = (png_byte)uVar7;
        } while ((uVar7 & 0xff) < 7);
        uVar7 = 0;
        if (uVar6 != 0) {
          uVar7 = uVar3 / uVar6;
        }
        png_ptr->iwidth = uVar7;
      }
    }
                    /* Begin: inline void png_read_finish_IDAT(png_structrp png_ptr) */
    if (((byte)png_ptr->flags >> 3 & 1) == 0) {
      png_read_IDAT_data(png_ptr,(png_bytep)0x0,0);
      uVar7 = png_ptr->flags;
      (png_ptr->zstream).next_out = (Bytef *)0x0;
      if ((uVar7 >> 3 & 1) == 0) {
        png_ptr->flags = uVar7 | 8;
        png_ptr->mode = png_ptr->mode | 8;
      }
    }
    if (png_ptr->zowner == 0x49444154) {
      (png_ptr->zstream).next_in = (Bytef *)0x0;
      (png_ptr->zstream).avail_in = 0;
      png_ptr->zowner = 0;
      png_crc_finish(png_ptr,png_ptr->idat_size);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a22e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3a22e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3a22ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x3a22ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3a22f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 5 | `0x3a22f4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 6 | `0x3a22f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 7 | `0x3a22f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3a22fc` | **CBRANCH** | `` | `(ram, 0x3a243c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3a2300` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x3a2300` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3a2304` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x3a2304` | **CBRANCH** | `` | `(ram, 0x3a23c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3a2308` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x3a2308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x240, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3a230c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x3a230c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3a2314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x3a2314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3a2318` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 20 | `0x3a231c` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 21 | `0x3a2320` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x3a2320` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3a2324` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x3a2324` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x3a2328` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 26 | `0x3a2330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 27 | `0x3a2330` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x3a2330` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3a2334` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 30 | `0x3a2334` | **CBRANCH** | `` | `(ram, 0x3a23c8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3a2338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x3a2338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3a233c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x3a233c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3a235c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 36 | `0x3a2364` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4080, 4), (const, 0xff, 4)` | Bitwise AND |
| 37 | `0x3a2364` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3a2364` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x3a2364` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x3a2364` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x3a2364` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x3a2368` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005b, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3a2368` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x3a2368` | **COPY** | `(unique, 0x1000005b, 8)` | `(const, 0x817389, 8)` | Direct copy/assignment of a value |
| 45 | `0x3a236c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000053, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x3a236c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 47 | `0x3a236c` | **COPY** | `(unique, 0x10000053, 8)` | `(const, 0x817382, 8)` | Direct copy/assignment of a value |
| 48 | `0x3a2370` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x78c00, 4), (register, 0x4070, 4)` | Integer addition |
| 49 | `0x3a2370` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x3a2374` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (register, 0x4078, 4)` | Integer subtraction |
| 51 | `0x3a2374` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x3a2378` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x3a2378` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 54 | `0x3a2378` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x3a2378` | **CBRANCH** | `` | `(ram, 0x3a2434, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3a2378` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x3a237c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x3a237c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x234, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3a2380` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004b, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x3a2380` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 61 | `0x3a2380` | **COPY** | `(unique, 0x1000004b, 8)` | `(const, 0x81737b, 8)` | Direct copy/assignment of a value |
| 62 | `0x3a2384` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000043, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3a2384` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 64 | `0x3a2384` | **COPY** | `(unique, 0x10000043, 8)` | `(const, 0x817374, 8)` | Direct copy/assignment of a value |
| 65 | `0x3a2388` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4090, 4)` | Integer addition |
| 66 | `0x3a2388` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x3a238c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 68 | `0x3a2390` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4000, 4)` | Integer subtraction |
| 69 | `0x3a2390` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x3a2394` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x3a2394` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4090, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x3a2394` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3a2394` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x79a00, 4), (register, 0x4090, 4)` | Unsigned integer division |
| 74 | `0x3a2394` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3a2394` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x3a2398` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4090, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 77 | `0x3a239c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x82b00, 4)` | Store value to memory address |
| 78 | `0x3a239c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3a23a0` | **CBRANCH** | `` | `(ram, 0x3a23ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3a23a4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4070, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 81 | `0x3a23a8` | **CBRANCH** | `` | `(ram, 0x3a2434, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3a23ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 83 | `0x3a23b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 84 | `0x3a23b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 85 | `0x3a23b8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x3a23b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3a23bc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x24300, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 88 | `0x3a23bc` | **CBRANCH** | `` | `(ram, 0x3a2364, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 89 | `0x3a23c0` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x3a23c0` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 91 | `0x3a23c0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3a23c0` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x79a00, 4), (register, 0x4070, 4)` | Unsigned integer division |
| 93 | `0x3a23c0` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3a23c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x82b00, 4)` | Store value to memory address |
| 95 | `0x3a23c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x248, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3a23c8` | **LOAD** | `(unique, 0x10000163, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x3a23c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3a23c8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000163, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x3a23cc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000038, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 100 | `0x3a23cc` | **CBRANCH** | `` | `(ram, 0x3a2400, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x3a23cc` | **INT_RIGHT** | `(unique, 0x10000037, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 102 | `0x3a23cc` | **INT_AND** | `(unique, 0x10000038, 1)` | `(unique, 0x10000037, 1), (const, 0x1, 1)` | Bitwise AND |
| 103 | `0x3a23dc` | **CALL** | `` | `(ram, 0x3a1ff8, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 104 | `0x3a23e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x3a23e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3a23e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 107 | `0x3a23e4` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3a23e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000eb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3a23e8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 110 | `0x3a23e8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 111 | `0x3a23e8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 112 | `0x3a23e8` | **CBRANCH** | `` | `(ram, 0x3a2400, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 113 | `0x3a23ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x3a23ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3a23f0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 116 | `0x3a23f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 117 | `0x3a23f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3a23f8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 119 | `0x3a23fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 120 | `0x3a23fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3a2400` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x3a2400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3a240c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x49444154, 4)` | Integer equality comparison (==) |
| 124 | `0x3a2410` | **CBRANCH** | `` | `(ram, 0x3a243c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x3a2414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 8)` | Store value to memory address |
| 126 | `0x3a2414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3a2414` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3a2418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 129 | `0x3a2418` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3a2418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3a241c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 132 | `0x3a241c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3a2420` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x3a2420` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x280, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3a2430` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 136 | `0x3a2430` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 137 | `0x3a2434` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 138 | `0x3a2434` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 139 | `0x3a2434` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 140 | `0x3a2434` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x79a00, 4), (register, 0x4070, 4)` | Unsigned integer division |
| 141 | `0x3a2434` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3a2438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x82b00, 4)` | Store value to memory address |
| 143 | `0x3a2438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x248, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3a2444` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 145 | `0x3a2444` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_DIV | Unsigned integer division |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (register, 0x4070, 4) | ? | — | 242 | 766 | 524 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 26 | 40 | 14 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 72 | 744 | 672 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 219 | 744 | 525 |
| uVar7 | (unique, 0x24300, 4) | ? | — | 134 | 846 | 712 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 262 | 275 | 13 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 342 | 472 | 130 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 336 | 472 | 136 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 339 | 472 | 133 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 247 | 470 | 223 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 241 | 470 | 229 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 244 | 470 | 226 |
| uVar7 | (register, 0x4080, 4) | ? | — | 134 | 744 | 610 |
| bVar1 | (unique, 0x4a300, 1) | ? | — | 140 | 766 | 626 |
| png_ptr | (register, 0x4000, 8) | ? | — | 260 | 840 | 580 |
| uVar4 | (unique, 0x79a00, 4) | ? | — | 186 | 193 | 7 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 203 | 474 | 271 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 188 | 474 | 286 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 191 | 474 | 283 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 169 | 757 | 588 |
| uVar3 | (unique, 0x79a00, 4) | ? | — | 155 | 339 | 184 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (unique, 0x82b00, 4) | 0x3a2434 | STORE@0x3a2438 |
| uVar7 | (unique, 0x82b00, 4) | 0x3a23c0 | STORE@0x3a23c4 |
| uVar7 | (register, 0x4080, 4) | 0x3a2364 | INT_AND@0x3a2364 |
| uVar5 | (unique, 0x82b00, 4) | 0x3a2394 | STORE@0x3a239c |

### SSA Def-Use Graph

Nodes: 21 | Edges: 87

## Decompiler AST

Nodes: 315 | Edges: 314

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a22d8 | — |
| block_1 | BlockNode | B1 | 0x3a2300 | — |
| block_2 | BlockNode | B2 | 0x3a2308 | — |
| block_3 | BlockNode | B3 | 0x3a2338 | — |
| block_4 | BlockNode | B4 | 0x3a2364 | — |
| block_5 | BlockNode | B5 | 0x3a237c | — |
| block_6 | BlockNode | B6 | 0x3a2394 | — |
| block_7 | BlockNode | B7 | 0x3a2394 | — |
| block_8 | BlockNode | B8 | 0x3a23a4 | — |
| block_9 | BlockNode | B9 | 0x3a2434 | — |
| block_10 | BlockNode | B10 | 0x3a2434 | — |
| block_11 | BlockNode | B11 | 0x3a2434 | — |
| block_12 | BlockNode | B12 | 0x3a23ac | — |
| block_13 | BlockNode | B13 | 0x3a23c0 | — |
| block_14 | BlockNode | B14 | 0x3a23c0 | — |
| block_15 | BlockNode | B15 | 0x3a23c0 | — |
| block_16 | BlockNode | B16 | 0x3a23c8 | — |
| block_17 | BlockNode | B17 | 0x3a23d0 | — |
| block_18 | BlockNode | B18 | 0x3a23ec | — |
| block_19 | BlockNode | B19 | 0x3a2400 | — |
| block_20 | BlockNode | B20 | 0x3a2414 | — |
| block_21 | BlockNode | B21 | 0x3a243c | — |
| stmt_0 | StmtNode | load | 0x3a22e8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a22e8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24c, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3a22ec | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a22ec | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a22f0 | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a22f4 | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_12 | StmtNode | store | 0x3a22f8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a22f8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24c, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3a22fc | 8 |
| expr_17 | ExprNode | None (ram, 0x3a243c, 1), (register, 0x105, 1) | — | — |
| stmt_18 | StmtNode | load | 0x3a2300 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a2300 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a2304 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x3a2304 | 12 |
| expr_25 | ExprNode | None (ram, 0x3a23c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x3a2308 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a2308 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x240, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3a230c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a230c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_34 | StmtNode | store | 0x3a2314 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a2314 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a2318 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | call | 0x3a231c | 20 |
| expr_41 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, 0x2... | — | — |
| stmt_42 | StmtNode | load | 0x3a2320 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a2320 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29d, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a2324 | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a2324 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a2328 | 25 |
| expr_51 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xff, 4) | — | — |
| stmt_52 | StmtNode | store | 0x3a2330 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a2330 | 27 |
| expr_55 | ExprNode | (unique, 0x74700, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a2330 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29d, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a2334 | 29 |
| expr_59 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0x7, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3a2334 | 30 |
| expr_61 | ExprNode | None (ram, 0x3a23c8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_62 | StmtNode | load | 0x3a2338 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a2338 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3a233c | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a233c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a235c | 35 |
| expr_71 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a2364 | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 4) (register, 0x4080, 4), (const, 0xff, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a2364 | 37 |
| expr_75 | ExprNode | (register, 0x4080, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a2364 | 38 |
| expr_77 | ExprNode | (register, 0x4080, 8) (unique, 0x24300, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a2364 | 39 |
| expr_79 | ExprNode | (register, 0x4080, 8) (unique, 0x24300, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a2364 | 40 |
| expr_81 | ExprNode | (register, 0x4080, 8) (unique, 0x24300, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a2364 | 41 |
| expr_83 | ExprNode | (register, 0x4080, 8) (unique, 0x24300, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a2368 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005b, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_86 | StmtNode | load | 0x3a2368 | 43 |
| expr_87 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a2368 | 44 |
| expr_89 | ExprNode | (unique, 0x1000005b, 8) (const, 0x817389, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a236c | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000053, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | load | 0x3a236c | 46 |
| expr_93 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a236c | 47 |
| expr_95 | ExprNode | (unique, 0x10000053, 8) (const, 0x817382, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a2370 | 48 |
| expr_97 | ExprNode | (unique, 0x23d00, 4) (unique, 0x78c00, 4), (register, 0x4070, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a2370 | 49 |
| expr_99 | ExprNode | (register, 0x4070, 4) (unique, 0x4a300, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a2374 | 50 |
| expr_101 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (register, 0x4078, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a2374 | 51 |
| expr_103 | ExprNode | (register, 0x4078, 4) (unique, 0x4a300, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a2378 | 52 |
| expr_105 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a2378 | 53 |
| expr_107 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a2378 | 54 |
| expr_109 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x3a2378 | 55 |
| expr_111 | ExprNode | None (ram, 0x3a2434, 1), (unique, 0x30c00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a2378 | 56 |
| expr_113 | ExprNode | (register, 0x4070, 4) (unique, 0x4a300, 1) | — | — |
| stmt_114 | StmtNode | load | 0x3a237c | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a237c | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x234, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a2380 | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004b, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_120 | StmtNode | load | 0x3a2380 | 60 |
| expr_121 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a2380 | 61 |
| expr_123 | ExprNode | (unique, 0x1000004b, 8) (const, 0x81737b, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a2384 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000043, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_126 | StmtNode | load | 0x3a2384 | 63 |
| expr_127 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a2384 | 64 |
| expr_129 | ExprNode | (unique, 0x10000043, 8) (const, 0x817374, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a2388 | 65 |
| expr_131 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4090, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a2388 | 66 |
| expr_133 | ExprNode | (register, 0x4090, 4) (unique, 0x4a300, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a238c | 67 |
| expr_135 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a2390 | 68 |
| expr_137 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (register, 0x4000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a2390 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (unique, 0x4a300, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a2394 | 70 |
| expr_141 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a2394 | 71 |
| expr_143 | ExprNode | (unique, 0x82c00, 1) (register, 0x4090, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x3a2394 | 72 |
| expr_145 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a2394 | 73 |
| expr_147 | ExprNode | (unique, 0x82b00, 4) (unique, 0x79a00, 4), (register, 0x4090, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a2394 | 74 |
| expr_149 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a2394 | 75 |
| expr_151 | ExprNode | (register, 0x4090, 4) (unique, 0x4a300, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a2398 | 76 |
| expr_153 | ExprNode | (register, 0x105, 1) (register, 0x4090, 4), (unique, 0x79a00, 4) | — | — |
| stmt_154 | StmtNode | store | 0x3a239c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x82b00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a239c | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x3a23a0 | 79 |
| expr_159 | ExprNode | None (ram, 0x3a23ac, 1), (register, 0x105, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a23a4 | 80 |
| expr_161 | ExprNode | (register, 0x105, 1) (register, 0x4070, 4), (unique, 0x79a00, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x3a23a8 | 81 |
| expr_163 | ExprNode | None (ram, 0x3a2434, 1), (register, 0x105, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a23ac | 82 |
| expr_165 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a23b0 | 83 |
| expr_167 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xff, 4) | — | — |
| stmt_168 | StmtNode | store | 0x3a23b8 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a23b8 | 85 |
| expr_171 | ExprNode | (unique, 0x74700, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a23b8 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29d, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a23bc | 87 |
| expr_175 | ExprNode | (unique, 0x2000, 1) (unique, 0x24300, 4), (const, 0x7, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x3a23bc | 88 |
| expr_177 | ExprNode | None (ram, 0x3a2364, 1), (unique, 0x2000, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a23c0 | 89 |
| expr_179 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a23c0 | 90 |
| expr_181 | ExprNode | (unique, 0x82c00, 1) (register, 0x4070, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x3a23c0 | 91 |
| expr_183 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a23c0 | 92 |
| expr_185 | ExprNode | (unique, 0x82b00, 4) (unique, 0x79a00, 4), (register, 0x4070, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a23c0 | 93 |
| expr_187 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_188 | StmtNode | store | 0x3a23c4 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x82b00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a23c4 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x248, 8) | — | — |
| stmt_192 | StmtNode | load | 0x3a23c8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000163, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a23c8 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a23c8 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000163, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a23cc | 99 |
| expr_199 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000038, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x3a23cc | 100 |
| expr_201 | ExprNode | None (ram, 0x3a2400, 1), (unique, 0x30c00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a23cc | 101 |
| expr_203 | ExprNode | (unique, 0x10000037, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a23cc | 102 |
| expr_205 | ExprNode | (unique, 0x10000038, 1) (unique, 0x10000037, 1), (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | call | 0x3a23dc | 103 |
| expr_207 | ExprNode | None (ram, 0x3a1ff8, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | load | 0x3a23e0 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a23e0 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_212 | StmtNode | store | 0x3a23e4 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a23e4 | 107 |
| expr_215 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a23e4 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000eb, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a23e8 | 109 |
| expr_219 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a23e8 | 110 |
| expr_221 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a23e8 | 111 |
| expr_223 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x3a23e8 | 112 |
| expr_225 | ExprNode | None (ram, 0x3a2400, 1), (unique, 0x30c00, 1) | — | — |
| stmt_226 | StmtNode | load | 0x3a23ec | 113 |
| expr_227 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a23ec | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a23f0 | 115 |
| expr_231 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_232 | StmtNode | store | 0x3a23f4 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a23f4 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3a23f8 | 118 |
| expr_237 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_238 | StmtNode | store | 0x3a23fc | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3a23fc | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_242 | StmtNode | load | 0x3a2400 | 121 |
| expr_243 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a2400 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a240c | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x49444154, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x3a2410 | 124 |
| expr_249 | ExprNode | None (ram, 0x3a243c, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | store | 0x3a2414 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3a2414 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a2414 | 127 |
| expr_255 | ExprNode | (unique, 0x10000123, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | store | 0x3a2418 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3a2418 | 129 |
| expr_259 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3a2418 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012b, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | store | 0x3a241c | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3a241c | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_266 | StmtNode | load | 0x3a2420 | 133 |
| expr_267 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a2420 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x280, 8) | — | — |
| stmt_270 | StmtNode | call | 0x3a2430 | 135 |
| expr_271 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_272 | StmtNode | return | 0x3a2430 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3a2434 | 137 |
| expr_275 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3a2434 | 138 |
| expr_277 | ExprNode | (unique, 0x82c00, 1) (register, 0x4070, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x3a2434 | 139 |
| expr_279 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x3a2434 | 140 |
| expr_281 | ExprNode | (unique, 0x82b00, 4) (unique, 0x79a00, 4), (register, 0x4070, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3a2434 | 141 |
| expr_283 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_284 | StmtNode | store | 0x3a2438 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x82b00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3a2438 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x248, 8) | — | — |
| stmt_288 | StmtNode | return | 0x3a2444 | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | return | 0x3a2444 | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a22e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3a22e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 2 | 0x3a22ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x3a22ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 4 | 0x3a22f0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 5 | 0x3a22f4 | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 6 | 0x3a22f8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 7 | 0x3a22f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 8 | 0x3a22fc | if ((register, 0x105, 1)) goto (ram, 0x3a243c, 1) |  | (ram, 0x3a243c, 1), (register, 0x105, 1) | inferred |
| 9 | 0x3a2300 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x3a2300 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29c, 8) | inferred |
| 11 | 0x3a2304 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x3a2304 | if ((unique, 0x31500, 1)) goto (ram, 0x3a23c8, 1) |  | (ram, 0x3a23c8, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x3a2308 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x3a2308 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x240, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x240, 8) | inferred |
| 15 | 0x3a230c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x3a230c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 17 | 0x3a2314 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 18 | 0x3a2314 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 19 | 0x3a2318 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 20 | 0x3a231c | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique... | inferred |
| 21 | 0x3a2320 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x3a2320 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 23 | 0x3a2324 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 24 | 0x3a2324 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 25 | 0x3a2328 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 26 | 0x3a2330 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 27 | 0x3a2330 | (unique, 0x74700, 1) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 28 | 0x3a2330 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 29 | 0x3a2334 | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0x7, 4) | inferred |
| 30 | 0x3a2334 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a23c8, 1) |  | (ram, 0x3a23c8, 1), (unique, 0x1d00, 1) | inferred |
| 31 | 0x3a2338 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x3a2338 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 33 | 0x3a233c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x3a233c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 35 | 0x3a235c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 36 | 0x3a2364 | (unique, 0x24300, 4) = int_and((register, 0x4080, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4080, 4), (const, 0xff, 4) | inferred |
| 37 | 0x3a2364 | (register, 0x4080, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x4080, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 38 | 0x3a2364 | (register, 0x4080, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4080, 8) | (unique, 0x24300, 4) | inferred |
| 39 | 0x3a2364 | (register, 0x4080, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4080, 8) | (unique, 0x24300, 4) | inferred |
| 40 | 0x3a2364 | (register, 0x4080, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4080, 8) | (unique, 0x24300, 4) | inferred |
| 41 | 0x3a2364 | (register, 0x4080, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4080, 8) | (unique, 0x24300, 4) | inferred |
| 42 | 0x3a2368 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005b, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005b, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 43 | 0x3a2368 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x3a2368 | (unique, 0x1000005b, 8) = copy((const, 0x817389, 8)) | (unique, 0x1000005b, 8) | (const, 0x817389, 8) | inferred |
| 45 | 0x3a236c | (unique, 0xe300, 8) = ptradd((unique, 0x10000053, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000053, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 46 | 0x3a236c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 47 | 0x3a236c | (unique, 0x10000053, 8) = copy((const, 0x817382, 8)) | (unique, 0x10000053, 8) | (const, 0x817382, 8) | inferred |
| 48 | 0x3a2370 | (unique, 0x23d00, 4) = (unique, 0x78c00, 4) + (register, 0x4070, 4) | (unique, 0x23d00, 4) | (unique, 0x78c00, 4), (register, 0x4070, 4) | exact |
| 49 | 0x3a2370 | (register, 0x4070, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4070, 4) | (unique, 0x4a300, 1) | inferred |
| 50 | 0x3a2374 | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (register, 0x4078, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (register, 0x4078, 4) | exact |
| 51 | 0x3a2374 | (register, 0x4078, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4078, 4) | (unique, 0x4a300, 1) | inferred |
| 52 | 0x3a2378 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 53 | 0x3a2378 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 54 | 0x3a2378 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 55 | 0x3a2378 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a2434, 1) |  | (ram, 0x3a2434, 1), (unique, 0x30c00, 1) | inferred |
| 56 | 0x3a2378 | (register, 0x4070, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4070, 4) | (unique, 0x4a300, 1) | inferred |
| 57 | 0x3a237c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x3a237c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x234, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x234, 8) | inferred |
| 59 | 0x3a2380 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004b, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004b, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 60 | 0x3a2380 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 61 | 0x3a2380 | (unique, 0x1000004b, 8) = copy((const, 0x81737b, 8)) | (unique, 0x1000004b, 8) | (const, 0x81737b, 8) | inferred |
| 62 | 0x3a2384 | (unique, 0xe300, 8) = ptradd((unique, 0x10000043, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000043, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 63 | 0x3a2384 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 64 | 0x3a2384 | (unique, 0x10000043, 8) = copy((const, 0x817374, 8)) | (unique, 0x10000043, 8) | (const, 0x817374, 8) | inferred |
| 65 | 0x3a2388 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4090, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4090, 4) | exact |
| 66 | 0x3a2388 | (register, 0x4090, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4090, 4) | (unique, 0x4a300, 1) | inferred |
| 67 | 0x3a238c | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 68 | 0x3a2390 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4000, 4) | exact |
| 69 | 0x3a2390 | (register, 0x4000, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4000, 4) | (unique, 0x4a300, 1) | inferred |
| 70 | 0x3a2394 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x3a2394 | (unique, 0x82c00, 1) = int_notequal((register, 0x4090, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4090, 4), (const, 0x0, 4) | inferred |
| 72 | 0x3a2394 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 73 | 0x3a2394 | (unique, 0x82b00, 4) = int_div((unique, 0x79a00, 4), (register, 0x4090, 4)) | (unique, 0x82b00, 4) | (unique, 0x79a00, 4), (register, 0x4090, 4) | inferred |
| 74 | 0x3a2394 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 75 | 0x3a2394 | (register, 0x4090, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4090, 4) | (unique, 0x4a300, 1) | inferred |
| 76 | 0x3a2398 | (register, 0x105, 1) = int_lessequal((register, 0x4090, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (register, 0x4090, 4), (unique, 0x79a00, 4) | inferred |
| 77 | 0x3a239c | *((unique, 0xc000, 8)) = (unique, 0x82b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x82b00, 4) | exact |
| 78 | 0x3a239c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 79 | 0x3a23a0 | if ((register, 0x105, 1)) goto (ram, 0x3a23ac, 1) |  | (ram, 0x3a23ac, 1), (register, 0x105, 1) | inferred |
| 80 | 0x3a23a4 | (register, 0x105, 1) = int_lessequal((register, 0x4070, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (register, 0x4070, 4), (unique, 0x79a00, 4) | inferred |
| 81 | 0x3a23a8 | if ((register, 0x105, 1)) goto (ram, 0x3a2434, 1) |  | (ram, 0x3a2434, 1), (register, 0x105, 1) | inferred |
| 82 | 0x3a23ac | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 83 | 0x3a23b0 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 84 | 0x3a23b8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 85 | 0x3a23b8 | (unique, 0x74700, 1) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 86 | 0x3a23b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 87 | 0x3a23bc | (unique, 0x2000, 1) = int_less((unique, 0x24300, 4), (const, 0x7, 4)) | (unique, 0x2000, 1) | (unique, 0x24300, 4), (const, 0x7, 4) | inferred |
| 88 | 0x3a23bc | if ((unique, 0x2000, 1)) goto (ram, 0x3a2364, 1) |  | (ram, 0x3a2364, 1), (unique, 0x2000, 1) | inferred |
| 89 | 0x3a23c0 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x3a23c0 | (unique, 0x82c00, 1) = int_notequal((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 91 | 0x3a23c0 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 92 | 0x3a23c0 | (unique, 0x82b00, 4) = int_div((unique, 0x79a00, 4), (register, 0x4070, 4)) | (unique, 0x82b00, 4) | (unique, 0x79a00, 4), (register, 0x4070, 4) | inferred |
| 93 | 0x3a23c0 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 94 | 0x3a23c4 | *((unique, 0xc000, 8)) = (unique, 0x82b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x82b00, 4) | exact |
| 95 | 0x3a23c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x248, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x248, 8) | inferred |
| 96 | 0x3a23c8 | (unique, 0x10000163, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000163, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x3a23c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 98 | 0x3a23c8 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000163, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000163, 4), (const, 0x0, 4) | inferred |
| 99 | 0x3a23cc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000038, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000038, 1), (const, 0x0, 1) | inferred |
| 100 | 0x3a23cc | if ((unique, 0x30c00, 1)) goto (ram, 0x3a2400, 1) |  | (ram, 0x3a2400, 1), (unique, 0x30c00, 1) | inferred |
| 101 | 0x3a23cc | (unique, 0x10000037, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000037, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 102 | 0x3a23cc | (unique, 0x10000038, 1) = int_and((unique, 0x10000037, 1), (const, 0x1, 1)) | (unique, 0x10000038, 1) | (unique, 0x10000037, 1), (const, 0x1, 1) | inferred |
| 103 | 0x3a23dc | (ram, 0x3a1ff8, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x3a1ff8, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 104 | 0x3a23e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x3a23e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 106 | 0x3a23e4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 107 | 0x3a23e4 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 108 | 0x3a23e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000eb, 8), (const, 0x18, 8) | inferred |
| 109 | 0x3a23e8 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 110 | 0x3a23e8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 111 | 0x3a23e8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 112 | 0x3a23e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a2400, 1) |  | (ram, 0x3a2400, 1), (unique, 0x30c00, 1) | inferred |
| 113 | 0x3a23ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x3a23ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 115 | 0x3a23f0 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 116 | 0x3a23f4 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 117 | 0x3a23f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 118 | 0x3a23f8 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 119 | 0x3a23fc | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 120 | 0x3a23fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 121 | 0x3a2400 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x3a2400 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 123 | 0x3a240c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x49444154, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x49444154, 4) | inferred |
| 124 | 0x3a2410 | if ((register, 0x108, 1)) goto (ram, 0x3a243c, 1) |  | (ram, 0x3a243c, 1), (register, 0x108, 1) | inferred |
| 125 | 0x3a2414 | *((unique, 0x10000123, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 8) | exact |
| 126 | 0x3a2414 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 127 | 0x3a2414 | (unique, 0x10000123, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 128 | 0x3a2418 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 129 | 0x3a2418 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 130 | 0x3a2418 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012b, 8), (const, 0x8, 8) | inferred |
| 131 | 0x3a241c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 132 | 0x3a241c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 133 | 0x3a2420 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x3a2420 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x280, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x280, 8) | inferred |
| 135 | 0x3a2430 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 136 | 0x3a2430 | return  |  | (const, 0x0, 8) | inferred |
| 137 | 0x3a2434 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 138 | 0x3a2434 | (unique, 0x82c00, 1) = int_notequal((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 139 | 0x3a2434 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 140 | 0x3a2434 | (unique, 0x82b00, 4) = int_div((unique, 0x79a00, 4), (register, 0x4070, 4)) | (unique, 0x82b00, 4) | (unique, 0x79a00, 4), (register, 0x4070, 4) | inferred |
| 141 | 0x3a2434 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 142 | 0x3a2438 | *((unique, 0xc000, 8)) = (unique, 0x82b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x82b00, 4) | exact |
| 143 | 0x3a2438 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x248, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x248, 8) | inferred |
| 144 | 0x3a2444 | return  |  | (const, 0x0, 8) | inferred |
| 145 | 0x3a2444 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x3a22d8\n0x3a22fc"]
    BB1["Block 1\n0x3a2300\n0x3a2304"]
    BB2["Block 2\n0x3a2308\n0x3a2334"]
    BB3["Block 3\n0x3a2338\n0x3a2360"]
    BB4["Block 4\n0x3a2364\n0x3a2378"]
    BB5["Block 5\n0x3a237c\n0x3a2394"]
    BB6["Block 6\n0x3a2394\n0x3a2394"]
    BB7["Block 7\n0x3a2394\n0x3a23a0"]
    BB8["Block 8\n0x3a23a4\n0x3a23a8"]
    BB9["Block 9\n0x3a2434\n0x3a2434"]
    BB10["Block 10\n0x3a2434\n0x3a2434"]
    BB11["Block 11\n0x3a2434\n0x3a2444"]
    BB12["Block 12\n0x3a23ac\n0x3a23bc"]
    BB13["Block 13\n0x3a23c0\n0x3a23c0"]
    BB14["Block 14\n0x3a23c0\n0x3a23c0"]
    BB15["Block 15\n0x3a23c0\n0x3a23c4"]
    BB16["Block 16\n0x3a23c8\n0x3a23cc"]
    BB17["Block 17\n0x3a23d0\n0x3a23e8"]
    BB18["Block 18\n0x3a23ec\n0x3a23fc"]
    BB19["Block 19\n0x3a2400\n0x3a2410"]
    BB20["Block 20\n0x3a2414\n0x3a2430"]
    BB21["Block 21\n0x3a243c\n0x3a2444"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB4
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a22d8 | 0x3a22fc | 0 | 2 |
| 1 | 0x3a2300 | 0x3a2304 | 1 | 2 |
| 2 | 0x3a2308 | 0x3a2334 | 1 | 2 |
| 3 | 0x3a2338 | 0x3a2360 | 1 | 1 |
| 4 | 0x3a2364 | 0x3a2378 | 2 | 2 |
| 5 | 0x3a237c | 0x3a2394 | 1 | 2 |
| 6 | 0x3a2394 | 0x3a2394 | 1 | 1 |
| 7 | 0x3a2394 | 0x3a23a0 | 2 | 2 |
| 8 | 0x3a23a4 | 0x3a23a8 | 1 | 2 |
| 9 | 0x3a2434 | 0x3a2434 | 2 | 2 |
| 10 | 0x3a2434 | 0x3a2434 | 1 | 1 |
| 11 | 0x3a2434 | 0x3a2444 | 2 | 0 |
| 12 | 0x3a23ac | 0x3a23bc | 2 | 2 |
| 13 | 0x3a23c0 | 0x3a23c0 | 1 | 2 |
| 14 | 0x3a23c0 | 0x3a23c0 | 1 | 1 |
| 15 | 0x3a23c0 | 0x3a23c4 | 2 | 1 |
| 16 | 0x3a23c8 | 0x3a23cc | 3 | 2 |
| 17 | 0x3a23d0 | 0x3a23e8 | 1 | 2 |
| 18 | 0x3a23ec | 0x3a23fc | 1 | 1 |
| 19 | 0x3a2400 | 0x3a2410 | 3 | 2 |
| 20 | 0x3a2414 | 0x3a2430 | 1 | 0 |
| 21 | 0x3a243c | 0x3a2444 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x3a22d8\n0x3a22ff"]
    BB1["Block 1\n0x3a2300\n0x3a2307"]
    BB2["Block 2\n0x3a2308\n0x3a2337"]
    BB3["Block 3\n0x3a2338\n0x3a2363"]
    BB4["Block 4\n0x3a2364\n0x3a237b"]
    BB5["Block 5\n0x3a237c\n0x3a23a3"]
    BB6["Block 6\n0x3a23a4\n0x3a23ab"]
    BB7["Block 7\n0x3a23ac\n0x3a23bf"]
    BB8["Block 8\n0x3a23c0\n0x3a23c7"]
    BB9["Block 9\n0x3a23c8\n0x3a23cf"]
    BB10["Block 10\n0x3a23d0\n0x3a23eb"]
    BB11["Block 11\n0x3a23ec\n0x3a23ff"]
    BB12["Block 12\n0x3a2400\n0x3a2413"]
    BB13["Block 13\n0x3a2414\n0x3a2433"]
    BB14["Block 14\n0x3a2434\n0x3a243b"]
    BB15["Block 15\n0x3a243c\n0x3a2447"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a22d8 | 0x3a22ff | 10 |
| 1 | 0x3a2300 | 0x3a2307 | 2 |
| 2 | 0x3a2308 | 0x3a2337 | 12 |
| 3 | 0x3a2338 | 0x3a2363 | 11 |
| 4 | 0x3a2364 | 0x3a237b | 6 |
| 5 | 0x3a237c | 0x3a23a3 | 10 |
| 6 | 0x3a23a4 | 0x3a23ab | 2 |
| 7 | 0x3a23ac | 0x3a23bf | 5 |
| 8 | 0x3a23c0 | 0x3a23c7 | 2 |
| 9 | 0x3a23c8 | 0x3a23cf | 2 |
| 10 | 0x3a23d0 | 0x3a23eb | 7 |
| 11 | 0x3a23ec | 0x3a23ff | 5 |
| 12 | 0x3a2400 | 0x3a2413 | 5 |
| 13 | 0x3a2414 | 0x3a2433 | 8 |
| 14 | 0x3a2434 | 0x3a243b | 2 |
| 15 | 0x3a243c | 0x3a2447 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 4 | 5 |
| 7 | 8 |
| 7 | 12 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3a1ff8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000123, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_read_finish_row["png_read_finish_row"]
    png_read_finish_row_caller["png_read_finish_row"]
    png_read_finish_row_caller --> png_read_finish_row
    memset_callee["memset"]
    png_read_finish_row -->|"call"| memset_callee
    png_read_IDAT_data_callee["png_read_IDAT_data"]
    png_read_finish_row -->|"call"| png_read_IDAT_data_callee
    png_crc_finish_callee["png_crc_finish"]
    png_read_finish_row -->|"call"| png_crc_finish_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_read_finish_row` | `—` | `0x327210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3a231c` | No | Yes | memset |
| `png_read_IDAT_data` | `—` | `0x3a1ff8` | `0x3a23dc` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a2430` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9449b8` | — | — | DATA | No | Yes |
| `0x32721c` | png_read_finish_row | — | COMPUTED_CALL | Yes | Yes |
| `0x86a448` | — | — | INDIRECTION | No | Yes |
| `0x895a90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_read_finish_row | — | WRITE | Yes | Yes |
