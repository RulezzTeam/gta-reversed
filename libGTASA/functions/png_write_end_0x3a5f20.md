# Function: `png_write_end`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a5f20` |
| **Signature** | `void png_write_end(png_structrp png_ptr, png_inforp info_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 100 |
| **Body Range** | `0x3a5f20` .. `0x3a60af` |

## Function Metadata

**Comment:**

pngwrite.c:358
DWARF DIE: 1873d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a5f20
 * Signature: void png_write_end(png_structrp png_ptr, png_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_benign_error @ 0x327a10 | (global)
 * CALLEE: png_write_tIME @ 0x331130 | (global)
 * CALLEE: png_write_iTXt @ 0x323ba0 | (global)
 * CALLEE: png_write_zTXt @ 0x32eab0 | (global)
 * CALLEE: png_write_tEXt @ 0x330630 | (global)
 * CALLEE: png_write_eXIf @ 0x32be60 | (global)
 * CALLEE: write_unknown_chunks @ 0x3a5b60 | (global)
 * CALLEE: png_write_IEND @ 0x326c90 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef png_textp png_text * | typedef png_textp png_text
 * TYPE: long | long
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 */

/* pngwrite.c:358
   DWARF DIE: 1873d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_end(png_structrp png_ptr,png_inforp info_ptr)

{
  undefined4 uVar1;
  int compression;
  png_textp ppVar2;
  long lVar3;
  long lVar4;
  
  if (png_ptr == (png_structrp)0x0) {
    return;
  }
  if (((byte)png_ptr->mode >> 2 & 1) != 0) {
    if ((int)(uint)png_ptr->num_palette < png_ptr->num_palette_max) {
      png_benign_error(png_ptr,"Wrote palette index exceeding num_palette");
    }
    if (info_ptr != (png_inforp)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
      if (((*(byte *)((long)&info_ptr->valid + 1) >> 1 & 1) != 0) &&
         ((*(byte *)((long)&png_ptr->mode + 1) >> 1 & 1) == 0)) {
        png_write_tIME(png_ptr,&info_ptr->mod_time);
      }
      if (0 < info_ptr->num_text) {
        lVar3 = 0;
        lVar4 = 0;
        do {
          ppVar2 = info_ptr->text;
          compression = *(int *)((long)&ppVar2->compression + lVar3);
          if (compression < 1) {
            if (compression < 0) {
              if (compression == -1) {
                png_write_tEXt(png_ptr,*(png_const_charp *)((long)&ppVar2->key + lVar3),
                               *(png_const_charp *)((long)&ppVar2->text + lVar3),0);
                *(undefined4 *)((long)&info_ptr->text->compression + lVar3) = 0xfffffffd;
              }
            }
            else {
              png_write_zTXt(png_ptr,*(png_const_charp *)((long)&ppVar2->key + lVar3),
                             *(png_const_charp *)((long)&ppVar2->text + lVar3),compression);
              *(undefined4 *)((long)&info_ptr->text->compression + lVar3) = 0xfffffffe;
            }
          }
          else {
            png_write_iTXt(png_ptr,compression,*(png_const_charp *)((long)&ppVar2->key + lVar3),
                           *(png_const_charp *)((long)&ppVar2->lang + lVar3),
                           *(png_const_charp *)((long)&ppVar2->lang_key + lVar3),
                           *(png_const_charp *)((long)&ppVar2->text + lVar3));
            uVar1 = 0xfffffffd;
            if (*(int *)((long)&info_ptr->text->compression + lVar3) != -1) {
              uVar1 = 0xfffffffe;
            }
            *(undefined4 *)((long)&info_ptr->text->compression + lVar3) = uVar1;
          }
          lVar4 = lVar4 + 1;
          lVar3 = lVar3 + 0x38;
        } while (lVar4 < info_ptr->num_text);
      }
      if ((info_ptr->valid & 0x10000) != 0) {
        png_write_eXIf(png_ptr,info_ptr->exif,info_ptr->num_exif);
      }
      write_unknown_chunks(png_ptr,info_ptr,8);
    }
    png_ptr->mode = png_ptr->mode | 8;
    png_write_IEND(png_ptr);
    return;
  }
                    /* WARNING: Subroutine does not return */
  png_error(png_ptr,"No IDATs written into file");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a5f3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3a5f3c` | **CBRANCH** | `` | `(ram, 0x3a608c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a5f40` | **LOAD** | `(unique, 0x10000281, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x3a5f40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3a5f40` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000281, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x3a5f44` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x3a5f44` | **CBRANCH** | `` | `(ram, 0x3a60a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3a5f44` | **INT_RIGHT** | `(unique, 0x1000006d, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x3a5f44` | **INT_AND** | `(unique, 0x1000006e, 1)` | `(unique, 0x1000006d, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x3a5f48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x3a5f48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x294, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3a5f4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x3a5f4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x290, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3a5f50` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x3a5f54` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000028d, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 15 | `0x3a5f54` | **CBRANCH** | `` | `(ram, 0x3a5f68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3a5f54` | **CAST** | `(unique, 0x1000028d, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 17 | `0x3a5f64` | **CALL** | `` | `(ram, 0x327a10, 8), (register, 0x4000, 8), (unique, 0x10000089, 8)` | Direct function call |
| 18 | `0x3a5f64` | **COPY** | `(unique, 0x10000089, 8)` | `(const, 0x817f00, 8)` | Direct copy/assignment of a value |
| 19 | `0x3a5f68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x3a5f68` | **CBRANCH** | `` | `(ram, 0x3a6068, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3a5f6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x3a5f6c` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3a5f6c` | **INT_ADD** | `(unique, 0x10000299, 8)` | `(unique, 0x10000291, 8), (const, 0x1, 8)` | Integer addition |
| 24 | `0x3a5f6c` | **CAST** | `(unique, 0x10000291, 8)` | `(unique, 0x100000a9, 8)` | Type cast without changing bit representation |
| 25 | `0x3a5f6c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000299, 8)` | Type cast without changing bit representation |
| 26 | `0x3a5f70` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000070, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x3a5f70` | **CBRANCH** | `` | `(ram, 0x3a5f88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3a5f70` | **INT_RIGHT** | `(unique, 0x1000006f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x3a5f70` | **INT_AND** | `(unique, 0x10000070, 1)` | `(unique, 0x1000006f, 1), (const, 0x1, 1)` | Bitwise AND |
| 30 | `0x3a5f74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x3a5f74` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3a5f74` | **INT_ADD** | `(unique, 0x100002a9, 8)` | `(unique, 0x100002a1, 8), (const, 0x1, 8)` | Integer addition |
| 33 | `0x3a5f74` | **CAST** | `(unique, 0x100002a1, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 34 | `0x3a5f74` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a9, 8)` | Type cast without changing bit representation |
| 35 | `0x3a5f78` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000072, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x3a5f78` | **CBRANCH** | `` | `(ram, 0x3a5f88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3a5f78` | **INT_RIGHT** | `(unique, 0x10000071, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x3a5f78` | **INT_AND** | `(unique, 0x10000072, 1)` | `(unique, 0x10000071, 1), (const, 0x1, 1)` | Bitwise AND |
| 39 | `0x3a5f7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3a5f84` | **CALL** | `` | `(ram, 0x331130, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 41 | `0x3a5f88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x3a5f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3a5f90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 44 | `0x3a5f90` | **CBRANCH** | `` | `(ram, 0x3a6040, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3a5f94` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x3a5f98` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x3a5f9c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 48 | `0x3a5fa4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x3a5fa4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3a5fa4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3a5fa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3a5fa8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x3a5fa8` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3a5fa8` | **INT_ADD** | `(unique, 0x100002b9, 8)` | `(unique, 0x100002b1, 8), (register, 0x40a8, 8)` | Integer addition |
| 55 | `0x3a5fa8` | **CAST** | `(unique, 0x100002b1, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 56 | `0x3a5fa8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002b9, 8)` | Type cast without changing bit representation |
| 57 | `0x3a5fb0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 58 | `0x3a5fb0` | **CBRANCH** | `` | `(ram, 0x3a5fe4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3a5fb8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 60 | `0x3a5fb8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 61 | `0x3a5fb8` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3a5fb8` | **INT_ADD** | `(unique, 0x10000329, 8)` | `(unique, 0x10000321, 8), (register, 0x40a8, 8)` | Integer addition |
| 63 | `0x3a5fb8` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3a5fb8` | **INT_ADD** | `(unique, 0x10000339, 8)` | `(unique, 0x10000331, 8), (register, 0x40a8, 8)` | Integer addition |
| 65 | `0x3a5fb8` | **CAST** | `(unique, 0x10000321, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 66 | `0x3a5fb8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000329, 8)` | Type cast without changing bit representation |
| 67 | `0x3a5fb8` | **CAST** | `(unique, 0x10000331, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 68 | `0x3a5fb8` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x10000339, 8)` | Type cast without changing bit representation |
| 69 | `0x3a5fbc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 70 | `0x3a5fbc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 71 | `0x3a5fbc` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3a5fbc` | **INT_ADD** | `(unique, 0x10000349, 8)` | `(unique, 0x10000341, 8), (register, 0x40a8, 8)` | Integer addition |
| 73 | `0x3a5fbc` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3a5fbc` | **INT_ADD** | `(unique, 0x10000359, 8)` | `(unique, 0x10000351, 8), (register, 0x40a8, 8)` | Integer addition |
| 75 | `0x3a5fbc` | **CAST** | `(unique, 0x10000341, 8)` | `(unique, 0x10000149, 8)` | Type cast without changing bit representation |
| 76 | `0x3a5fbc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000349, 8)` | Type cast without changing bit representation |
| 77 | `0x3a5fbc` | **CAST** | `(unique, 0x10000351, 8)` | `(unique, 0x10000161, 8)` | Type cast without changing bit representation |
| 78 | `0x3a5fbc` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x10000359, 8)` | Type cast without changing bit representation |
| 79 | `0x3a5fc8` | **CALL** | `` | `(ram, 0x323ba0, 8), (register, 0x4000, 8), (unique, 0x49a00, 4), (uni...` | Direct function call |
| 80 | `0x3a5fcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x3a5fcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3a5fd0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 83 | `0x3a5fd0` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3a5fd0` | **INT_ADD** | `(unique, 0x10000369, 8)` | `(unique, 0x10000361, 8), (register, 0x40a8, 8)` | Integer addition |
| 85 | `0x3a5fd0` | **CAST** | `(unique, 0x10000361, 8)` | `(unique, 0x10000179, 8)` | Type cast without changing bit representation |
| 86 | `0x3a5fd0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000369, 8)` | Type cast without changing bit representation |
| 87 | `0x3a5fd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 88 | `0x3a5fd8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x3a5fd8` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 90 | `0x3a5fd8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000289, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3a5fd8` | **COPY** | `(unique, 0x10000289, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 92 | `0x3a5fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x34700, 4)` | Store value to memory address |
| 93 | `0x3a5fdc` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3a5fdc` | **INT_ADD** | `(unique, 0x10000379, 8)` | `(unique, 0x10000371, 8), (register, 0x40a8, 8)` | Integer addition |
| 95 | `0x3a5fdc` | **CAST** | `(unique, 0x10000371, 8)` | `(unique, 0x10000189, 8)` | Type cast without changing bit representation |
| 96 | `0x3a5fdc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000379, 8)` | Type cast without changing bit representation |
| 97 | `0x3a5fe0` | **BRANCH** | `` | `(ram, 0x3a602c, 1)` | Unconditional jump to target address |
| 98 | `0x3a5fe4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 99 | `0x3a5fe4` | **CBRANCH** | `` | `(ram, 0x3a6008, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x3a5fec` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 101 | `0x3a5fec` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 102 | `0x3a5fec` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3a5fec` | **INT_ADD** | `(unique, 0x100002f9, 8)` | `(unique, 0x100002f1, 8), (register, 0x40a8, 8)` | Integer addition |
| 104 | `0x3a5fec` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3a5fec` | **INT_ADD** | `(unique, 0x10000309, 8)` | `(unique, 0x10000301, 8), (register, 0x40a8, 8)` | Integer addition |
| 106 | `0x3a5fec` | **CAST** | `(unique, 0x100002f1, 8)` | `(unique, 0x100001b1, 8)` | Type cast without changing bit representation |
| 107 | `0x3a5fec` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100002f9, 8)` | Type cast without changing bit representation |
| 108 | `0x3a5fec` | **CAST** | `(unique, 0x10000301, 8)` | `(unique, 0x100001c9, 8)` | Type cast without changing bit representation |
| 109 | `0x3a5fec` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x10000309, 8)` | Type cast without changing bit representation |
| 110 | `0x3a5ff8` | **CALL** | `` | `(ram, 0x32eab0, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (uni...` | Direct function call |
| 111 | `0x3a5ffc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x3a5ffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3a6000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 114 | `0x3a6000` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3a6000` | **INT_ADD** | `(unique, 0x10000319, 8)` | `(unique, 0x10000311, 8), (register, 0x40a8, 8)` | Integer addition |
| 116 | `0x3a6000` | **CAST** | `(unique, 0x10000311, 8)` | `(unique, 0x100001e1, 8)` | Type cast without changing bit representation |
| 117 | `0x3a6000` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000319, 8)` | Type cast without changing bit representation |
| 118 | `0x3a6004` | **BRANCH** | `` | `(ram, 0x3a602c, 1)` | Unconditional jump to target address |
| 119 | `0x3a6008` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 120 | `0x3a600c` | **CBRANCH** | `` | `(ram, 0x3a602c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x3a6014` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 122 | `0x3a6014` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 123 | `0x3a6014` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3a6014` | **INT_ADD** | `(unique, 0x100002c9, 8)` | `(unique, 0x100002c1, 8), (register, 0x40a8, 8)` | Integer addition |
| 125 | `0x3a6014` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3a6014` | **INT_ADD** | `(unique, 0x100002d9, 8)` | `(unique, 0x100002d1, 8), (register, 0x40a8, 8)` | Integer addition |
| 127 | `0x3a6014` | **CAST** | `(unique, 0x100002c1, 8)` | `(unique, 0x10000209, 8)` | Type cast without changing bit representation |
| 128 | `0x3a6014` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100002c9, 8)` | Type cast without changing bit representation |
| 129 | `0x3a6014` | **CAST** | `(unique, 0x100002d1, 8)` | `(unique, 0x10000221, 8)` | Type cast without changing bit representation |
| 130 | `0x3a6014` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x100002d9, 8)` | Type cast without changing bit representation |
| 131 | `0x3a6020` | **CALL** | `` | `(ram, 0x330630, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (uni...` | Direct function call |
| 132 | `0x3a6024` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x3a6024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3a6028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffffd, 4)` | Store value to memory address |
| 135 | `0x3a6028` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3a6028` | **INT_ADD** | `(unique, 0x100002e9, 8)` | `(unique, 0x100002e1, 8), (register, 0x40a8, 8)` | Integer addition |
| 137 | `0x3a6028` | **CAST** | `(unique, 0x100002e1, 8)` | `(unique, 0x10000239, 8)` | Type cast without changing bit representation |
| 138 | `0x3a6028` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002e9, 8)` | Type cast without changing bit representation |
| 139 | `0x3a602c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x3a602c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 141 | `0x3a602c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3a6030` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 143 | `0x3a6034` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Integer addition |
| 144 | `0x3a603c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 145 | `0x3a603c` | **CBRANCH** | `` | `(ram, 0x3a5fa4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 146 | `0x3a6040` | **LOAD** | `(unique, 0x10000285, 4)` | `(const, 0x1b1, 4), (unique, 0x10000251, 8)` | Load value from memory address |
| 147 | `0x3a6040` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3a6044` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000077, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 149 | `0x3a6044` | **CBRANCH** | `` | `(ram, 0x3a6058, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 150 | `0x3a6044` | **INT_AND** | `(unique, 0x10000077, 1)` | `(unique, 0x10000285, 4), (const, 0x10000, 4)` | Bitwise AND |
| 151 | `0x3a6048` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x3a6048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3a604c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x3a604c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3a6054` | **CALL** | `` | `(ram, 0x32be60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 156 | `0x3a6064` | **CALL** | `` | `(ram, 0x3a5b60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 157 | `0x3a6068` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x3a6068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3a6070` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 160 | `0x3a6074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 161 | `0x3a6074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3a6088` | **CALL** | `` | `(ram, 0x326c90, 8), (register, 0x4000, 8)` | Direct function call |
| 163 | `0x3a6088` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 164 | `0x3a609c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 165 | `0x3a60ac` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000081, 8)` | Direct function call |
| 166 | `0x3a60ac` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 167 | `0x3a60ac` | **COPY** | `(unique, 0x10000081, 8)` | `(const, 0x817ee5, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppVar2 | (register, 0x4048, 8) | ? | — | 124 | 1077 | 953 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 210 | 845 | 635 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 210 | 1081 | 871 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 115 | 845 | 730 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 195 | 480 | 285 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 188 | 480 | 292 |
| uVar1 | (unique, 0x10000289, 4) | ? | — | 480 | 1090 | 610 |
| compression | (unique, 0x49a00, 4) | ? | — | 129 | 317 | 188 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 203 | 848 | 645 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 203 | 848 | 645 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 116 | 848 | 732 |
| png_ptr | (register, 0x4000, 8) | ? | — | 33 | 1088 | 1055 |
| info_ptr | (register, 0x4008, 8) | ? | — | 72 | 1086 | 1014 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a8, 8) | 0x3a5fa4 | INT_ADD@0x3a5fa8, INT_ADD@0x3a6014, INT_ADD@0x3a6014, INT_ADD@0x3a6028, INT_ADD@0x3a5fe... |
| uVar1 | (unique, 0x34700, 4) | 0x3a5fd8 | STORE@0x3a5fdc |
| lVar4 | (register, 0x40b0, 8) | 0x3a5fa4 | INT_ADD@0x3a6030 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 77

## Decompiler AST

Nodes: 362 | Edges: 361

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a5f20 | — |
| block_1 | BlockNode | B1 | 0x3a608c | — |
| block_2 | BlockNode | B2 | 0x3a5f40 | — |
| block_3 | BlockNode | B3 | 0x3a60a0 | — |
| block_4 | BlockNode | B4 | 0x3a5f48 | — |
| block_5 | BlockNode | B5 | 0x3a5f58 | — |
| block_6 | BlockNode | B6 | 0x3a5f68 | — |
| block_7 | BlockNode | B7 | 0x3a5f6c | — |
| block_8 | BlockNode | B8 | 0x3a5f74 | — |
| block_9 | BlockNode | B9 | 0x3a5f7c | — |
| block_10 | BlockNode | B10 | 0x3a5f88 | — |
| block_11 | BlockNode | B11 | 0x3a5f94 | — |
| block_12 | BlockNode | B12 | 0x3a5fa4 | — |
| block_13 | BlockNode | B13 | 0x3a5fe4 | — |
| block_14 | BlockNode | B14 | 0x3a6008 | — |
| block_15 | BlockNode | B15 | 0x3a6010 | — |
| block_16 | BlockNode | B16 | 0x3a5fe8 | — |
| block_17 | BlockNode | B17 | 0x3a5fb4 | — |
| block_18 | BlockNode | B18 | 0x3a5fd8 | — |
| block_19 | BlockNode | B19 | 0x3a5fd8 | — |
| block_20 | BlockNode | B20 | 0x3a602c | — |
| block_21 | BlockNode | B21 | 0x3a6040 | — |
| block_22 | BlockNode | B22 | 0x3a6048 | — |
| block_23 | BlockNode | B23 | 0x3a6058 | — |
| block_24 | BlockNode | B24 | 0x3a6068 | — |
| stmt_0 | StmtNode | assignment | 0x3a5f3c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a5f3c | 1 |
| expr_3 | ExprNode | None (ram, 0x3a608c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3a5f40 | 2 |
| expr_5 | ExprNode | (unique, 0x10000281, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a5f40 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a5f40 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000281, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a5f44 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006e, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x3a5f44 | 6 |
| expr_13 | ExprNode | None (ram, 0x3a60a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a5f44 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006d, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a5f44 | 8 |
| expr_17 | ExprNode | (unique, 0x1000006e, 1) (unique, 0x1000006d, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | load | 0x3a5f48 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a5f48 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x294, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3a5f4c | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a5f4c | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x290, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a5f50 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a5f54 | 14 |
| expr_29 | ExprNode | (unique, 0x2b00, 1) (unique, 0x1000028d, 4), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3a5f54 | 15 |
| expr_31 | ExprNode | None (ram, 0x3a5f68, 1), (unique, 0x2b00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a5f54 | 16 |
| expr_33 | ExprNode | (unique, 0x1000028d, 4) (register, 0x4048, 4) | — | — |
| stmt_34 | StmtNode | call | 0x3a5f64 | 17 |
| expr_35 | ExprNode | None (ram, 0x327a10, 8), (register, 0x4000, 8), (unique, 0x10000089, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a5f64 | 18 |
| expr_37 | ExprNode | (unique, 0x10000089, 8) (const, 0x817f00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a5f68 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3a5f68 | 20 |
| expr_41 | ExprNode | None (ram, 0x3a6068, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x3a5f6c | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a5f6c | 22 |
| expr_45 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a5f6c | 23 |
| expr_47 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000291, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a5f6c | 24 |
| expr_49 | ExprNode | (unique, 0x10000291, 8) (unique, 0x100000a9, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a5f6c | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000299, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a5f70 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000070, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x3a5f70 | 27 |
| expr_55 | ExprNode | None (ram, 0x3a5f88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a5f70 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006f, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a5f70 | 29 |
| expr_59 | ExprNode | (unique, 0x10000070, 1) (unique, 0x1000006f, 1), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | load | 0x3a5f74 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a5f74 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a5f74 | 32 |
| expr_65 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100002a1, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a5f74 | 33 |
| expr_67 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a5f74 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a9, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a5f78 | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000072, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x3a5f78 | 36 |
| expr_73 | ExprNode | None (ram, 0x3a5f88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a5f78 | 37 |
| expr_75 | ExprNode | (unique, 0x10000071, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a5f78 | 38 |
| expr_77 | ExprNode | (unique, 0x10000072, 1) (unique, 0x10000071, 1), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a5f7c | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0xa8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x3a5f84 | 40 |
| expr_81 | ExprNode | None (ram, 0x331130, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | load | 0x3a5f88 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a5f88 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x94, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a5f90 | 43 |
| expr_87 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x3a5f90 | 44 |
| expr_89 | ExprNode | None (ram, 0x3a6040, 1), (unique, 0x2400, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a5f94 | 45 |
| expr_91 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a5f98 | 46 |
| expr_93 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a5f9c | 47 |
| expr_95 | ExprNode | (register, 0x40b8, 4) (const, 0xfffffffd, 4) | — | — |
| stmt_96 | StmtNode | load | 0x3a5fa4 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a5fa4 | 49 |
| expr_99 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a5fa4 | 50 |
| expr_101 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a5fa4 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x3a5fa8 | 52 |
| expr_105 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a5fa8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a5fa8 | 54 |
| expr_109 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100002b1, 8), (register, 0x40a8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a5fa8 | 55 |
| expr_111 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a5fa8 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002b9, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a5fb0 | 57 |
| expr_115 | ExprNode | (unique, 0x2400, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x3a5fb0 | 58 |
| expr_117 | ExprNode | None (ram, 0x3a5fe4, 1), (unique, 0x2400, 1) | — | — |
| stmt_118 | StmtNode | load | 0x3a5fb8 | 59 |
| expr_119 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_120 | StmtNode | load | 0x3a5fb8 | 60 |
| expr_121 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a5fb8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000119, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a5fb8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000329, 8) (unique, 0x10000321, 8), (register, 0x40a8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a5fb8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000131, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a5fb8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000331, 8), (register, 0x40a8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a5fb8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000321, 8) (unique, 0x10000119, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a5fb8 | 66 |
| expr_133 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000329, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a5fb8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000131, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a5fb8 | 68 |
| expr_137 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000339, 8) | — | — |
| stmt_138 | StmtNode | load | 0x3a5fbc | 69 |
| expr_139 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3a5fbc | 70 |
| expr_141 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a5fbc | 71 |
| expr_143 | ExprNode | (unique, 0x10000149, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a5fbc | 72 |
| expr_145 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000341, 8), (register, 0x40a8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a5fbc | 73 |
| expr_147 | ExprNode | (unique, 0x10000161, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a5fbc | 74 |
| expr_149 | ExprNode | (unique, 0x10000359, 8) (unique, 0x10000351, 8), (register, 0x40a8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a5fbc | 75 |
| expr_151 | ExprNode | (unique, 0x10000341, 8) (unique, 0x10000149, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a5fbc | 76 |
| expr_153 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000349, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a5fbc | 77 |
| expr_155 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000161, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a5fbc | 78 |
| expr_157 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000359, 8) | — | — |
| stmt_158 | StmtNode | call | 0x3a5fc8 | 79 |
| expr_159 | ExprNode | None (ram, 0x323ba0, 8), (register, 0x4000, 8), (unique, 0x49a00, 4), (unique... | — | — |
| stmt_160 | StmtNode | load | 0x3a5fcc | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a5fcc | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_164 | StmtNode | load | 0x3a5fd0 | 82 |
| expr_165 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a5fd0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000179, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a5fd0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000369, 8) (unique, 0x10000361, 8), (register, 0x40a8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a5fd0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000179, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a5fd0 | 86 |
| expr_173 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000369, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a5fd4 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x3a5fd8 | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a5fd8 | 89 |
| expr_179 | ExprNode | (unique, 0x34700, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a5fd8 | 90 |
| expr_181 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000289, 4), (unique, 0x34700, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a5fd8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000289, 4) (register, 0x40b8, 4) | — | — |
| stmt_184 | StmtNode | store | 0x3a5fdc | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x34700, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a5fdc | 93 |
| expr_187 | ExprNode | (unique, 0x10000189, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a5fdc | 94 |
| expr_189 | ExprNode | (unique, 0x10000379, 8) (unique, 0x10000371, 8), (register, 0x40a8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a5fdc | 95 |
| expr_191 | ExprNode | (unique, 0x10000371, 8) (unique, 0x10000189, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a5fdc | 96 |
| expr_193 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000379, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x3a5fe0 | 97 |
| expr_195 | ExprNode | None (ram, 0x3a602c, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a5fe4 | 98 |
| expr_197 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x3a5fe4 | 99 |
| expr_199 | ExprNode | None (ram, 0x3a6008, 1), (unique, 0x30c00, 1) | — | — |
| stmt_200 | StmtNode | load | 0x3a5fec | 100 |
| expr_201 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_202 | StmtNode | load | 0x3a5fec | 101 |
| expr_203 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a5fec | 102 |
| expr_205 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a5fec | 103 |
| expr_207 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x100002f1, 8), (register, 0x40a8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a5fec | 104 |
| expr_209 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a5fec | 105 |
| expr_211 | ExprNode | (unique, 0x10000309, 8) (unique, 0x10000301, 8), (register, 0x40a8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a5fec | 106 |
| expr_213 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100001b1, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a5fec | 107 |
| expr_215 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002f9, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a5fec | 108 |
| expr_217 | ExprNode | (unique, 0x10000301, 8) (unique, 0x100001c9, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a5fec | 109 |
| expr_219 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000309, 8) | — | — |
| stmt_220 | StmtNode | call | 0x3a5ff8 | 110 |
| expr_221 | ExprNode | None (ram, 0x32eab0, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (unique... | — | — |
| stmt_222 | StmtNode | load | 0x3a5ffc | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a5ffc | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_226 | StmtNode | store | 0x3a6000 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffffe, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a6000 | 114 |
| expr_229 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a6000 | 115 |
| expr_231 | ExprNode | (unique, 0x10000319, 8) (unique, 0x10000311, 8), (register, 0x40a8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a6000 | 116 |
| expr_233 | ExprNode | (unique, 0x10000311, 8) (unique, 0x100001e1, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a6000 | 117 |
| expr_235 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000319, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x3a6004 | 118 |
| expr_237 | ExprNode | None (ram, 0x3a602c, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a6008 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x3a600c | 120 |
| expr_241 | ExprNode | None (ram, 0x3a602c, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | load | 0x3a6014 | 121 |
| expr_243 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_244 | StmtNode | load | 0x3a6014 | 122 |
| expr_245 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a6014 | 123 |
| expr_247 | ExprNode | (unique, 0x10000209, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3a6014 | 124 |
| expr_249 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100002c1, 8), (register, 0x40a8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a6014 | 125 |
| expr_251 | ExprNode | (unique, 0x10000221, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3a6014 | 126 |
| expr_253 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x100002d1, 8), (register, 0x40a8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a6014 | 127 |
| expr_255 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x10000209, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3a6014 | 128 |
| expr_257 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002c9, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3a6014 | 129 |
| expr_259 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x10000221, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3a6014 | 130 |
| expr_261 | ExprNode | (unique, 0x48500, 8) (unique, 0x100002d9, 8) | — | — |
| stmt_262 | StmtNode | call | 0x3a6020 | 131 |
| expr_263 | ExprNode | None (ram, 0x330630, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (unique... | — | — |
| stmt_264 | StmtNode | load | 0x3a6024 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a6024 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_268 | StmtNode | store | 0x3a6028 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffffd, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3a6028 | 135 |
| expr_271 | ExprNode | (unique, 0x10000239, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3a6028 | 136 |
| expr_273 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100002e1, 8), (register, 0x40a8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3a6028 | 137 |
| expr_275 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x10000239, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3a6028 | 138 |
| expr_277 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002e9, 8) | — | — |
| stmt_278 | StmtNode | load | 0x3a602c | 139 |
| expr_279 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3a602c | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3a602c | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x94, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3a6030 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3a6034 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x38, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3a603c | 144 |
| expr_289 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x3a603c | 145 |
| expr_291 | ExprNode | None (ram, 0x3a5fa4, 1), (unique, 0x2400, 1) | — | — |
| stmt_292 | StmtNode | load | 0x3a6040 | 146 |
| expr_293 | ExprNode | (unique, 0x10000285, 4) (const, 0x1b1, 4), (unique, 0x10000251, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3a6040 | 147 |
| expr_295 | ExprNode | (unique, 0x10000251, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3a6044 | 148 |
| expr_297 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000077, 1), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x3a6044 | 149 |
| expr_299 | ExprNode | None (ram, 0x3a6058, 1), (unique, 0x30c00, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3a6044 | 150 |
| expr_301 | ExprNode | (unique, 0x10000077, 1) (unique, 0x10000285, 4), (const, 0x10000, 4) | — | — |
| stmt_302 | StmtNode | load | 0x3a6048 | 151 |
| expr_303 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3a6048 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xf0, 8) | — | — |
| stmt_306 | StmtNode | load | 0x3a604c | 153 |
| expr_307 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3a604c | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xec, 8) | — | — |
| stmt_310 | StmtNode | call | 0x3a6054 | 155 |
| expr_311 | ExprNode | None (ram, 0x32be60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_312 | StmtNode | call | 0x3a6064 | 156 |
| expr_313 | ExprNode | None (ram, 0x3a5b60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_314 | StmtNode | load | 0x3a6068 | 157 |
| expr_315 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3a6068 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3a6070 | 159 |
| expr_319 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_320 | StmtNode | store | 0x3a6074 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3a6074 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_324 | StmtNode | call | 0x3a6088 | 162 |
| expr_325 | ExprNode | None (ram, 0x326c90, 8), (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | return | 0x3a6088 | 163 |
| expr_327 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | return | 0x3a609c | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | call | 0x3a60ac | 165 |
| expr_331 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000081, 8) | — | — |
| stmt_332 | StmtNode | return | 0x3a60ac | 166 |
| expr_333 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3a60ac | 167 |
| expr_335 | ExprNode | (unique, 0x10000081, 8) (const, 0x817ee5, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a5f3c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a5f3c | if ((unique, 0x31600, 1)) goto (ram, 0x3a608c, 1) |  | (ram, 0x3a608c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a5f40 | (unique, 0x10000281, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000281, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x3a5f40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 4 | 0x3a5f40 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000281, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000281, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3a5f44 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000006e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000006e, 1), (const, 0x0, 1) | inferred |
| 6 | 0x3a5f44 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a60a0, 1) |  | (ram, 0x3a60a0, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x3a5f44 | (unique, 0x1000006d, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000006d, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 8 | 0x3a5f44 | (unique, 0x1000006e, 1) = int_and((unique, 0x1000006d, 1), (const, 0x1, 1)) | (unique, 0x1000006e, 1) | (unique, 0x1000006d, 1), (const, 0x1, 1) | inferred |
| 9 | 0x3a5f48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x3a5f48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x294, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x294, 8) | inferred |
| 11 | 0x3a5f4c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x3a5f4c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x290, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x290, 8) | inferred |
| 13 | 0x3a5f50 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 14 | 0x3a5f54 | (unique, 0x2b00, 1) = int_sless((unique, 0x1000028d, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000028d, 4), (unique, 0x48f00, 4) | inferred |
| 15 | 0x3a5f54 | if ((unique, 0x2b00, 1)) goto (ram, 0x3a5f68, 1) |  | (ram, 0x3a5f68, 1), (unique, 0x2b00, 1) | inferred |
| 16 | 0x3a5f54 | (unique, 0x1000028d, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000028d, 4) | (register, 0x4048, 4) | inferred |
| 17 | 0x3a5f64 | (ram, 0x327a10, 8)((register, 0x4000, 8), (unique, 0x10000089, 8)) |  | (ram, 0x327a10, 8), (register, 0x4000, 8), (unique, 0x10000089, 8) | inferred |
| 18 | 0x3a5f64 | (unique, 0x10000089, 8) = copy((const, 0x817f00, 8)) | (unique, 0x10000089, 8) | (const, 0x817f00, 8) | inferred |
| 19 | 0x3a5f68 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3a5f68 | if ((unique, 0x31600, 1)) goto (ram, 0x3a6068, 1) |  | (ram, 0x3a6068, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x3a5f6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x3a5f6c | (unique, 0x100000a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x100000a9, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 23 | 0x3a5f6c | (unique, 0x10000299, 8) = (unique, 0x10000291, 8) + (const, 0x1, 8) | (unique, 0x10000299, 8) | (unique, 0x10000291, 8), (const, 0x1, 8) | exact |
| 24 | 0x3a5f6c | (unique, 0x10000291, 8) = cast((unique, 0x100000a9, 8)) | (unique, 0x10000291, 8) | (unique, 0x100000a9, 8) | inferred |
| 25 | 0x3a5f6c | (unique, 0xbc00, 8) = cast((unique, 0x10000299, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000299, 8) | inferred |
| 26 | 0x3a5f70 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000070, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000070, 1), (const, 0x0, 1) | inferred |
| 27 | 0x3a5f70 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a5f88, 1) |  | (ram, 0x3a5f88, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x3a5f70 | (unique, 0x1000006f, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000006f, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 29 | 0x3a5f70 | (unique, 0x10000070, 1) = int_and((unique, 0x1000006f, 1), (const, 0x1, 1)) | (unique, 0x10000070, 1) | (unique, 0x1000006f, 1), (const, 0x1, 1) | inferred |
| 30 | 0x3a5f74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x3a5f74 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 32 | 0x3a5f74 | (unique, 0x100002a9, 8) = (unique, 0x100002a1, 8) + (const, 0x1, 8) | (unique, 0x100002a9, 8) | (unique, 0x100002a1, 8), (const, 0x1, 8) | exact |
| 33 | 0x3a5f74 | (unique, 0x100002a1, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0x100002a1, 8) | (unique, 0x100000b9, 8) | inferred |
| 34 | 0x3a5f74 | (unique, 0xbc00, 8) = cast((unique, 0x100002a9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a9, 8) | inferred |
| 35 | 0x3a5f78 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000072, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000072, 1), (const, 0x0, 1) | inferred |
| 36 | 0x3a5f78 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a5f88, 1) |  | (ram, 0x3a5f88, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x3a5f78 | (unique, 0x10000071, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000071, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 38 | 0x3a5f78 | (unique, 0x10000072, 1) = int_and((unique, 0x10000071, 1), (const, 0x1, 1)) | (unique, 0x10000072, 1) | (unique, 0x10000071, 1), (const, 0x1, 1) | inferred |
| 39 | 0x3a5f7c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0xa8, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0xa8, 8) | inferred |
| 40 | 0x3a5f84 | (ram, 0x331130, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x331130, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x3a5f88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x3a5f88 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x94, 8) | inferred |
| 43 | 0x3a5f90 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 44 | 0x3a5f90 | if ((unique, 0x2400, 1)) goto (ram, 0x3a6040, 1) |  | (ram, 0x3a6040, 1), (unique, 0x2400, 1) | inferred |
| 45 | 0x3a5f94 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x3a5f98 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x3a5f9c | (register, 0x40b8, 4) = copy((const, 0xfffffffd, 4)) | (register, 0x40b8, 4) | (const, 0xfffffffd, 4) | inferred |
| 48 | 0x3a5fa4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x3a5fa4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x3a5fa4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x3a5fa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 52 | 0x3a5fa8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x3a5fa8 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 54 | 0x3a5fa8 | (unique, 0x100002b9, 8) = (unique, 0x100002b1, 8) + (register, 0x40a8, 8) | (unique, 0x100002b9, 8) | (unique, 0x100002b1, 8), (register, 0x40a8, 8) | exact |
| 55 | 0x3a5fa8 | (unique, 0x100002b1, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0x100002b1, 8) | (unique, 0x100000e1, 8) | inferred |
| 56 | 0x3a5fa8 | (unique, 0xe300, 8) = cast((unique, 0x100002b9, 8)) | (unique, 0xe300, 8) | (unique, 0x100002b9, 8) | inferred |
| 57 | 0x3a5fb0 | (unique, 0x2400, 1) = int_sless((unique, 0x49a00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 58 | 0x3a5fb0 | if ((unique, 0x2400, 1)) goto (ram, 0x3a5fe4, 1) |  | (ram, 0x3a5fe4, 1), (unique, 0x2400, 1) | inferred |
| 59 | 0x3a5fb8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 60 | 0x3a5fb8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 61 | 0x3a5fb8 | (unique, 0x10000119, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000119, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 62 | 0x3a5fb8 | (unique, 0x10000329, 8) = (unique, 0x10000321, 8) + (register, 0x40a8, 8) | (unique, 0x10000329, 8) | (unique, 0x10000321, 8), (register, 0x40a8, 8) | exact |
| 63 | 0x3a5fb8 | (unique, 0x10000131, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x10000131, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 64 | 0x3a5fb8 | (unique, 0x10000339, 8) = (unique, 0x10000331, 8) + (register, 0x40a8, 8) | (unique, 0x10000339, 8) | (unique, 0x10000331, 8), (register, 0x40a8, 8) | exact |
| 65 | 0x3a5fb8 | (unique, 0x10000321, 8) = cast((unique, 0x10000119, 8)) | (unique, 0x10000321, 8) | (unique, 0x10000119, 8) | inferred |
| 66 | 0x3a5fb8 | (unique, 0xef00, 8) = cast((unique, 0x10000329, 8)) | (unique, 0xef00, 8) | (unique, 0x10000329, 8) | inferred |
| 67 | 0x3a5fb8 | (unique, 0x10000331, 8) = cast((unique, 0x10000131, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000131, 8) | inferred |
| 68 | 0x3a5fb8 | (unique, 0x48500, 8) = cast((unique, 0x10000339, 8)) | (unique, 0x48500, 8) | (unique, 0x10000339, 8) | inferred |
| 69 | 0x3a5fbc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 70 | 0x3a5fbc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 71 | 0x3a5fbc | (unique, 0x10000149, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x10000149, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 72 | 0x3a5fbc | (unique, 0x10000349, 8) = (unique, 0x10000341, 8) + (register, 0x40a8, 8) | (unique, 0x10000349, 8) | (unique, 0x10000341, 8), (register, 0x40a8, 8) | exact |
| 73 | 0x3a5fbc | (unique, 0x10000161, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000161, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 74 | 0x3a5fbc | (unique, 0x10000359, 8) = (unique, 0x10000351, 8) + (register, 0x40a8, 8) | (unique, 0x10000359, 8) | (unique, 0x10000351, 8), (register, 0x40a8, 8) | exact |
| 75 | 0x3a5fbc | (unique, 0x10000341, 8) = cast((unique, 0x10000149, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000149, 8) | inferred |
| 76 | 0x3a5fbc | (unique, 0xef00, 8) = cast((unique, 0x10000349, 8)) | (unique, 0xef00, 8) | (unique, 0x10000349, 8) | inferred |
| 77 | 0x3a5fbc | (unique, 0x10000351, 8) = cast((unique, 0x10000161, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000161, 8) | inferred |
| 78 | 0x3a5fbc | (unique, 0x48500, 8) = cast((unique, 0x10000359, 8)) | (unique, 0x48500, 8) | (unique, 0x10000359, 8) | inferred |
| 79 | 0x3a5fc8 | (ram, 0x323ba0, 8)((register, 0x4000, 8), (unique, 0x49a00, 4), (unique, 0x48400, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) |  | (ram, 0x323ba0, 8), (register, 0x4000, 8), (unique, 0x49a00, 4), (u... | inferred |
| 80 | 0x3a5fcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x3a5fcc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 82 | 0x3a5fd0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 83 | 0x3a5fd0 | (unique, 0x10000179, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 84 | 0x3a5fd0 | (unique, 0x10000369, 8) = (unique, 0x10000361, 8) + (register, 0x40a8, 8) | (unique, 0x10000369, 8) | (unique, 0x10000361, 8), (register, 0x40a8, 8) | exact |
| 85 | 0x3a5fd0 | (unique, 0x10000361, 8) = cast((unique, 0x10000179, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000179, 8) | inferred |
| 86 | 0x3a5fd0 | (unique, 0xe300, 8) = cast((unique, 0x10000369, 8)) | (unique, 0xe300, 8) | (unique, 0x10000369, 8) | inferred |
| 87 | 0x3a5fd4 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 88 | 0x3a5fd8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 89 | 0x3a5fd8 | (unique, 0x34700, 4) = copy((const, 0xfffffffe, 4)) | (unique, 0x34700, 4) | (const, 0xfffffffe, 4) | inferred |
| 90 | 0x3a5fd8 | (unique, 0x34700, 4) = phi((unique, 0x10000289, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000289, 4), (unique, 0x34700, 4) | inferred |
| 91 | 0x3a5fd8 | (unique, 0x10000289, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000289, 4) | (register, 0x40b8, 4) | inferred |
| 92 | 0x3a5fdc | *((unique, 0xe300, 8)) = (unique, 0x34700, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x34700, 4) | exact |
| 93 | 0x3a5fdc | (unique, 0x10000189, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 94 | 0x3a5fdc | (unique, 0x10000379, 8) = (unique, 0x10000371, 8) + (register, 0x40a8, 8) | (unique, 0x10000379, 8) | (unique, 0x10000371, 8), (register, 0x40a8, 8) | exact |
| 95 | 0x3a5fdc | (unique, 0x10000371, 8) = cast((unique, 0x10000189, 8)) | (unique, 0x10000371, 8) | (unique, 0x10000189, 8) | inferred |
| 96 | 0x3a5fdc | (unique, 0xe300, 8) = cast((unique, 0x10000379, 8)) | (unique, 0xe300, 8) | (unique, 0x10000379, 8) | inferred |
| 97 | 0x3a5fe0 | branch((ram, 0x3a602c, 1)) |  | (ram, 0x3a602c, 1) | inferred |
| 98 | 0x3a5fe4 | (unique, 0x30c00, 1) = int_sless((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 99 | 0x3a5fe4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a6008, 1) |  | (ram, 0x3a6008, 1), (unique, 0x30c00, 1) | inferred |
| 100 | 0x3a5fec | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 101 | 0x3a5fec | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 102 | 0x3a5fec | (unique, 0x100001b1, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x100001b1, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 103 | 0x3a5fec | (unique, 0x100002f9, 8) = (unique, 0x100002f1, 8) + (register, 0x40a8, 8) | (unique, 0x100002f9, 8) | (unique, 0x100002f1, 8), (register, 0x40a8, 8) | exact |
| 104 | 0x3a5fec | (unique, 0x100001c9, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100001c9, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 105 | 0x3a5fec | (unique, 0x10000309, 8) = (unique, 0x10000301, 8) + (register, 0x40a8, 8) | (unique, 0x10000309, 8) | (unique, 0x10000301, 8), (register, 0x40a8, 8) | exact |
| 106 | 0x3a5fec | (unique, 0x100002f1, 8) = cast((unique, 0x100001b1, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100001b1, 8) | inferred |
| 107 | 0x3a5fec | (unique, 0xef00, 8) = cast((unique, 0x100002f9, 8)) | (unique, 0xef00, 8) | (unique, 0x100002f9, 8) | inferred |
| 108 | 0x3a5fec | (unique, 0x10000301, 8) = cast((unique, 0x100001c9, 8)) | (unique, 0x10000301, 8) | (unique, 0x100001c9, 8) | inferred |
| 109 | 0x3a5fec | (unique, 0x48500, 8) = cast((unique, 0x10000309, 8)) | (unique, 0x48500, 8) | (unique, 0x10000309, 8) | inferred |
| 110 | 0x3a5ff8 | (ram, 0x32eab0, 8)((register, 0x4000, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (unique, 0x49a00, 4)) |  | (ram, 0x32eab0, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (u... | inferred |
| 111 | 0x3a5ffc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x3a5ffc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 113 | 0x3a6000 | *((unique, 0xe300, 8)) = (const, 0xfffffffe, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffffe, 4) | exact |
| 114 | 0x3a6000 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 115 | 0x3a6000 | (unique, 0x10000319, 8) = (unique, 0x10000311, 8) + (register, 0x40a8, 8) | (unique, 0x10000319, 8) | (unique, 0x10000311, 8), (register, 0x40a8, 8) | exact |
| 116 | 0x3a6000 | (unique, 0x10000311, 8) = cast((unique, 0x100001e1, 8)) | (unique, 0x10000311, 8) | (unique, 0x100001e1, 8) | inferred |
| 117 | 0x3a6000 | (unique, 0xe300, 8) = cast((unique, 0x10000319, 8)) | (unique, 0xe300, 8) | (unique, 0x10000319, 8) | inferred |
| 118 | 0x3a6004 | branch((ram, 0x3a602c, 1)) |  | (ram, 0x3a602c, 1) | inferred |
| 119 | 0x3a6008 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 120 | 0x3a600c | if ((register, 0x108, 1)) goto (ram, 0x3a602c, 1) |  | (ram, 0x3a602c, 1), (register, 0x108, 1) | inferred |
| 121 | 0x3a6014 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 122 | 0x3a6014 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 123 | 0x3a6014 | (unique, 0x10000209, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x10000209, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 124 | 0x3a6014 | (unique, 0x100002c9, 8) = (unique, 0x100002c1, 8) + (register, 0x40a8, 8) | (unique, 0x100002c9, 8) | (unique, 0x100002c1, 8), (register, 0x40a8, 8) | exact |
| 125 | 0x3a6014 | (unique, 0x10000221, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000221, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 126 | 0x3a6014 | (unique, 0x100002d9, 8) = (unique, 0x100002d1, 8) + (register, 0x40a8, 8) | (unique, 0x100002d9, 8) | (unique, 0x100002d1, 8), (register, 0x40a8, 8) | exact |
| 127 | 0x3a6014 | (unique, 0x100002c1, 8) = cast((unique, 0x10000209, 8)) | (unique, 0x100002c1, 8) | (unique, 0x10000209, 8) | inferred |
| 128 | 0x3a6014 | (unique, 0xef00, 8) = cast((unique, 0x100002c9, 8)) | (unique, 0xef00, 8) | (unique, 0x100002c9, 8) | inferred |
| 129 | 0x3a6014 | (unique, 0x100002d1, 8) = cast((unique, 0x10000221, 8)) | (unique, 0x100002d1, 8) | (unique, 0x10000221, 8) | inferred |
| 130 | 0x3a6014 | (unique, 0x48500, 8) = cast((unique, 0x100002d9, 8)) | (unique, 0x48500, 8) | (unique, 0x100002d9, 8) | inferred |
| 131 | 0x3a6020 | (ram, 0x330630, 8)((register, 0x4000, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (const, 0x0, 8)) |  | (ram, 0x330630, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (u... | inferred |
| 132 | 0x3a6024 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x3a6024 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 134 | 0x3a6028 | *((unique, 0xe300, 8)) = (const, 0xfffffffd, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffffd, 4) | exact |
| 135 | 0x3a6028 | (unique, 0x10000239, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 136 | 0x3a6028 | (unique, 0x100002e9, 8) = (unique, 0x100002e1, 8) + (register, 0x40a8, 8) | (unique, 0x100002e9, 8) | (unique, 0x100002e1, 8), (register, 0x40a8, 8) | exact |
| 137 | 0x3a6028 | (unique, 0x100002e1, 8) = cast((unique, 0x10000239, 8)) | (unique, 0x100002e1, 8) | (unique, 0x10000239, 8) | inferred |
| 138 | 0x3a6028 | (unique, 0xe300, 8) = cast((unique, 0x100002e9, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e9, 8) | inferred |
| 139 | 0x3a602c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x3a602c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 141 | 0x3a602c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x94, 8) | inferred |
| 142 | 0x3a6030 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 143 | 0x3a6034 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x38, 8) | exact |
| 144 | 0x3a603c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 145 | 0x3a603c | if ((unique, 0x2400, 1)) goto (ram, 0x3a5fa4, 1) |  | (ram, 0x3a5fa4, 1), (unique, 0x2400, 1) | inferred |
| 146 | 0x3a6040 | (unique, 0x10000285, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000285, 4) | (const, 0x1b1, 4), (unique, 0x10000251, 8) | exact |
| 147 | 0x3a6040 | (unique, 0x10000251, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000251, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 148 | 0x3a6044 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000077, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000077, 1), (const, 0x0, 4) | inferred |
| 149 | 0x3a6044 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a6058, 1) |  | (ram, 0x3a6058, 1), (unique, 0x30c00, 1) | inferred |
| 150 | 0x3a6044 | (unique, 0x10000077, 1) = int_and((unique, 0x10000285, 4), (const, 0x10000, 4)) | (unique, 0x10000077, 1) | (unique, 0x10000285, 4), (const, 0x10000, 4) | inferred |
| 151 | 0x3a6048 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x3a6048 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xf0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xf0, 8) | inferred |
| 153 | 0x3a604c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x3a604c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xec, 8) | inferred |
| 155 | 0x3a6054 | (ram, 0x32be60, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x32be60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 156 | 0x3a6064 | (ram, 0x3a5b60, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x8, 4)) |  | (ram, 0x3a5b60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 157 | 0x3a6068 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x3a6068 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 159 | 0x3a6070 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 160 | 0x3a6074 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 161 | 0x3a6074 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 162 | 0x3a6088 | (ram, 0x326c90, 8)((register, 0x4000, 8)) |  | (ram, 0x326c90, 8), (register, 0x4000, 8) | inferred |
| 163 | 0x3a6088 | return  |  | (const, 0x0, 8) | inferred |
| 164 | 0x3a609c | return  |  | (const, 0x0, 8) | inferred |
| 165 | 0x3a60ac | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000081, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000081, 8) | inferred |
| 166 | 0x3a60ac | return  |  | (const, 0x1, 4) | inferred |
| 167 | 0x3a60ac | (unique, 0x10000081, 8) = copy((const, 0x817ee5, 8)) | (unique, 0x10000081, 8) | (const, 0x817ee5, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x3a5f20\n0x3a5f3c"]
    BB1["Block 1\n0x3a608c\n0x3a609c"]
    BB2["Block 2\n0x3a5f40\n0x3a5f44"]
    BB3["Block 3\n0x3a60a0\n0x3a60ac"]
    BB4["Block 4\n0x3a5f48\n0x3a5f54"]
    BB5["Block 5\n0x3a5f58\n0x3a5f64"]
    BB6["Block 6\n0x3a5f68\n0x3a5f68"]
    BB7["Block 7\n0x3a5f6c\n0x3a5f70"]
    BB8["Block 8\n0x3a5f74\n0x3a5f78"]
    BB9["Block 9\n0x3a5f7c\n0x3a5f84"]
    BB10["Block 10\n0x3a5f88\n0x3a5f90"]
    BB11["Block 11\n0x3a5f94\n0x3a5fa0"]
    BB12["Block 12\n0x3a5fa4\n0x3a5fb0"]
    BB13["Block 13\n0x3a5fe4\n0x3a5fe4"]
    BB14["Block 14\n0x3a6008\n0x3a600c"]
    BB15["Block 15\n0x3a6010\n0x3a6028"]
    BB16["Block 16\n0x3a5fe8\n0x3a6004"]
    BB17["Block 17\n0x3a5fb4\n0x3a5fd8"]
    BB18["Block 18\n0x3a5fd8\n0x3a5fd8"]
    BB19["Block 19\n0x3a5fd8\n0x3a5fe0"]
    BB20["Block 20\n0x3a602c\n0x3a603c"]
    BB21["Block 21\n0x3a6040\n0x3a6044"]
    BB22["Block 22\n0x3a6048\n0x3a6054"]
    BB23["Block 23\n0x3a6058\n0x3a6064"]
    BB24["Block 24\n0x3a6068\n0x3a6088"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB24
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB12
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a5f20 | 0x3a5f3c | 0 | 2 |
| 1 | 0x3a608c | 0x3a609c | 1 | 0 |
| 2 | 0x3a5f40 | 0x3a5f44 | 1 | 2 |
| 3 | 0x3a60a0 | 0x3a60ac | 1 | 0 |
| 4 | 0x3a5f48 | 0x3a5f54 | 1 | 2 |
| 5 | 0x3a5f58 | 0x3a5f64 | 1 | 1 |
| 6 | 0x3a5f68 | 0x3a5f68 | 2 | 2 |
| 7 | 0x3a5f6c | 0x3a5f70 | 1 | 2 |
| 8 | 0x3a5f74 | 0x3a5f78 | 1 | 2 |
| 9 | 0x3a5f7c | 0x3a5f84 | 1 | 1 |
| 10 | 0x3a5f88 | 0x3a5f90 | 3 | 2 |
| 11 | 0x3a5f94 | 0x3a5fa0 | 1 | 1 |
| 12 | 0x3a5fa4 | 0x3a5fb0 | 2 | 2 |
| 13 | 0x3a5fe4 | 0x3a5fe4 | 1 | 2 |
| 14 | 0x3a6008 | 0x3a600c | 1 | 2 |
| 15 | 0x3a6010 | 0x3a6028 | 1 | 1 |
| 16 | 0x3a5fe8 | 0x3a6004 | 1 | 1 |
| 17 | 0x3a5fb4 | 0x3a5fd8 | 1 | 2 |
| 18 | 0x3a5fd8 | 0x3a5fd8 | 1 | 1 |
| 19 | 0x3a5fd8 | 0x3a5fe0 | 2 | 1 |
| 20 | 0x3a602c | 0x3a603c | 4 | 2 |
| 21 | 0x3a6040 | 0x3a6044 | 2 | 2 |
| 22 | 0x3a6048 | 0x3a6054 | 1 | 1 |
| 23 | 0x3a6058 | 0x3a6064 | 2 | 1 |
| 24 | 0x3a6068 | 0x3a6088 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x3a5f20\n0x3a5f3f"]
    BB1["Block 1\n0x3a5f40\n0x3a5f47"]
    BB2["Block 2\n0x3a5f48\n0x3a5f57"]
    BB3["Block 3\n0x3a5f58\n0x3a5f67"]
    BB4["Block 4\n0x3a5f68\n0x3a5f6b"]
    BB5["Block 5\n0x3a5f6c\n0x3a5f73"]
    BB6["Block 6\n0x3a5f74\n0x3a5f7b"]
    BB7["Block 7\n0x3a5f7c\n0x3a5f87"]
    BB8["Block 8\n0x3a5f88\n0x3a5f93"]
    BB9["Block 9\n0x3a5f94\n0x3a5fa3"]
    BB10["Block 10\n0x3a5fa4\n0x3a5fb3"]
    BB11["Block 11\n0x3a5fb4\n0x3a5fe3"]
    BB12["Block 12\n0x3a5fe4\n0x3a5fe7"]
    BB13["Block 13\n0x3a5fe8\n0x3a6007"]
    BB14["Block 14\n0x3a6008\n0x3a600f"]
    BB15["Block 15\n0x3a6010\n0x3a602b"]
    BB16["Block 16\n0x3a602c\n0x3a603f"]
    BB17["Block 17\n0x3a6040\n0x3a6047"]
    BB18["Block 18\n0x3a6048\n0x3a6057"]
    BB19["Block 19\n0x3a6058\n0x3a6067"]
    BB20["Block 20\n0x3a6068\n0x3a608b"]
    BB21["Block 21\n0x3a608c\n0x3a609f"]
    BB22["Block 22\n0x3a60a0\n0x3a60af"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB20
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB10
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a5f20 | 0x3a5f3f | 8 |
| 1 | 0x3a5f40 | 0x3a5f47 | 2 |
| 2 | 0x3a5f48 | 0x3a5f57 | 4 |
| 3 | 0x3a5f58 | 0x3a5f67 | 4 |
| 4 | 0x3a5f68 | 0x3a5f6b | 1 |
| 5 | 0x3a5f6c | 0x3a5f73 | 2 |
| 6 | 0x3a5f74 | 0x3a5f7b | 2 |
| 7 | 0x3a5f7c | 0x3a5f87 | 3 |
| 8 | 0x3a5f88 | 0x3a5f93 | 3 |
| 9 | 0x3a5f94 | 0x3a5fa3 | 4 |
| 10 | 0x3a5fa4 | 0x3a5fb3 | 4 |
| 11 | 0x3a5fb4 | 0x3a5fe3 | 12 |
| 12 | 0x3a5fe4 | 0x3a5fe7 | 1 |
| 13 | 0x3a5fe8 | 0x3a6007 | 8 |
| 14 | 0x3a6008 | 0x3a600f | 2 |
| 15 | 0x3a6010 | 0x3a602b | 7 |
| 16 | 0x3a602c | 0x3a603f | 5 |
| 17 | 0x3a6040 | 0x3a6047 | 2 |
| 18 | 0x3a6048 | 0x3a6057 | 4 |
| 19 | 0x3a6058 | 0x3a6067 | 4 |
| 20 | 0x3a6068 | 0x3a608b | 9 |
| 21 | 0x3a608c | 0x3a609f | 5 |
| 22 | 0x3a60a0 | 0x3a60af | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 12 | 17 |
| 21 | 22 |
| 21 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327a10, 8) |
| call_arg | callee: (ram, 0x331130, 8) |
| call_arg | callee: (ram, 0x323ba0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32eab0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x330630, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32be60, 8) |
| call_arg | callee: (ram, 0x3a5b60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x326c90, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_end["png_write_end"]
    png_write_end_caller["png_write_end"]
    png_write_end_caller --> png_write_end
    png_image_write_main_caller["png_image_write_main"]
    png_image_write_main_caller --> png_write_end
    png_write_png_caller["png_write_png"]
    png_write_png_caller --> png_write_end
    png_benign_error_callee["png_benign_error"]
    png_write_end -->|"call"| png_benign_error_callee
    png_write_tIME_callee["png_write_tIME"]
    png_write_end -->|"call"| png_write_tIME_callee
    png_write_iTXt_callee["png_write_iTXt"]
    png_write_end -->|"call"| png_write_iTXt_callee
    png_write_zTXt_callee["png_write_zTXt"]
    png_write_end -->|"call"| png_write_zTXt_callee
    png_write_tEXt_callee["png_write_tEXt"]
    png_write_end -->|"call"| png_write_tEXt_callee
    png_write_eXIf_callee["png_write_eXIf"]
    png_write_end -->|"call"| png_write_eXIf_callee
    write_unknown_chunks_callee["write_unknown_chunks"]
    png_write_end -->|"call"| write_unknown_chunks_callee
    png_write_IEND_callee["png_write_IEND"]
    png_write_end -->|"call"| png_write_IEND_callee
    png_error_callee["png_error"]
    png_write_end -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_end` | `—` | `0x327420` |
| `png_image_write_main` | `—` | `0x3a7000` |
| `png_write_png` | `—` | `0x3a6ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_benign_error` | `—` | `0x327a10` | `0x3a5f64` | No | Yes | png_benign_error |
| `png_write_tIME` | `—` | `0x331130` | `0x3a5f84` | No | Yes | png_write_tIME |
| `png_write_iTXt` | `—` | `0x323ba0` | `0x3a5fc8` | No | Yes | png_write_iTXt |
| `png_write_zTXt` | `—` | `0x32eab0` | `0x3a5ff8` | No | Yes | png_write_zTXt |
| `png_write_tEXt` | `—` | `0x330630` | `0x3a6020` | No | Yes | png_write_tEXt |
| `png_write_eXIf` | `—` | `0x32be60` | `0x3a6054` | No | Yes | png_write_eXIf |
| `write_unknown_chunks` | `—` | `0x3a5b60` | `0x3a6064` | No | No |  |
| `png_write_IEND` | `—` | `0x326c90` | `0x3a6088` | No | Yes | png_write_IEND |
| `png_error` | `—` | `0x32b3a0` | `0x3a60ac` | No | Yes | png_error |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944ac0` | — | — | DATA | No | Yes |
| `0x32742c` | png_write_end | — | COMPUTED_CALL | Yes | Yes |
| `0x86a6b8` | — | — | INDIRECTION | No | Yes |
| `0x8963f0` | — | — | DATA | No | Yes |
| `0x3a7880` | png_image_write_main | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6c50` | png_write_png | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | png_write_end | — | WRITE | Yes | Yes |
