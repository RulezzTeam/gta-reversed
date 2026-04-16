# Function: `png_destroy_read_struct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3954ec` |
| **Signature** | `void png_destroy_read_struct(png_structpp png_ptr_ptr, png_infopp info_ptr_ptr, png_infopp end_info_ptr_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x3954ec` .. `0x395623` |

## Function Metadata

**Comment:**

pngread.c:1005
DWARF DIE: 17675d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3954ec
 * Signature: void png_destroy_read_struct(png_structpp png_ptr_ptr, png_infopp info_ptr_ptr, png_infopp end_info_ptr_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_destroy_info_struct @ 0x32a850 | (global)
 * CALLEE: png_destroy_gamma_table @ 0x3225b0 | (global)
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_zfree @ 0x3303d0 | (global)
 * CALLEE: inflateEnd @ 0x3259c0 | (global)
 * CALLEE: png_destroy_png_struct @ 0x326d30 | (global)
 * TYPE: typedef png_infopp png_info * * | typedef png_infopp png_info
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: uint | uint
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_structpp png_struct * * | typedef png_structpp png_struct
 * TYPE: png_byte * | png_byte
 */

/* pngread.c:1005
   DWARF DIE: 17675d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_destroy_read_struct
               (png_structpp png_ptr_ptr,png_infopp info_ptr_ptr,png_infopp end_info_ptr_ptr)

{
  png_byte *ptr;
  png_bytep ptr_00;
  uint uVar1;
  uint uVar2;
  png_const_structrp png_ptr;
  
                    /* Unresolved local var: png_structrp png_ptr@[???] */
  if ((png_ptr_ptr != (png_structpp)0x0) &&
     (png_ptr = *png_ptr_ptr, png_ptr != (png_const_structrp)0x0)) {
    png_destroy_info_struct(png_ptr,end_info_ptr_ptr);
    png_destroy_info_struct(png_ptr,info_ptr_ptr);
                    /* Begin: inline void png_read_destroy(png_structrp png_ptr) */
    *png_ptr_ptr = (png_struct *)0x0;
    png_destroy_gamma_table(png_ptr);
    png_free(png_ptr,png_ptr->big_row_buf);
    png_ptr->big_row_buf = (png_bytep)0x0;
    png_free(png_ptr,png_ptr->big_prev_row);
    png_ptr->big_prev_row = (png_bytep)0x0;
    png_free(png_ptr,png_ptr->read_buffer);
    png_ptr->read_buffer = (png_bytep)0x0;
    png_free(png_ptr,png_ptr->palette_lookup);
    png_ptr->palette_lookup = (png_bytep)0x0;
    png_free(png_ptr,png_ptr->quantize_index);
    uVar1 = png_ptr->free_me;
    png_ptr->quantize_index = (png_bytep)0x0;
    if ((uVar1 >> 0xc & 1) != 0) {
      png_zfree(png_ptr,png_ptr->palette);
      uVar1 = png_ptr->free_me;
      png_ptr->palette = (png_colorp)0x0;
    }
    uVar2 = uVar1 & 0xffffefff;
    png_ptr->free_me = uVar2;
    if ((uVar1 >> 0xd & 1) != 0) {
      png_free(png_ptr,png_ptr->trans_alpha);
      uVar2 = png_ptr->free_me;
      png_ptr->trans_alpha = (png_bytep)0x0;
    }
    png_ptr->free_me = uVar2 & 0xffffdfff;
    inflateEnd((z_streamp_conflict1)&png_ptr->zstream);
    png_free(png_ptr,png_ptr->save_buffer);
    ptr = (png_ptr->unknown_chunk).data;
    png_ptr->save_buffer = (png_bytep)0x0;
    png_free(png_ptr,ptr);
    ptr_00 = png_ptr->chunk_list;
    (png_ptr->unknown_chunk).data = (png_byte *)0x0;
    png_free(png_ptr,ptr_00);
    png_ptr->chunk_list = (png_bytep)0x0;
    png_destroy_png_struct(png_ptr);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x395504` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x395504` | **CBRANCH** | `` | `(ram, 0x395614, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x395508` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 3 | `0x39550c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x39550c` | **CBRANCH** | `` | `(ram, 0x395614, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x395518` | **CALL** | `` | `(ram, 0x32a850, 8), (register, 0x4098, 8), (register, 0x4010, 8)` | Direct function call |
| 6 | `0x395524` | **CALL** | `` | `(ram, 0x32a850, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | Direct function call |
| 7 | `0x39552c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x395530` | **CALL** | `` | `(ram, 0x3225b0, 8), (register, 0x4098, 8)` | Direct function call |
| 9 | `0x395534` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x395534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x430, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x39553c` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x395540` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x395540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x395548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x395548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x430, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x39554c` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | Direct function call |
| 17 | `0x395550` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x395550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x395558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x395558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x39555c` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | Direct function call |
| 22 | `0x395560` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x395560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x3b0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x395568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x395568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x39556c` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | Direct function call |
| 27 | `0x395570` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x395570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x3b8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x395578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x395578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x3b0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x39557c` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | Direct function call |
| 32 | `0x395580` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x395580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x3e4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x395584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x395584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x3b8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x395588` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x395588` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 38 | `0x395588` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x395588` | **CBRANCH** | `` | `(ram, 0x3955a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x39558c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x39558c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x288, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x395594` | **CALL** | `` | `(ram, 0x3303d0, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | Direct function call |
| 43 | `0x395598` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x395598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x3e4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x39559c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x39559c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x288, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3955a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffffefff, 4)` | Bitwise AND |
| 48 | `0x3955a0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3955a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 50 | `0x3955a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x3e4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3955a8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x3955a8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 53 | `0x3955a8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x3955a8` | **CBRANCH** | `` | `(ram, 0x3955c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3955ac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x3955ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3955b4` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | Direct function call |
| 58 | `0x3955b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x3955b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x3e4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3955bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 61 | `0x3955bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3955c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffffdfff, 4)` | Bitwise AND |
| 63 | `0x3955c0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x24300, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3955c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3955c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 66 | `0x3955c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x3e4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3955cc` | **CALL** | `` | `(ram, 0x3259c0, 8), (unique, 0x1000017b, 8)` | Direct function call |
| 68 | `0x3955cc` | **CAST** | `(unique, 0x1000017b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x3955d0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x3955d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x368, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3955d8` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | Direct function call |
| 72 | `0x3955dc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x3955dc` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4098, 8), (const, 0x468, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3955dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000133, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3955e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 76 | `0x3955e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x368, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3955e8` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | Direct function call |
| 78 | `0x3955ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x3955ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3955f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 81 | `0x3955f4` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4098, 8), (const, 0x468, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3955f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000153, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3955f8` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | Direct function call |
| 84 | `0x3955fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 85 | `0x3955fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x395610` | **CALL** | `` | `(ram, 0x326d30, 8), (register, 0x4098, 8)` | Direct function call |
| 87 | `0x395610` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 88 | `0x395620` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| end_info_ptr_ptr | (register, 0x4010, 8) | ? | — | 33 | 33 | 0 |
| png_ptr | (register, 0x4098, 8) | ? | — | 27 | 541 | 514 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 103 | 422 | 319 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 118 | 422 | 304 |
| uVar2 | (register, 0x4048, 4) | ? | — | 123 | 422 | 299 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 82 | 419 | 337 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 98 | 419 | 321 |
| uVar1 | (register, 0x4040, 4) | ? | — | 103 | 419 | 316 |
| ptr_00 | (register, 0x4008, 8) | ? | — | 150 | 156 | 6 |
| png_ptr_ptr | (register, 0x4000, 8) | ? | — | 24 | 41 | 17 |
| ptr | (register, 0x4008, 8) | ? | — | 142 | 148 | 6 |
| info_ptr_ptr | (register, 0x4008, 8) | ? | — | 37 | 37 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| end_info_ptr_ptr | typedef png_infopp png_info * * | 1 |
| png_ptr_ptr | typedef png_structpp png_struct * * | 1 |
| info_ptr_ptr | typedef png_infopp png_info * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4048, 4) | 0x3955c0 | INT_AND@0x3955c0 |
| uVar1 | (register, 0x4040, 4) | 0x3955a0 | INT_AND@0x3955a0, INT_RIGHT@0x3955a8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 66

## Decompiler AST

Nodes: 187 | Edges: 186

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3954ec | — |
| block_1 | BlockNode | B1 | 0x395508 | — |
| block_2 | BlockNode | B2 | 0x395614 | — |
| block_3 | BlockNode | B3 | 0x395510 | — |
| block_4 | BlockNode | B4 | 0x39558c | — |
| block_5 | BlockNode | B5 | 0x3955a0 | — |
| block_6 | BlockNode | B6 | 0x3955ac | — |
| block_7 | BlockNode | B7 | 0x3955c0 | — |
| stmt_0 | StmtNode | assignment | 0x395504 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x395504 | 1 |
| expr_3 | ExprNode | None (ram, 0x395614, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x395508 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x39550c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x39550c | 4 |
| expr_9 | ExprNode | None (ram, 0x395614, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x395518 | 5 |
| expr_11 | ExprNode | None (ram, 0x32a850, 8), (register, 0x4098, 8), (register, 0x4010, 8) | — | — |
| stmt_12 | StmtNode | call | 0x395524 | 6 |
| expr_13 | ExprNode | None (ram, 0x32a850, 8), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | store | 0x39552c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x395530 | 8 |
| expr_17 | ExprNode | None (ram, 0x3225b0, 8), (register, 0x4098, 8) | — | — |
| stmt_18 | StmtNode | load | 0x395534 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x395534 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x430, 8) | — | — |
| stmt_22 | StmtNode | call | 0x39553c | 11 |
| expr_23 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | load | 0x395540 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x395540 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x4a8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x395548 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x395548 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x430, 8) | — | — |
| stmt_32 | StmtNode | call | 0x39554c | 16 |
| expr_33 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | load | 0x395550 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x395550 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x490, 8) | — | — |
| stmt_38 | StmtNode | store | 0x395558 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x395558 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x4a8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x39555c | 21 |
| expr_43 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | load | 0x395560 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x395560 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x3b0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x395568 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x395568 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x490, 8) | — | — |
| stmt_52 | StmtNode | call | 0x39556c | 26 |
| expr_53 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | load | 0x395570 | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x395570 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x3b8, 8) | — | — |
| stmt_58 | StmtNode | store | 0x395578 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x395578 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x3b0, 8) | — | — |
| stmt_62 | StmtNode | call | 0x39557c | 31 |
| expr_63 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | load | 0x395580 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x395580 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x3e4, 8) | — | — |
| stmt_68 | StmtNode | store | 0x395584 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x395584 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x3b8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x395588 | 36 |
| expr_73 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x395588 | 37 |
| expr_75 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x395588 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x395588 | 39 |
| expr_79 | ExprNode | None (ram, 0x3955a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | load | 0x39558c | 40 |
| expr_81 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x39558c | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x288, 8) | — | — |
| stmt_84 | StmtNode | call | 0x395594 | 42 |
| expr_85 | ExprNode | None (ram, 0x3303d0, 8), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | load | 0x395598 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x395598 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x3e4, 8) | — | — |
| stmt_90 | StmtNode | store | 0x39559c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x39559c | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x288, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3955a0 | 47 |
| expr_95 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xffffefff, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3955a0 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | store | 0x3955a4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3955a4 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x3e4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3955a8 | 51 |
| expr_103 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0xd, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3955a8 | 52 |
| expr_105 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3955a8 | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x3955a8 | 54 |
| expr_109 | ExprNode | None (ram, 0x3955c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | load | 0x3955ac | 55 |
| expr_111 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3955ac | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x320, 8) | — | — |
| stmt_114 | StmtNode | call | 0x3955b4 | 57 |
| expr_115 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3955b8 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3955b8 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x3e4, 8) | — | — |
| stmt_120 | StmtNode | store | 0x3955bc | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3955bc | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x320, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3955c0 | 62 |
| expr_125 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffffdfff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3955c0 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 4) (unique, 0x24300, 4), (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3955c4 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x178, 8) | — | — |
| stmt_130 | StmtNode | store | 0x3955c8 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3955c8 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x3e4, 8) | — | — |
| stmt_134 | StmtNode | call | 0x3955cc | 67 |
| expr_135 | ExprNode | None (ram, 0x3259c0, 8), (unique, 0x1000017b, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3955cc | 68 |
| expr_137 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | load | 0x3955d0 | 69 |
| expr_139 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3955d0 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x368, 8) | — | — |
| stmt_142 | StmtNode | call | 0x3955d8 | 71 |
| expr_143 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_144 | StmtNode | load | 0x3955dc | 72 |
| expr_145 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3955dc | 73 |
| expr_147 | ExprNode | (unique, 0x10000133, 8) (register, 0x4098, 8), (const, 0x468, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3955dc | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000133, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | store | 0x3955e4 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3955e4 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x368, 8) | — | — |
| stmt_154 | StmtNode | call | 0x3955e8 | 77 |
| expr_155 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | load | 0x3955ec | 78 |
| expr_157 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3955ec | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x400, 8) | — | — |
| stmt_160 | StmtNode | store | 0x3955f4 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3955f4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000153, 8) (register, 0x4098, 8), (const, 0x468, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3955f4 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000153, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | call | 0x3955f8 | 83 |
| expr_167 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | store | 0x3955fc | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3955fc | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x400, 8) | — | — |
| stmt_172 | StmtNode | call | 0x395610 | 86 |
| expr_173 | ExprNode | None (ram, 0x326d30, 8), (register, 0x4098, 8) | — | — |
| stmt_174 | StmtNode | return | 0x395610 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | return | 0x395620 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x395504 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x395504 | if ((unique, 0x31600, 1)) goto (ram, 0x395614, 1) |  | (ram, 0x395614, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x395508 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 3 | 0x39550c | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 4 | 0x39550c | if ((unique, 0x31600, 1)) goto (ram, 0x395614, 1) |  | (ram, 0x395614, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x395518 | (ram, 0x32a850, 8)((register, 0x4098, 8), (register, 0x4010, 8)) |  | (ram, 0x32a850, 8), (register, 0x4098, 8), (register, 0x4010, 8) | inferred |
| 6 | 0x395524 | (ram, 0x32a850, 8)((register, 0x4098, 8), (register, 0x4008, 8)) |  | (ram, 0x32a850, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x39552c | *((register, 0x4000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | exact |
| 8 | 0x395530 | (ram, 0x3225b0, 8)((register, 0x4098, 8)) |  | (ram, 0x3225b0, 8), (register, 0x4098, 8) | inferred |
| 9 | 0x395534 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x395534 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x430, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x430, 8) | inferred |
| 11 | 0x39553c | (ram, 0x32cd20, 8)((register, 0x4098, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x395540 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x395540 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x4a8, 8) | inferred |
| 14 | 0x395548 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x395548 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x430, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x430, 8) | inferred |
| 16 | 0x39554c | (ram, 0x32cd20, 8)((register, 0x4098, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x395550 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x395550 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x490, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x490, 8) | inferred |
| 19 | 0x395558 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 20 | 0x395558 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x4a8, 8) | inferred |
| 21 | 0x39555c | (ram, 0x32cd20, 8)((register, 0x4098, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x395560 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x395560 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x3b0, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x3b0, 8) | inferred |
| 24 | 0x395568 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 25 | 0x395568 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x490, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x490, 8) | inferred |
| 26 | 0x39556c | (ram, 0x32cd20, 8)((register, 0x4098, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x395570 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x395570 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x3b8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x3b8, 8) | inferred |
| 29 | 0x395578 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 30 | 0x395578 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x3b0, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x3b0, 8) | inferred |
| 31 | 0x39557c | (ram, 0x32cd20, 8)((register, 0x4098, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 32 | 0x395580 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x395580 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x3e4, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x3e4, 8) | inferred |
| 34 | 0x395584 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 35 | 0x395584 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x3b8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x3b8, 8) | inferred |
| 36 | 0x395588 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 37 | 0x395588 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 38 | 0x395588 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x395588 | if ((unique, 0x30c00, 1)) goto (ram, 0x3955a0, 1) |  | (ram, 0x3955a0, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x39558c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x39558c | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x288, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x288, 8) | inferred |
| 42 | 0x395594 | (ram, 0x3303d0, 8)((register, 0x4098, 8), (register, 0x4008, 8)) |  | (ram, 0x3303d0, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 43 | 0x395598 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x395598 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x3e4, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x3e4, 8) | inferred |
| 45 | 0x39559c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 46 | 0x39559c | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x288, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x288, 8) | inferred |
| 47 | 0x3955a0 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xffffefff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xffffefff, 4) | inferred |
| 48 | 0x3955a0 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 49 | 0x3955a4 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 50 | 0x3955a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x3e4, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x3e4, 8) | inferred |
| 51 | 0x3955a8 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0xd, 4) | inferred |
| 52 | 0x3955a8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 53 | 0x3955a8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 54 | 0x3955a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3955c0, 1) |  | (ram, 0x3955c0, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x3955ac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x3955ac | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x320, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x320, 8) | inferred |
| 57 | 0x3955b4 | (ram, 0x32cd20, 8)((register, 0x4098, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 58 | 0x3955b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x3955b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x3e4, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x3e4, 8) | inferred |
| 60 | 0x3955bc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 61 | 0x3955bc | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x320, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x320, 8) | inferred |
| 62 | 0x3955c0 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffffdfff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffffdfff, 4) | inferred |
| 63 | 0x3955c0 | (register, 0x4048, 4) = phi((unique, 0x24300, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x24300, 4), (unique, 0x48f00, 4) | inferred |
| 64 | 0x3955c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4098, 8), (const, 0x178, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x178, 8) | inferred |
| 65 | 0x3955c8 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 66 | 0x3955c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x3e4, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x3e4, 8) | inferred |
| 67 | 0x3955cc | (ram, 0x3259c0, 8)((unique, 0x1000017b, 8)) |  | (ram, 0x3259c0, 8), (unique, 0x1000017b, 8) | inferred |
| 68 | 0x3955cc | (unique, 0x1000017b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000017b, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x3955d0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x3955d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x368, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x368, 8) | inferred |
| 71 | 0x3955d8 | (ram, 0x32cd20, 8)((register, 0x4098, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 72 | 0x3955dc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x3955dc | (unique, 0x10000133, 8) = ptrsub((register, 0x4098, 8), (const, 0x468, 8)) | (unique, 0x10000133, 8) | (register, 0x4098, 8), (const, 0x468, 8) | inferred |
| 74 | 0x3955dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000133, 8), (const, 0x8, 8) | inferred |
| 75 | 0x3955e4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 76 | 0x3955e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x368, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x368, 8) | inferred |
| 77 | 0x3955e8 | (ram, 0x32cd20, 8)((register, 0x4098, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 78 | 0x3955ec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x3955ec | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x400, 8) | inferred |
| 80 | 0x3955f4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 81 | 0x3955f4 | (unique, 0x10000153, 8) = ptrsub((register, 0x4098, 8), (const, 0x468, 8)) | (unique, 0x10000153, 8) | (register, 0x4098, 8), (const, 0x468, 8) | inferred |
| 82 | 0x3955f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000153, 8), (const, 0x8, 8) | inferred |
| 83 | 0x3955f8 | (ram, 0x32cd20, 8)((register, 0x4098, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 84 | 0x3955fc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 85 | 0x3955fc | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x400, 8) | inferred |
| 86 | 0x395610 | (ram, 0x326d30, 8)((register, 0x4098, 8)) |  | (ram, 0x326d30, 8), (register, 0x4098, 8) | inferred |
| 87 | 0x395610 | return  |  | (const, 0x0, 8) | inferred |
| 88 | 0x395620 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3954ec\n0x395504"]
    BB1["Block 1\n0x395508\n0x39550c"]
    BB2["Block 2\n0x395614\n0x395620"]
    BB3["Block 3\n0x395510\n0x395588"]
    BB4["Block 4\n0x39558c\n0x39559c"]
    BB5["Block 5\n0x3955a0\n0x3955a8"]
    BB6["Block 6\n0x3955ac\n0x3955bc"]
    BB7["Block 7\n0x3955c0\n0x395610"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3954ec | 0x395504 | 0 | 2 |
| 1 | 0x395508 | 0x39550c | 1 | 2 |
| 2 | 0x395614 | 0x395620 | 2 | 0 |
| 3 | 0x395510 | 0x395588 | 1 | 2 |
| 4 | 0x39558c | 0x39559c | 1 | 1 |
| 5 | 0x3955a0 | 0x3955a8 | 2 | 2 |
| 6 | 0x3955ac | 0x3955bc | 1 | 1 |
| 7 | 0x3955c0 | 0x395610 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3954ec\n0x395507"]
    BB1["Block 1\n0x395508\n0x39550f"]
    BB2["Block 2\n0x395510\n0x39558b"]
    BB3["Block 3\n0x39558c\n0x39559f"]
    BB4["Block 4\n0x3955a0\n0x3955ab"]
    BB5["Block 5\n0x3955ac\n0x3955bf"]
    BB6["Block 6\n0x3955c0\n0x395613"]
    BB7["Block 7\n0x395614\n0x395623"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3954ec | 0x395507 | 7 |
| 1 | 0x395508 | 0x39550f | 2 |
| 2 | 0x395510 | 0x39558b | 31 |
| 3 | 0x39558c | 0x39559f | 5 |
| 4 | 0x3955a0 | 0x3955ab | 3 |
| 5 | 0x3955ac | 0x3955bf | 5 |
| 6 | 0x3955c0 | 0x395613 | 21 |
| 7 | 0x395614 | 0x395623 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | end_info_ptr_ptr | typedef png_infopp png_info * * |
| parameter | png_ptr_ptr | typedef png_structpp png_struct * * |
| parameter | info_ptr_ptr | typedef png_infopp png_info * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a850, 8) |
| call_arg | callee: (ram, 0x32a850, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x3225b0, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3303d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3259c0, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x326d30, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_destroy_read_struct["png_destroy_read_struct"]
    png_destroy_read_struct_caller["png_destroy_read_struct"]
    png_destroy_read_struct_caller --> png_destroy_read_struct
    png_image_read_init_caller["png_image_read_init"]
    png_image_read_init_caller --> png_destroy_read_struct
    png_destroy_info_struct_callee["png_destroy_info_struct"]
    png_destroy_read_struct -->|"call"| png_destroy_info_struct_callee
    png_destroy_info_struct_callee["png_destroy_info_struct"]
    png_destroy_read_struct -->|"call"| png_destroy_info_struct_callee
    png_destroy_gamma_table_callee["png_destroy_gamma_table"]
    png_destroy_read_struct -->|"call"| png_destroy_gamma_table_callee
    png_free_callee["png_free"]
    png_destroy_read_struct -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_destroy_read_struct -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_destroy_read_struct -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_destroy_read_struct -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_destroy_read_struct -->|"call"| png_free_callee
    png_zfree_callee["png_zfree"]
    png_destroy_read_struct -->|"call"| png_zfree_callee
    png_free_callee["png_free"]
    png_destroy_read_struct -->|"call"| png_free_callee
    inflateEnd_callee["inflateEnd"]
    png_destroy_read_struct -->|"call"| inflateEnd_callee
    png_free_callee["png_free"]
    png_destroy_read_struct -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_destroy_read_struct -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_destroy_read_struct -->|"call"| png_free_callee
    png_destroy_png_struct_callee["png_destroy_png_struct"]
    png_destroy_read_struct -->|"call"| png_destroy_png_struct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_destroy_read_struct` | `—` | `0x31d450` |
| `png_image_read_init` | `—` | `0x395924` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_destroy_info_struct` | `—` | `0x32a850` | `0x395518` | No | Yes | png_destroy_info_struct |
| `png_destroy_info_struct` | `—` | `0x32a850` | `0x395524` | No | Yes | png_destroy_info_struct |
| `png_destroy_gamma_table` | `—` | `0x3225b0` | `0x395530` | No | Yes | png_destroy_gamma_table |
| `png_free` | `—` | `0x32cd20` | `0x39553c` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x39554c` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x39555c` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x39556c` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x39557c` | No | Yes | png_free |
| `png_zfree` | `—` | `0x3303d0` | `0x395594` | No | Yes | png_zfree |
| `png_free` | `—` | `0x32cd20` | `0x3955b4` | No | Yes | png_free |
| `inflateEnd` | `—` | `0x3259c0` | `0x3955cc` | No | Yes | inflateEnd |
| `png_free` | `—` | `0x32cd20` | `0x3955d8` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x3955e8` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x3955f8` | No | Yes | png_free |
| `png_destroy_png_struct` | `—` | `0x326d30` | `0x395610` | No | Yes | png_destroy_png_struct |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fad8` | — | — | DATA | No | Yes |
| `0x31d45c` | png_destroy_read_struct | — | COMPUTED_CALL | Yes | Yes |
| `0x86a178` | — | — | INDIRECTION | No | Yes |
| `0x894e38` | — | — | DATA | No | Yes |
| `0x395a58` | png_image_read_init | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_destroy_read_struct | — | WRITE | Yes | Yes |
