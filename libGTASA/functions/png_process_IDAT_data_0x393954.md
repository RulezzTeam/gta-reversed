# Function: `png_process_IDAT_data`

| Property | Value |
| -------- | ----- |
| **Address** | `0x393954` |
| **Signature** | `void png_process_IDAT_data(png_structrp png_ptr, png_bytep buffer, png_size_t buffer_length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x393954` .. `0x393b13` |

## Function Metadata

**Comment:**

pngpread.c:627
DWARF DIE: 17492e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x393954
 * Signature: void png_process_IDAT_data(png_structrp png_ptr, png_bytep buffer, png_size_t buffer_length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: inflate @ 0x322440 | (global)
 * CALLEE: png_push_process_row @ 0x393b14 | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: png_benign_error @ 0x327a10 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: byte | byte
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: uint | uint
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: char * | char
 * TYPE: int | int
 */

/* pngpread.c:627
   DWARF DIE: 17492e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_process_IDAT_data(png_structrp png_ptr,png_bytep buffer,png_size_t buffer_length)

{
  byte bVar1;
  uint uVar2;
  char *warning_message;
  int iVar3;
  png_bytep ppVar4;
  
  if ((buffer == (png_bytep)0x0) || (buffer_length == 0)) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"No IDAT data (internal error)");
  }
  (png_ptr->zstream).next_in = buffer;
  (png_ptr->zstream).avail_in = (uInt)buffer_length;
  if ((uInt)buffer_length != 0) {
    do {
      if (((byte)png_ptr->flags >> 3 & 1) != 0) {
        warning_message = "Extra compression data in IDAT";
LAB_00393abc:
        png_warning(png_ptr,warning_message);
        return;
      }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int ret@[???] */
      if ((png_ptr->zstream).avail_out == 0) {
        bVar1 = png_ptr->pixel_depth;
        if ((ulong)bVar1 < 8) {
          iVar3 = (int)((ulong)png_ptr->iwidth * (ulong)bVar1 + 7 >> 3);
        }
        else {
          iVar3 = (uint)(bVar1 >> 3) * png_ptr->iwidth;
        }
        ppVar4 = png_ptr->row_buf;
        (png_ptr->zstream).avail_out = iVar3 + 1;
        (png_ptr->zstream).next_out = ppVar4;
      }
      uVar2 = inflate((z_streamp_conflict1)&png_ptr->zstream,2);
      if (1 < uVar2) {
        png_ptr->zowner = 0;
        png_ptr->flags = png_ptr->flags | 8;
        if ((png_ptr->row_number < png_ptr->num_rows) && (png_ptr->pass < 7)) {
          if (uVar2 == 0xfffffffd) {
            png_benign_error(png_ptr,"IDAT: ADLER32 checksum mismatch");
            return;
          }
                    /* WARNING: Subroutine does not return */
          png_error(png_ptr,"Decompression error in IDAT");
        }
        warning_message = "Truncated compressed data in IDAT";
        goto LAB_00393abc;
      }
      if ((png_ptr->zstream).next_out != png_ptr->row_buf) {
        if ((png_ptr->num_rows <= png_ptr->row_number) || (6 < png_ptr->pass)) {
          png_warning(png_ptr,"Extra compressed data in IDAT");
          png_ptr->zowner = 0;
          png_ptr->flags = png_ptr->flags | 8;
          return;
        }
        if ((png_ptr->zstream).avail_out == 0) {
          png_push_process_row(png_ptr);
        }
      }
      if (uVar2 == 1) {
        png_ptr->flags = png_ptr->flags | 8;
      }
    } while ((png_ptr->zstream).avail_in != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x393954` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x393968` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x393968` | **CBRANCH** | `` | `(ram, 0x393af4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x39396c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x39396c` | **CBRANCH** | `` | `(ram, 0x393af4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x393970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (register, 0x4008, 8)` | Store value to memory address |
| 6 | `0x393970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x393970` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x393974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 9 | `0x393974` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x393974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000099, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x393978` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x393978` | **CBRANCH** | `` | `(ram, 0x393a78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x39397c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x393984` | **BRANCH** | `` | `(ram, 0x393a44, 1)` | Unconditional jump to target address |
| 15 | `0x393988` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x393988` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x393988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x39398c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x39398c` | **CBRANCH** | `` | `(ram, 0x3939c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x393990` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x393990` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x393990` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a2, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x393994` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x393994` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x393994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x248, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x393998` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 27 | `0x39399c` | **CBRANCH** | `` | `(ram, 0x3939ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3939a0` | **INT_RIGHT** | `(unique, 0x10000047, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 29 | `0x3939a4` | **INT_MULT** | `(register, 0x4040, 4)` | `(unique, 0x1000005a, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 30 | `0x3939a4` | **INT_ZEXT** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000047, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x3939a8` | **BRANCH** | `` | `(ram, 0x3939b4, 1)` | Unconditional jump to target address |
| 32 | `0x3939ac` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 33 | `0x3939ac` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (const, 0x7, 8)` | Integer addition |
| 34 | `0x3939b0` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 35 | `0x3939b0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x3939b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x3939b4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3939b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3939b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 40 | `0x3939bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 41 | `0x3939bc` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3939bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3939c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 44 | `0x3939c0` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3939c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3939cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322440, 8), (unique, 0x100001ec, 8), (const, 0x2, 4)` | Direct function call |
| 47 | `0x3939cc` | **CAST** | `(unique, 0x100001ec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 48 | `0x3939d4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 49 | `0x3939d8` | **CBRANCH** | `` | `(ram, 0x393a88, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3939dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x3939dc` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3939dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3939e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x3939e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3939e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 56 | `0x3939e8` | **CBRANCH** | `` | `(ram, 0x393a10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3939ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x3939ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3939f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x3939f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3939f4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 62 | `0x3939f8` | **CBRANCH** | `` | `(ram, 0x393a58, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3939fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x3939fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x393a00` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 66 | `0x393a04` | **CBRANCH** | `` | `(ram, 0x393a58, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 67 | `0x393a08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x393a08` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x393a08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000129, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x393a0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 71 | `0x393a0c` | **CBRANCH** | `` | `(ram, 0x393a30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x393a10` | **INT_EQUAL** | `(unique, 0x100001a9, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 73 | `0x393a14` | **CBRANCH** | `` | `(ram, 0x393a24, 1), (unique, 0x100001a9, 1)` | Conditional branch based on boolean condition |
| 74 | `0x393a18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x393a18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x393a1c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 77 | `0x393a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 78 | `0x393a20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x393a24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x393a24` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x393a24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000149, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x393a28` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x393a28` | **CBRANCH** | `` | `(ram, 0x393a44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 84 | `0x393a34` | **CALL** | `` | `(ram, 0x393b14, 8), (register, 0x4000, 8)` | Direct function call |
| 85 | `0x393a44` | **LOAD** | `(unique, 0x100001e8, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x393a44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x393a44` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100001e8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x393a48` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000059, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x393a48` | **CBRANCH** | `` | `(ram, 0x393988, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x393a48` | **INT_RIGHT** | `(unique, 0x10000058, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x393a48` | **INT_AND** | `(unique, 0x10000059, 1)` | `(unique, 0x10000058, 1), (const, 0x1, 1)` | Bitwise AND |
| 92 | `0x393a50` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x815fbf, 8)` | Direct copy/assignment of a value |
| 93 | `0x393a54` | **BRANCH** | `` | `(ram, 0x393abc, 1)` | Unconditional jump to target address |
| 94 | `0x393a64` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000081, 8)` | Direct function call |
| 95 | `0x393a64` | **COPY** | `(unique, 0x10000081, 8)` | `(const, 0x815fa1, 8)` | Direct copy/assignment of a value |
| 96 | `0x393a68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x393a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x393a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x393a6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x393a70` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 101 | `0x393a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 102 | `0x393a74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x393a84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 104 | `0x393a84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 105 | `0x393a88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x393a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x393a8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x393a8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x393a90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x393a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x393a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 112 | `0x393a94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x393a98` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 114 | `0x393a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 115 | `0x393a9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x393aa0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 117 | `0x393aa4` | **CBRANCH** | `` | `(ram, 0x393ab4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 118 | `0x393aa8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x393aa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x393aac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Unsigned integer less-than (<) |
| 121 | `0x393ab0` | **CBRANCH** | `` | `(ram, 0x393ad0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 122 | `0x393ab8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x815f43, 8)` | Direct copy/assignment of a value |
| 123 | `0x393abc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x393acc` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 125 | `0x393acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 126 | `0x393ad0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfffffffd, 4)` | Integer equality comparison (==) |
| 127 | `0x393ad4` | **CBRANCH** | `` | `(ram, 0x393b04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x393af0` | **CALL** | `` | `(ram, 0x327a10, 8), (register, 0x4000, 8), (unique, 0x10000071, 8)` | Direct function call |
| 129 | `0x393af0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 130 | `0x393af0` | **COPY** | `(unique, 0x10000071, 8)` | `(const, 0x815f65, 8)` | Direct copy/assignment of a value |
| 131 | `0x393b00` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000069, 8)` | Direct function call |
| 132 | `0x393b00` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 133 | `0x393b00` | **COPY** | `(unique, 0x10000069, 8)` | `(const, 0x815f25, 8)` | Direct copy/assignment of a value |
| 134 | `0x393b10` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000079, 8)` | Direct function call |
| 135 | `0x393b10` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 136 | `0x393b10` | **COPY** | `(unique, 0x10000079, 8)` | `(const, 0x815f85, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 91 | 819 | 728 |
| png_ptr | (register, 0x4000, 8) | ? | — | 83 | 964 | 881 |
| buffer | (register, 0x4008, 8) | ? | — | 26 | 31 | 5 |
| uVar2 | (register, 0x4000, 4) | ? | — | 127 | 325 | 198 |
| buffer_length | (register, 0x4010, 8) | ? | — | 28 | 694 | 666 |
| ppVar4 | (register, 0x4048, 8) | ? | — | 112 | 123 | 11 |
| warning_message | (unique, 0x23700, 8) | ? | — | 58 | 692 | 634 |
| warning_message | (unique, 0x23700, 8) | ? | — | 316 | 692 | 376 |
| warning_message | (register, 0x4008, 8) | ? | — | 83 | 692 | 609 |
| iVar3 | (register, 0x4040, 4) | ? | — | 116 | 823 | 707 |
| iVar3 | (register, 0x4040, 4) | ? | — | 109 | 823 | 714 |
| iVar3 | (register, 0x4040, 4) | ? | — | 822 | 823 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| buffer | typedef png_bytep png_byte * | 1 |
| buffer_length | typedef png_size_t size_t | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| warning_message | (register, 0x4008, 8) | 0x393abc | CALL@0x393acc |
| iVar3 | (register, 0x4040, 4) | 0x3939b4 | INT_ADD@0x3939b8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 59

## Decompiler AST

Nodes: 305 | Edges: 304

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x393954 | — |
| block_1 | BlockNode | B1 | 0x39396c | — |
| block_2 | BlockNode | B2 | 0x393af4 | — |
| block_3 | BlockNode | B3 | 0x393970 | — |
| block_4 | BlockNode | B4 | 0x39397c | — |
| block_5 | BlockNode | B5 | 0x393a44 | — |
| block_6 | BlockNode | B6 | 0x393a4c | — |
| block_7 | BlockNode | B7 | 0x393988 | — |
| block_8 | BlockNode | B8 | 0x393990 | — |
| block_9 | BlockNode | B9 | 0x3939ac | — |
| block_10 | BlockNode | B10 | 0x3939a0 | — |
| block_11 | BlockNode | B11 | 0x3939b4 | — |
| block_12 | BlockNode | B12 | 0x3939c4 | — |
| block_13 | BlockNode | B13 | 0x393a88 | — |
| block_14 | BlockNode | B14 | 0x393aa8 | — |
| block_15 | BlockNode | B15 | 0x393ad0 | — |
| block_16 | BlockNode | B16 | 0x393b04 | — |
| block_17 | BlockNode | B17 | 0x393ad8 | — |
| block_18 | BlockNode | B18 | 0x393ab4 | — |
| block_19 | BlockNode | B19 | 0x393abc | — |
| block_20 | BlockNode | B20 | 0x3939dc | — |
| block_21 | BlockNode | B21 | 0x3939ec | — |
| block_22 | BlockNode | B22 | 0x3939fc | — |
| block_23 | BlockNode | B23 | 0x393a58 | — |
| block_24 | BlockNode | B24 | 0x393a08 | — |
| block_25 | BlockNode | B25 | 0x393a30 | — |
| block_26 | BlockNode | B26 | 0x393a14 | — |
| block_27 | BlockNode | B27 | 0x393a18 | — |
| block_28 | BlockNode | B28 | 0x393a24 | — |
| block_29 | BlockNode | B29 | 0x393a78 | — |
| stmt_0 | StmtNode | assignment | 0x393954 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x393968 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x393968 | 2 |
| expr_5 | ExprNode | None (ram, 0x393af4, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x39396c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x39396c | 4 |
| expr_9 | ExprNode | None (ram, 0x393af4, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | store | 0x393970 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x393970 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x393970 | 7 |
| expr_15 | ExprNode | (unique, 0x10000091, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x393974 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x393974 | 9 |
| expr_19 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x393974 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000099, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x393978 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x393978 | 12 |
| expr_25 | ExprNode | None (ram, 0x393a78, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x39397c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x393984 | 14 |
| expr_29 | ExprNode | None (ram, 0x393a44, 1) | — | — |
| stmt_30 | StmtNode | load | 0x393988 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x393988 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x393988 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b1, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x39398c | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x39398c | 19 |
| expr_39 | ExprNode | None (ram, 0x3939c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | load | 0x393990 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x393990 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x393990 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a2, 8) | — | — |
| stmt_46 | StmtNode | load | 0x393994 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x393994 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x393994 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x248, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x393998 | 26 |
| expr_53 | ExprNode | (register, 0x105, 1) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x39399c | 27 |
| expr_55 | ExprNode | None (ram, 0x3939ac, 1), (register, 0x105, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3939a0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000047, 1) (unique, 0x4a100, 1), (const, 0x3, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3939a4 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (unique, 0x1000005a, 4), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3939a4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000005a, 4) (unique, 0x10000047, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x3939a8 | 31 |
| expr_63 | ExprNode | None (ram, 0x3939b4, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3939ac | 32 |
| expr_65 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3939ac | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x51700, 8), (const, 0x7, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3939b0 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3939b0 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | load | 0x3939b4 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3939b4 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3939b4 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x260, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3939b8 | 39 |
| expr_79 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | store | 0x3939bc | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3939bc | 41 |
| expr_83 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3939bc | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d9, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | store | 0x3939c0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3939c0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3939c0 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e9, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | call | 0x3939cc | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (ram, 0x322440, 8), (unique, 0x100001ec, 8), (const, 0x... | — | — |
| stmt_94 | StmtNode | assignment | 0x3939cc | 47 |
| expr_95 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3939d4 | 48 |
| expr_97 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x3939d8 | 49 |
| expr_99 | ExprNode | None (ram, 0x393a88, 1), (register, 0x105, 1) | — | — |
| stmt_100 | StmtNode | load | 0x3939dc | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3939dc | 51 |
| expr_103 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3939dc | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f9, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3939e0 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3939e0 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x260, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3939e4 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x3939e8 | 56 |
| expr_113 | ExprNode | None (ram, 0x393a10, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | load | 0x3939ec | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3939ec | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24c, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3939f0 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3939f0 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3939f4 | 61 |
| expr_123 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x3939f8 | 62 |
| expr_125 | ExprNode | None (ram, 0x393a58, 1), (register, 0x105, 1) | — | — |
| stmt_126 | StmtNode | load | 0x3939fc | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3939fc | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29d, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x393a00 | 65 |
| expr_131 | ExprNode | (register, 0x105, 1) (const, 0x6, 1), (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x393a04 | 66 |
| expr_133 | ExprNode | None (ram, 0x393a58, 1), (register, 0x105, 1) | — | — |
| stmt_134 | StmtNode | load | 0x393a08 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x393a08 | 68 |
| expr_137 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x393a08 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000129, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x393a0c | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x393a0c | 71 |
| expr_143 | ExprNode | None (ram, 0x393a30, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x393a10 | 72 |
| expr_145 | ExprNode | (unique, 0x100001a9, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x393a14 | 73 |
| expr_147 | ExprNode | None (ram, 0x393a24, 1), (unique, 0x100001a9, 1) | — | — |
| stmt_148 | StmtNode | load | 0x393a18 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x393a18 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x393a1c | 76 |
| expr_153 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_154 | StmtNode | store | 0x393a20 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x393a20 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_158 | StmtNode | load | 0x393a24 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x393a24 | 80 |
| expr_161 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x393a24 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000149, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x393a28 | 82 |
| expr_165 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x393a28 | 83 |
| expr_167 | ExprNode | None (ram, 0x393a44, 1), (unique, 0x31300, 1) | — | — |
| stmt_168 | StmtNode | call | 0x393a34 | 84 |
| expr_169 | ExprNode | None (ram, 0x393b14, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | load | 0x393a44 | 85 |
| expr_171 | ExprNode | (unique, 0x100001e8, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x393a44 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x393a44 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100001e8, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x393a48 | 88 |
| expr_177 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000059, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x393a48 | 89 |
| expr_179 | ExprNode | None (ram, 0x393988, 1), (unique, 0x30c00, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x393a48 | 90 |
| expr_181 | ExprNode | (unique, 0x10000058, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x393a48 | 91 |
| expr_183 | ExprNode | (unique, 0x10000059, 1) (unique, 0x10000058, 1), (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x393a50 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (const, 0x815fbf, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x393a54 | 93 |
| expr_187 | ExprNode | None (ram, 0x393abc, 1) | — | — |
| stmt_188 | StmtNode | call | 0x393a64 | 94 |
| expr_189 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000081, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x393a64 | 95 |
| expr_191 | ExprNode | (unique, 0x10000081, 8) (const, 0x815fa1, 8) | — | — |
| stmt_192 | StmtNode | load | 0x393a68 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x393a68 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_196 | StmtNode | store | 0x393a6c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x393a6c | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x393a70 | 100 |
| expr_201 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_202 | StmtNode | store | 0x393a74 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x393a74 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_206 | StmtNode | return | 0x393a84 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | return | 0x393a84 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x393a88 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x393a88 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_214 | StmtNode | load | 0x393a8c | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x393a8c | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24c, 8) | — | — |
| stmt_218 | StmtNode | load | 0x393a90 | 109 |
| expr_219 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x393a90 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_222 | StmtNode | store | 0x393a94 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x393a94 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x393a98 | 113 |
| expr_227 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_228 | StmtNode | store | 0x393a9c | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x393a9c | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x393aa0 | 116 |
| expr_233 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x393aa4 | 117 |
| expr_235 | ExprNode | None (ram, 0x393ab4, 1), (register, 0x105, 1) | — | — |
| stmt_236 | StmtNode | load | 0x393aa8 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x393aa8 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29d, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x393aac | 120 |
| expr_241 | ExprNode | (register, 0x105, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x393ab0 | 121 |
| expr_243 | ExprNode | None (ram, 0x393ad0, 1), (register, 0x105, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x393ab8 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (const, 0x815f43, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x393abc | 123 |
| expr_247 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | call | 0x393acc | 124 |
| expr_249 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_250 | StmtNode | return | 0x393acc | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x393ad0 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x393ad4 | 127 |
| expr_255 | ExprNode | None (ram, 0x393b04, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | call | 0x393af0 | 128 |
| expr_257 | ExprNode | None (ram, 0x327a10, 8), (register, 0x4000, 8), (unique, 0x10000071, 8) | — | — |
| stmt_258 | StmtNode | return | 0x393af0 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x393af0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000071, 8) (const, 0x815f65, 8) | — | — |
| stmt_262 | StmtNode | call | 0x393b00 | 131 |
| expr_263 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000069, 8) | — | — |
| stmt_264 | StmtNode | return | 0x393b00 | 132 |
| expr_265 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x393b00 | 133 |
| expr_267 | ExprNode | (unique, 0x10000069, 8) (const, 0x815f25, 8) | — | — |
| stmt_268 | StmtNode | call | 0x393b10 | 134 |
| expr_269 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000079, 8) | — | — |
| stmt_270 | StmtNode | return | 0x393b10 | 135 |
| expr_271 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x393b10 | 136 |
| expr_273 | ExprNode | (unique, 0x10000079, 8) (const, 0x815f85, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x393954 | (register, 0x4010, 4) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x4010, 4) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 1 | 0x393968 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x393968 | if ((unique, 0x31600, 1)) goto (ram, 0x393af4, 1) |  | (ram, 0x393af4, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x39396c | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x39396c | if ((unique, 0x31600, 1)) goto (ram, 0x393af4, 1) |  | (ram, 0x393af4, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x393970 | *((unique, 0x10000091, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (register, 0x4008, 8) | exact |
| 6 | 0x393970 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 7 | 0x393970 | (unique, 0x10000091, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 8 | 0x393974 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 9 | 0x393974 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 10 | 0x393974 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000099, 8), (const, 0x8, 8) | inferred |
| 11 | 0x393978 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 12 | 0x393978 | if ((unique, 0x31500, 1)) goto (ram, 0x393a78, 1) |  | (ram, 0x393a78, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x39397c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 14 | 0x393984 | branch((ram, 0x393a44, 1)) |  | (ram, 0x393a44, 1) | inferred |
| 15 | 0x393988 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x393988 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 17 | 0x393988 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b1, 8), (const, 0x20, 8) | inferred |
| 18 | 0x39398c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x39398c | if ((unique, 0x31300, 1)) goto (ram, 0x3939c4, 1) |  | (ram, 0x3939c4, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x393990 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x393990 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x393990 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a2, 8) | inferred |
| 23 | 0x393994 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x393994 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 25 | 0x393994 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x248, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x248, 8) | inferred |
| 26 | 0x393998 | (register, 0x105, 1) = int_less((register, 0x4048, 8), (const, 0x8, 8)) | (register, 0x105, 1) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 27 | 0x39399c | if ((register, 0x105, 1)) goto (ram, 0x3939ac, 1) |  | (ram, 0x3939ac, 1), (register, 0x105, 1) | inferred |
| 28 | 0x3939a0 | (unique, 0x10000047, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 8)) | (unique, 0x10000047, 1) | (unique, 0x4a100, 1), (const, 0x3, 8) | inferred |
| 29 | 0x3939a4 | (register, 0x4040, 4) = int_mult((unique, 0x1000005a, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x1000005a, 4), (unique, 0x48f00, 4) | inferred |
| 30 | 0x3939a4 | (unique, 0x1000005a, 4) = int_zext((unique, 0x10000047, 1)) | (unique, 0x1000005a, 4) | (unique, 0x10000047, 1) | inferred |
| 31 | 0x3939a8 | branch((ram, 0x3939b4, 1)) |  | (ram, 0x3939b4, 1) | inferred |
| 32 | 0x3939ac | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 33 | 0x3939ac | (register, 0x4040, 8) = (unique, 0x51700, 8) + (const, 0x7, 8) | (register, 0x4040, 8) | (unique, 0x51700, 8), (const, 0x7, 8) | exact |
| 34 | 0x3939b0 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 35 | 0x3939b0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 36 | 0x3939b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x3939b4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 38 | 0x3939b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 39 | 0x3939b8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 40 | 0x3939bc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 41 | 0x3939bc | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 42 | 0x3939bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d9, 8), (const, 0x20, 8) | inferred |
| 43 | 0x3939c0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 44 | 0x3939c0 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 45 | 0x3939c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e9, 8), (const, 0x18, 8) | inferred |
| 46 | 0x3939cc | (register, 0x4000, 4) = (ram, 0x322440, 8)((unique, 0x100001ec, 8), (const, 0x2, 4)) | (register, 0x4000, 4) | (ram, 0x322440, 8), (unique, 0x100001ec, 8), (const, 0x2, 4) | inferred |
| 47 | 0x3939cc | (unique, 0x100001ec, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001ec, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x3939d4 | (register, 0x105, 1) = int_less((const, 0x1, 4), (register, 0x4000, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (register, 0x4000, 4) | inferred |
| 49 | 0x3939d8 | if ((register, 0x105, 1)) goto (ram, 0x393a88, 1) |  | (ram, 0x393a88, 1), (register, 0x105, 1) | inferred |
| 50 | 0x3939dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x3939dc | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 52 | 0x3939dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f9, 8), (const, 0x18, 8) | inferred |
| 53 | 0x3939e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x3939e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 55 | 0x3939e4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 56 | 0x3939e8 | if ((register, 0x108, 1)) goto (ram, 0x393a10, 1) |  | (ram, 0x393a10, 1), (register, 0x108, 1) | inferred |
| 57 | 0x3939ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x3939ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 59 | 0x3939f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x3939f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 61 | 0x3939f4 | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 62 | 0x3939f8 | if ((register, 0x105, 1)) goto (ram, 0x393a58, 1) |  | (ram, 0x393a58, 1), (register, 0x105, 1) | inferred |
| 63 | 0x3939fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x3939fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 65 | 0x393a00 | (register, 0x105, 1) = int_less((const, 0x6, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0x6, 1), (unique, 0x4a100, 1) | inferred |
| 66 | 0x393a04 | if ((register, 0x105, 1)) goto (ram, 0x393a58, 1) |  | (ram, 0x393a58, 1), (register, 0x105, 1) | inferred |
| 67 | 0x393a08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x393a08 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 69 | 0x393a08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000129, 8), (const, 0x20, 8) | inferred |
| 70 | 0x393a0c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 71 | 0x393a0c | if ((unique, 0x31500, 1)) goto (ram, 0x393a30, 1) |  | (ram, 0x393a30, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x393a10 | (unique, 0x100001a9, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x100001a9, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 73 | 0x393a14 | if ((unique, 0x100001a9, 1)) goto (ram, 0x393a24, 1) |  | (ram, 0x393a24, 1), (unique, 0x100001a9, 1) | inferred |
| 74 | 0x393a18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x393a18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 76 | 0x393a1c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 77 | 0x393a20 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 78 | 0x393a20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 79 | 0x393a24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x393a24 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 81 | 0x393a24 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000149, 8), (const, 0x8, 8) | inferred |
| 82 | 0x393a28 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 83 | 0x393a28 | if ((unique, 0x31300, 1)) goto (ram, 0x393a44, 1) |  | (ram, 0x393a44, 1), (unique, 0x31300, 1) | inferred |
| 84 | 0x393a34 | (ram, 0x393b14, 8)((register, 0x4000, 8)) |  | (ram, 0x393b14, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x393a44 | (unique, 0x100001e8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001e8, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 86 | 0x393a44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 87 | 0x393a44 | (unique, 0x4a100, 1) = subpiece((unique, 0x100001e8, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100001e8, 4), (const, 0x0, 4) | inferred |
| 88 | 0x393a48 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000059, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000059, 1), (const, 0x0, 1) | inferred |
| 89 | 0x393a48 | if ((unique, 0x30c00, 1)) goto (ram, 0x393988, 1) |  | (ram, 0x393988, 1), (unique, 0x30c00, 1) | inferred |
| 90 | 0x393a48 | (unique, 0x10000058, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000058, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 91 | 0x393a48 | (unique, 0x10000059, 1) = int_and((unique, 0x10000058, 1), (const, 0x1, 1)) | (unique, 0x10000059, 1) | (unique, 0x10000058, 1), (const, 0x1, 1) | inferred |
| 92 | 0x393a50 | (unique, 0x23700, 8) = copy((const, 0x815fbf, 8)) | (unique, 0x23700, 8) | (const, 0x815fbf, 8) | inferred |
| 93 | 0x393a54 | branch((ram, 0x393abc, 1)) |  | (ram, 0x393abc, 1) | inferred |
| 94 | 0x393a64 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x10000081, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000081, 8) | inferred |
| 95 | 0x393a64 | (unique, 0x10000081, 8) = copy((const, 0x815fa1, 8)) | (unique, 0x10000081, 8) | (const, 0x815fa1, 8) | inferred |
| 96 | 0x393a68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x393a68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 98 | 0x393a6c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 99 | 0x393a6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 100 | 0x393a70 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 101 | 0x393a74 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 102 | 0x393a74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 103 | 0x393a84 | return  |  | (const, 0x0, 8) | inferred |
| 104 | 0x393a84 | return  |  | (const, 0x0, 8) | inferred |
| 105 | 0x393a88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x393a88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 107 | 0x393a8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x393a8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 109 | 0x393a90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x393a90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 111 | 0x393a94 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 112 | 0x393a94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 113 | 0x393a98 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 114 | 0x393a9c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 115 | 0x393a9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 116 | 0x393aa0 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 117 | 0x393aa4 | if ((register, 0x105, 1)) goto (ram, 0x393ab4, 1) |  | (ram, 0x393ab4, 1), (register, 0x105, 1) | inferred |
| 118 | 0x393aa8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x393aa8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 120 | 0x393aac | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0x7, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 121 | 0x393ab0 | if ((register, 0x105, 1)) goto (ram, 0x393ad0, 1) |  | (ram, 0x393ad0, 1), (register, 0x105, 1) | inferred |
| 122 | 0x393ab8 | (unique, 0x23700, 8) = copy((const, 0x815f43, 8)) | (unique, 0x23700, 8) | (const, 0x815f43, 8) | inferred |
| 123 | 0x393abc | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 124 | 0x393acc | (ram, 0x323ee0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 125 | 0x393acc | return  |  | (const, 0x0, 8) | inferred |
| 126 | 0x393ad0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xfffffffd, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xfffffffd, 4) | inferred |
| 127 | 0x393ad4 | if ((register, 0x108, 1)) goto (ram, 0x393b04, 1) |  | (ram, 0x393b04, 1), (register, 0x108, 1) | inferred |
| 128 | 0x393af0 | (ram, 0x327a10, 8)((register, 0x4000, 8), (unique, 0x10000071, 8)) |  | (ram, 0x327a10, 8), (register, 0x4000, 8), (unique, 0x10000071, 8) | inferred |
| 129 | 0x393af0 | return  |  | (const, 0x0, 8) | inferred |
| 130 | 0x393af0 | (unique, 0x10000071, 8) = copy((const, 0x815f65, 8)) | (unique, 0x10000071, 8) | (const, 0x815f65, 8) | inferred |
| 131 | 0x393b00 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000069, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000069, 8) | inferred |
| 132 | 0x393b00 | return  |  | (const, 0x1, 4) | inferred |
| 133 | 0x393b00 | (unique, 0x10000069, 8) = copy((const, 0x815f25, 8)) | (unique, 0x10000069, 8) | (const, 0x815f25, 8) | inferred |
| 134 | 0x393b10 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000079, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000079, 8) | inferred |
| 135 | 0x393b10 | return  |  | (const, 0x1, 4) | inferred |
| 136 | 0x393b10 | (unique, 0x10000079, 8) = copy((const, 0x815f85, 8)) | (unique, 0x10000079, 8) | (const, 0x815f85, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x393954\n0x393968"]
    BB1["Block 1\n0x39396c\n0x39396c"]
    BB2["Block 2\n0x393af4\n0x393b00"]
    BB3["Block 3\n0x393970\n0x393978"]
    BB4["Block 4\n0x39397c\n0x393984"]
    BB5["Block 5\n0x393a44\n0x393a48"]
    BB6["Block 6\n0x393a4c\n0x393a54"]
    BB7["Block 7\n0x393988\n0x39398c"]
    BB8["Block 8\n0x393990\n0x39399c"]
    BB9["Block 9\n0x3939ac\n0x3939b0"]
    BB10["Block 10\n0x3939a0\n0x3939a8"]
    BB11["Block 11\n0x3939b4\n0x3939c0"]
    BB12["Block 12\n0x3939c4\n0x3939d8"]
    BB13["Block 13\n0x393a88\n0x393aa4"]
    BB14["Block 14\n0x393aa8\n0x393ab0"]
    BB15["Block 15\n0x393ad0\n0x393ad4"]
    BB16["Block 16\n0x393b04\n0x393b10"]
    BB17["Block 17\n0x393ad8\n0x393af0"]
    BB18["Block 18\n0x393ab4\n0x393ab8"]
    BB19["Block 19\n0x393abc\n0x393acc"]
    BB20["Block 20\n0x3939dc\n0x3939e8"]
    BB21["Block 21\n0x3939ec\n0x3939f8"]
    BB22["Block 22\n0x3939fc\n0x393a04"]
    BB23["Block 23\n0x393a58\n0x393a84"]
    BB24["Block 24\n0x393a08\n0x393a0c"]
    BB25["Block 25\n0x393a30\n0x393a3c"]
    BB26["Block 26\n0x393a14\n0x393a14"]
    BB27["Block 27\n0x393a18\n0x393a20"]
    BB28["Block 28\n0x393a24\n0x393a28"]
    BB29["Block 29\n0x393a78\n0x393a84"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB29
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB19
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB19
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x393954 | 0x393968 | 0 | 2 |
| 1 | 0x39396c | 0x39396c | 1 | 2 |
| 2 | 0x393af4 | 0x393b00 | 2 | 0 |
| 3 | 0x393970 | 0x393978 | 1 | 2 |
| 4 | 0x39397c | 0x393984 | 1 | 1 |
| 5 | 0x393a44 | 0x393a48 | 2 | 2 |
| 6 | 0x393a4c | 0x393a54 | 1 | 1 |
| 7 | 0x393988 | 0x39398c | 1 | 2 |
| 8 | 0x393990 | 0x39399c | 1 | 2 |
| 9 | 0x3939ac | 0x3939b0 | 1 | 1 |
| 10 | 0x3939a0 | 0x3939a8 | 1 | 1 |
| 11 | 0x3939b4 | 0x3939c0 | 2 | 1 |
| 12 | 0x3939c4 | 0x3939d8 | 2 | 2 |
| 13 | 0x393a88 | 0x393aa4 | 1 | 2 |
| 14 | 0x393aa8 | 0x393ab0 | 1 | 2 |
| 15 | 0x393ad0 | 0x393ad4 | 1 | 2 |
| 16 | 0x393b04 | 0x393b10 | 1 | 0 |
| 17 | 0x393ad8 | 0x393af0 | 1 | 0 |
| 18 | 0x393ab4 | 0x393ab8 | 2 | 1 |
| 19 | 0x393abc | 0x393acc | 2 | 0 |
| 20 | 0x3939dc | 0x3939e8 | 1 | 2 |
| 21 | 0x3939ec | 0x3939f8 | 1 | 2 |
| 22 | 0x3939fc | 0x393a04 | 1 | 2 |
| 23 | 0x393a58 | 0x393a84 | 2 | 0 |
| 24 | 0x393a08 | 0x393a0c | 1 | 2 |
| 25 | 0x393a30 | 0x393a3c | 1 | 1 |
| 26 | 0x393a14 | 0x393a14 | 3 | 2 |
| 27 | 0x393a18 | 0x393a20 | 1 | 1 |
| 28 | 0x393a24 | 0x393a28 | 2 | 2 |
| 29 | 0x393a78 | 0x393a84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x393954\n0x39396b"]
    BB1["Block 1\n0x39396c\n0x39396f"]
    BB2["Block 2\n0x393970\n0x39397b"]
    BB3["Block 3\n0x39397c\n0x393987"]
    BB4["Block 4\n0x393988\n0x39398f"]
    BB5["Block 5\n0x393990\n0x39399f"]
    BB6["Block 6\n0x3939a0\n0x3939ab"]
    BB7["Block 7\n0x3939ac\n0x3939b3"]
    BB8["Block 8\n0x3939b4\n0x3939c3"]
    BB9["Block 9\n0x3939c4\n0x3939db"]
    BB10["Block 10\n0x3939dc\n0x3939eb"]
    BB11["Block 11\n0x3939ec\n0x3939fb"]
    BB12["Block 12\n0x3939fc\n0x393a07"]
    BB13["Block 13\n0x393a08\n0x393a0f"]
    BB14["Block 14\n0x393a10\n0x393a17"]
    BB15["Block 15\n0x393a18\n0x393a23"]
    BB16["Block 16\n0x393a24\n0x393a2b"]
    BB17["Block 17\n0x393a2c\n0x393a2f"]
    BB18["Block 18\n0x393a30\n0x393a3f"]
    BB19["Block 19\n0x393a40\n0x393a43"]
    BB20["Block 20\n0x393a44\n0x393a4b"]
    BB21["Block 21\n0x393a4c\n0x393a57"]
    BB22["Block 22\n0x393a58\n0x393a77"]
    BB23["Block 23\n0x393a78\n0x393a87"]
    BB24["Block 24\n0x393a88\n0x393aa7"]
    BB25["Block 25\n0x393aa8\n0x393ab3"]
    BB26["Block 26\n0x393ab4\n0x393abb"]
    BB27["Block 27\n0x393abc\n0x393acf"]
    BB28["Block 28\n0x393ad0\n0x393ad7"]
    BB29["Block 29\n0x393ad8\n0x393af3"]
    BB30["Block 30\n0x393af4\n0x393b03"]
    BB31["Block 31\n0x393b04\n0x393b13"]
    BB0 -->|"CONDITIONAL JUMP"| BB30
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB30
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB23
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB20
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB23
    BB18 -->|"CONDITIONAL JUMP"| BB15
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB16
    BB20 -->|"CONDITIONAL JUMP"| BB4
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x393954 | 0x39396b | 6 |
| 1 | 0x39396c | 0x39396f | 1 |
| 2 | 0x393970 | 0x39397b | 3 |
| 3 | 0x39397c | 0x393987 | 3 |
| 4 | 0x393988 | 0x39398f | 2 |
| 5 | 0x393990 | 0x39399f | 4 |
| 6 | 0x3939a0 | 0x3939ab | 3 |
| 7 | 0x3939ac | 0x3939b3 | 2 |
| 8 | 0x3939b4 | 0x3939c3 | 4 |
| 9 | 0x3939c4 | 0x3939db | 6 |
| 10 | 0x3939dc | 0x3939eb | 4 |
| 11 | 0x3939ec | 0x3939fb | 4 |
| 12 | 0x3939fc | 0x393a07 | 3 |
| 13 | 0x393a08 | 0x393a0f | 2 |
| 14 | 0x393a10 | 0x393a17 | 2 |
| 15 | 0x393a18 | 0x393a23 | 3 |
| 16 | 0x393a24 | 0x393a2b | 2 |
| 17 | 0x393a2c | 0x393a2f | 1 |
| 18 | 0x393a30 | 0x393a3f | 4 |
| 19 | 0x393a40 | 0x393a43 | 1 |
| 20 | 0x393a44 | 0x393a4b | 2 |
| 21 | 0x393a4c | 0x393a57 | 3 |
| 22 | 0x393a58 | 0x393a77 | 8 |
| 23 | 0x393a78 | 0x393a87 | 4 |
| 24 | 0x393a88 | 0x393aa7 | 8 |
| 25 | 0x393aa8 | 0x393ab3 | 3 |
| 26 | 0x393ab4 | 0x393abb | 2 |
| 27 | 0x393abc | 0x393acf | 5 |
| 28 | 0x393ad0 | 0x393ad7 | 2 |
| 29 | 0x393ad8 | 0x393af3 | 7 |
| 30 | 0x393af4 | 0x393b03 | 4 |
| 31 | 0x393b04 | 0x393b13 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 7 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 13 | 18 |
| 5 | 19 |
| 12 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 22 | 24 |
| 24 | 25 |
| 20 | 26 |
| 26 | 27 |
| 26 | 28 |
| 3 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | buffer | typedef png_bytep png_byte * |
| parameter | buffer_length | typedef png_size_t size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x322440, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x393b14, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327a10, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_process_IDAT_data["png_process_IDAT_data"]
    png_push_read_IDAT_caller["png_push_read_IDAT"]
    png_push_read_IDAT_caller --> png_process_IDAT_data
    inflate_callee["inflate"]
    png_process_IDAT_data -->|"call"| inflate_callee
    png_push_process_row_callee["png_push_process_row"]
    png_process_IDAT_data -->|"call"| png_push_process_row_callee
    png_warning_callee["png_warning"]
    png_process_IDAT_data -->|"call"| png_warning_callee
    png_warning_callee["png_warning"]
    png_process_IDAT_data -->|"call"| png_warning_callee
    png_benign_error_callee["png_benign_error"]
    png_process_IDAT_data -->|"call"| png_benign_error_callee
    png_error_callee["png_error"]
    png_process_IDAT_data -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_process_IDAT_data -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_push_read_IDAT` | `—` | `0x3935f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `inflate` | `—` | `0x322440` | `0x3939cc` | No | Yes | inflate |
| `png_push_process_row` | `—` | `0x393b14` | `0x393a34` | No | No |  |
| `png_warning` | `—` | `0x323ee0` | `0x393a64` | No | Yes | png_warning |
| `png_warning` | `—` | `0x323ee0` | `0x393acc` | No | Yes | png_warning |
| `png_benign_error` | `—` | `0x327a10` | `0x393af0` | No | Yes | png_benign_error |
| `png_error` | `—` | `0x32b3a0` | `0x393b00` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x393b10` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a0f8` | — | — | INDIRECTION | No | Yes |
| `0x894c20` | — | — | DATA | No | Yes |
| `0x393740` | png_push_read_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3937ac` | png_push_read_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_process_IDAT_data | — | WRITE | Yes | Yes |
