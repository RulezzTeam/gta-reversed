# Function: `png_write_sRGB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a9c68` |
| **Signature** | `void png_write_sRGB(png_structrp png_ptr, int srgb_intent)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x3a9c68` .. `0x3a9d8b` |

## Function Metadata

**Comment:**

pngwutil.c:1100
DWARF DIE: 18e254
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a9c68
 * Signature: void png_write_sRGB(png_structrp png_ptr, int srgb_intent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: long | long
 * TYPE: png_byte[8] | png_byte[8
 * TYPE: png_byte[4] | png_byte[4
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: int | int
 */

/* pngwutil.c:1100
   DWARF DIE: 18e254
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_sRGB(png_structrp png_ptr,int srgb_intent)

{
  png_uint_32 pVar1;
  long lVar2;
  png_byte apVar3 [8];
  png_byte local_44 [4];
  png_byte local_40 [8];
  long local_38;
  
                    /* Unresolved local var: png_byte[1] buf@[DW_OP_breg31(sp): +12] */
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (3 < srgb_intent) {
    png_warning(png_ptr,"Invalid sRGB rendering intent specified");
  }
  local_44[0] = (png_byte)srgb_intent;
                    /* Begin: inline void png_write_complete_chunk(png_structrp png_ptr, png_uint_32
                       chunk_name, png_const_bytep data, png_size_t length) */
  if (png_ptr != (png_structrp)0x0) {
                    /* Begin: inline void png_write_chunk_header(png_structrp png_ptr, png_uint_32
                       chunk_name, png_uint_32 length)
                       Unresolved local var: png_byte[8] buf@[DW_OP_breg31(sp): +16]
                       Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    png_ptr->io_state = 0x22;
    local_40[0] = '\0';
    local_40[1] = '\0';
    local_40[2] = '\0';
    local_40[3] = '\x01';
    local_40[4] = 's';
    local_40[5] = 'R';
    local_40[6] = 'G';
    local_40[7] = 'B';
    png_write_data(png_ptr,local_40,8);
    png_ptr->chunk_name = 0x73524742;
    png_reset_crc(png_ptr);
    png_calculate_crc(png_ptr,local_40 + 4,4);
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
    png_ptr->io_state = 0x42;
    png_write_data(png_ptr,local_44,1);
    png_calculate_crc(png_ptr,local_44,1);
    apVar3 = local_40;
                    /* Begin: inline void png_write_chunk_end(png_structrp png_ptr)
                       Unresolved local var: png_byte[4] buf@[DW_OP_breg31(sp): +16] */
    pVar1 = png_ptr->crc;
    png_ptr->io_state = 0x82;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    local_40[1] = (char)(pVar1 >> 0x10);
    local_40[0] = (char)(pVar1 >> 0x18);
    local_40[2] = (char)(pVar1 >> 8);
    local_40._4_4_ = apVar3._4_4_;
    local_40[3] = (char)pVar1;
    png_write_data(png_ptr,local_40,4);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a9c7c` | **CALLOTHER** | `(unique, 0x10000048, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3a9c80` | **INT_ADD** | `(unique, 0x100000db, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3a9c80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3a9c80` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000db, 8)` | Type cast without changing bit representation |
| 4 | `0x3a9c94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x3, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 5 | `0x3a9c94` | **CBRANCH** | `` | `(ram, 0x3a9ca8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a9ca4` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000067, 8)` | Direct function call |
| 7 | `0x3a9ca4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3a9ca4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3a9ca4` | **COPY** | `(unique, 0x10000067, 8)` | `(const, 0x81852c, 8)` | Direct copy/assignment of a value |
| 10 | `0x3a9ca8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x3a9ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3a9ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3a9cac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x3a9cac` | **CBRANCH** | `` | `(ram, 0x3a9d64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3a9cc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3a9cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 17 | `0x3a9cd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3a9cd4` | **PIECE** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1)` | Concatenate two values into a larger one |
| 19 | `0x3a9cd4` | **PIECE** | `(stack, 0xffffffffffffffc5, 3)` | `(stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1)` | Concatenate two values into a larger one |
| 20 | `0x3a9cd4` | **PIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1)` | Concatenate two values into a larger one |
| 21 | `0x3a9cd4` | **PIECE** | `(stack, 0xffffffffffffffc3, 5)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1)` | Concatenate two values into a larger one |
| 22 | `0x3a9cd4` | **PIECE** | `(stack, 0xffffffffffffffc2, 6)` | `(stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1)` | Concatenate two values into a larger one |
| 23 | `0x3a9cd4` | **PIECE** | `(stack, 0xffffffffffffffc1, 7)` | `(stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1)` | Concatenate two values into a larger one |
| 24 | `0x3a9cd4` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1)` | Concatenate two values into a larger one |
| 25 | `0x3a9cd4` | **COPY** | `(stack, 0xffffffffffffffc0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x3a9cd4` | **COPY** | `(stack, 0xffffffffffffffc1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x3a9cd4` | **COPY** | `(stack, 0xffffffffffffffc2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x3a9cd4` | **COPY** | `(stack, 0xffffffffffffffc3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x3a9cd4` | **COPY** | `(stack, 0xffffffffffffffc4, 1)` | `(const, 0x73, 1)` | Direct copy/assignment of a value |
| 30 | `0x3a9cd4` | **COPY** | `(stack, 0xffffffffffffffc5, 1)` | `(const, 0x52, 1)` | Direct copy/assignment of a value |
| 31 | `0x3a9cd4` | **COPY** | `(stack, 0xffffffffffffffc6, 1)` | `(const, 0x47, 1)` | Direct copy/assignment of a value |
| 32 | `0x3a9cd4` | **COPY** | `(stack, 0xffffffffffffffc7, 1)` | `(const, 0x42, 1)` | Direct copy/assignment of a value |
| 33 | `0x3a9cd8` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3a9cd8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000007f, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3a9cdc` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 36 | `0x3a9cdc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(unique, 0x74700, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3a9cdc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3a9cdc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3a9cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x73524742, 4)` | Store value to memory address |
| 40 | `0x3a9cec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3a9cf0` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x3a9cf0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3a9cf0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3a9cf0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3a9d00` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 46 | `0x3a9d00` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3a9d00` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3a9d00` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3a9d08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3a9d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 51 | `0x3a9d14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3a9d18` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 53 | `0x3a9d18` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3a9d18` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3a9d18` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3a9d1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3a9d28` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 58 | `0x3a9d28` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3a9d28` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3a9d28` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3a9d28` | **COPY** | `(unique, 0x100000d3, 8)` | `(stack, 0xffffffffffffffc0, 8)` | Direct copy/assignment of a value |
| 62 | `0x3a9d2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x3a9d2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3a9d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4)` | Store value to memory address |
| 65 | `0x3a9d34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3a9d38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3a9d50` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100000c7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x3a9d50` | **INT_RIGHT** | `(unique, 0x100000c7, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x3a9d54` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100000cb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x3a9d54` | **PIECE** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc0, 1)` | Concatenate two values into a larger one |
| 71 | `0x3a9d54` | **INT_RIGHT** | `(unique, 0x100000cb, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 72 | `0x3a9d54` | **COPY** | `(stack, 0xffffffffffffffc1, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 73 | `0x3a9d54` | **COPY** | `(stack, 0xffffffffffffffc0, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 74 | `0x3a9d58` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100000cf, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x3a9d58` | **PIECE** | `(stack, 0xffffffffffffffc0, 3)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc0, 2)` | Concatenate two values into a larger one |
| 76 | `0x3a9d58` | **INT_RIGHT** | `(unique, 0x100000cf, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x3a9d58` | **COPY** | `(stack, 0xffffffffffffffc2, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 78 | `0x3a9d5c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x3a9d5c` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100000d3, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x3a9d5c` | **PIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc0, 3)` | Concatenate two values into a larger one |
| 81 | `0x3a9d5c` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 82 | `0x3a9d5c` | **COPY** | `(stack, 0xffffffffffffffc3, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 83 | `0x3a9d60` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 84 | `0x3a9d60` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3a9d60` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3a9d60` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3a9d64` | **INT_ADD** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 88 | `0x3a9d64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x3a9d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(unique, 0x74700, 1), (stack, 0xffffffffffffffbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3a9d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3a9d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3a9d64` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e3, 8)` | Type cast without changing bit representation |
| 93 | `0x3a9d6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 94 | `0x3a9d70` | **CBRANCH** | `` | `(ram, 0x3a9d88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3a9d84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 96 | `0x3a9d88` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 97 | `0x3a9d88` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 98 | `0x3a9d88` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3a9d88` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3a9d88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 132 | 558 | 426 |
| lVar2 | (unique, 0x10000048, 8) | ? | — | 23 | 225 | 202 |
| apVar3 | (unique, 0x100000d3, 8) | ? | — | 452 | 563 | 111 |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 475 | 451 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 466 | 475 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 467 | 475 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 467 | 468 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 468 | 469 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 469 | 470 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 470 | 471 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 471 | 472 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 472 | 474 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 174 | 474 | 300 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 473 | 473 | 0 |
| local_44 | (unique, 0x74700, 1) | ? | — | 236 | 440 | 204 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 433 | 434 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 434 | 435 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 435 | 436 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 436 | 437 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 437 | 438 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 438 | 440 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 439 | 440 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 439 | 439 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 456 | 465 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 456 | 465 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 464 | 465 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 457 | 547 | 90 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 457 | 458 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 458 | 459 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 459 | 460 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 460 | 461 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 461 | 563 | 102 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 455 | 462 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 462 | 464 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 463 | 464 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 463 | 463 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 51 | 539 | 488 |
| srgb_intent | (register, 0x4008, 4) | ? | — | 39 | 236 | 197 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| srgb_intent | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3a9ca8 | INDIRECT@0x3a9cdc, MULTIEQUAL@0x3a9d64 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3a9d64 | INT_EQUAL@0x3a9d6c, INDIRECT@0x3a9d88 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x3a9d64 | INDIRECT@0x3a9d88 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x3a9ca8 | MULTIEQUAL@0x3a9d64 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x3a9d64 | INDIRECT@0x3a9d88 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 92

## Decompiler AST

Nodes: 210 | Edges: 209

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a9c68 | — |
| block_1 | BlockNode | B1 | 0x3a9c98 | — |
| block_2 | BlockNode | B2 | 0x3a9ca8 | — |
| block_3 | BlockNode | B3 | 0x3a9cb0 | — |
| block_4 | BlockNode | B4 | 0x3a9d64 | — |
| block_5 | BlockNode | B5 | 0x3a9d88 | — |
| block_6 | BlockNode | B6 | 0x3a9d74 | — |
| stmt_0 | StmtNode | call | 0x3a9c7c | 0 |
| expr_1 | ExprNode | (unique, 0x10000048, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a9c80 | 1 |
| expr_3 | ExprNode | (unique, 0x100000db, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3a9c80 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a9c80 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000db, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a9c94 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x3, 4), (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3a9c94 | 5 |
| expr_11 | ExprNode | None (ram, 0x3a9ca8, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | call | 0x3a9ca4 | 6 |
| expr_13 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000067, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a9ca4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x33, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a9ca4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x33, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a9ca4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000067, 8) (const, 0x81852c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a9ca8 | 10 |
| expr_21 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a9ca8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x3a9ca8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x3a9cac | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3a9cac | 14 |
| expr_29 | ExprNode | None (ram, 0x3a9d64, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a9cc4 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3a9cd0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a9cd0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a9cd4 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc6, 2) (stack, 0xffffffffffffffc7, 1), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x3a9cd4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc5, 3) (stack, 0xffffffffffffffc6, 2), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x3a9cd4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc5, 3), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x3a9cd4 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc3, 5) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x3a9cd4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc2, 6) (stack, 0xffffffffffffffc3, 5), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x3a9cd4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc1, 7) (stack, 0xffffffffffffffc2, 6), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x3a9cd4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc1, 7), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x3a9cd4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc0, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a9cd4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc1, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a9cd4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc2, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a9cd4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc3, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a9cd4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc4, 1) (const, 0x73, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a9cd4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc5, 1) (const, 0x52, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a9cd4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc6, 1) (const, 0x47, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a9cd4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc7, 1) (const, 0x42, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a9cd8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007f, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a9cd8 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007f, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | call | 0x3a9cdc | 35 |
| expr_71 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_72 | StmtNode | assignment | 0x3a9cdc | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffbc, 1) (unique, 0x74700, 1), (const, 0x5b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a9cdc | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x5b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a9cdc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x5b, 4) | — | — |
| stmt_78 | StmtNode | store | 0x3a9cec | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x73524742, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a9cec | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_82 | StmtNode | call | 0x3a9cf0 | 41 |
| expr_83 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a9cf0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x64, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a9cf0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x64, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a9cf0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x64, 4) | — | — |
| stmt_90 | StmtNode | call | 0x3a9d00 | 45 |
| expr_91 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_92 | StmtNode | assignment | 0x3a9d00 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x69, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a9d00 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x69, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a9d00 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x69, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a9d08 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3a9d14 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a9d14 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_104 | StmtNode | call | 0x3a9d18 | 52 |
| expr_105 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_106 | StmtNode | assignment | 0x3a9d18 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x77, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a9d18 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x77, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a9d18 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x77, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a9d1c | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_114 | StmtNode | call | 0x3a9d28 | 57 |
| expr_115 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x3a9d28 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x82, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a9d28 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x82, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a9d28 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x82, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a9d28 | 61 |
| expr_123 | ExprNode | (unique, 0x100000d3, 8) (stack, 0xffffffffffffffc0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3a9d2c | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a9d2c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x284, 8) | — | — |
| stmt_128 | StmtNode | store | 0x3a9d34 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a9d34 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a9d38 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a9d50 | 67 |
| expr_135 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000c7, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a9d50 | 68 |
| expr_137 | ExprNode | (unique, 0x100000c7, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a9d54 | 69 |
| expr_139 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000cb, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a9d54 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc0, 2) (stack, 0xffffffffffffffc1, 1), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x3a9d54 | 71 |
| expr_143 | ExprNode | (unique, 0x100000cb, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a9d54 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc1, 1) (unique, 0x74700, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a9d54 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc0, 1) (unique, 0x74700, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a9d58 | 74 |
| expr_149 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000cf, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a9d58 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc0, 3) (stack, 0xffffffffffffffc2, 1), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x3a9d58 | 76 |
| expr_153 | ExprNode | (unique, 0x100000cf, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a9d58 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc2, 1) (unique, 0x74700, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a9d5c | 78 |
| expr_157 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a9d5c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x100000d3, 8), (const, 0x4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a9d5c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc3, 1), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x3a9d5c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x3a9d5c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffc3, 1) (unique, 0x74700, 1) | — | — |
| stmt_166 | StmtNode | call | 0x3a9d60 | 83 |
| expr_167 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_168 | StmtNode | assignment | 0x3a9d60 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0xa5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a9d60 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xa5, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a9d60 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa5, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a9d64 | 87 |
| expr_175 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_176 | StmtNode | load | 0x3a9d64 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a9d64 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffbc, 1) (unique, 0x74700, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x3a9d64 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x3a9d64 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x3a9d64 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e3, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a9d6c | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x3a9d70 | 94 |
| expr_189 | ExprNode | None (ram, 0x3a9d88, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | return | 0x3a9d84 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | call | 0x3a9d88 | 96 |
| expr_193 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_194 | StmtNode | return | 0x3a9d88 | 97 |
| expr_195 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a9d88 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0xcd, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a9d88 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xcd, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a9d88 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xcd, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a9c7c | (unique, 0x10000048, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000048, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3a9c80 | (unique, 0x100000db, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x100000db, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 2 | 0x3a9c80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3a9c80 | (unique, 0xc200, 8) = cast((unique, 0x100000db, 8)) | (unique, 0xc200, 8) | (unique, 0x100000db, 8) | inferred |
| 4 | 0x3a9c94 | (unique, 0x2400, 1) = int_sless((const, 0x3, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x3, 4), (register, 0x4008, 4) | inferred |
| 5 | 0x3a9c94 | if ((unique, 0x2400, 1)) goto (ram, 0x3a9ca8, 1) |  | (ram, 0x3a9ca8, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x3a9ca4 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x10000067, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000067, 8) | inferred |
| 7 | 0x3a9ca4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x33, 4) | inferred |
| 8 | 0x3a9ca4 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x33, 4) | inferred |
| 9 | 0x3a9ca4 | (unique, 0x10000067, 8) = copy((const, 0x81852c, 8)) | (unique, 0x10000067, 8) | (const, 0x81852c, 8) | inferred |
| 10 | 0x3a9ca8 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3a9ca8 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 12 | 0x3a9ca8 | (stack, 0xffffffffffffffc8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 13 | 0x3a9cac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3a9cac | if ((unique, 0x31600, 1)) goto (ram, 0x3a9d64, 1) |  | (ram, 0x3a9d64, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3a9cc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 16 | 0x3a9cd0 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 17 | 0x3a9cd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 18 | 0x3a9cd4 | (stack, 0xffffffffffffffc6, 2) = piece((stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1)) | (stack, 0xffffffffffffffc6, 2) | (stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1) | inferred |
| 19 | 0x3a9cd4 | (stack, 0xffffffffffffffc5, 3) = piece((stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1)) | (stack, 0xffffffffffffffc5, 3) | (stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1) | inferred |
| 20 | 0x3a9cd4 | (stack, 0xffffffffffffffc4, 4) = piece((stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1) | inferred |
| 21 | 0x3a9cd4 | (stack, 0xffffffffffffffc3, 5) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1)) | (stack, 0xffffffffffffffc3, 5) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1) | inferred |
| 22 | 0x3a9cd4 | (stack, 0xffffffffffffffc2, 6) = piece((stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1)) | (stack, 0xffffffffffffffc2, 6) | (stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1) | inferred |
| 23 | 0x3a9cd4 | (stack, 0xffffffffffffffc1, 7) = piece((stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1)) | (stack, 0xffffffffffffffc1, 7) | (stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1) | inferred |
| 24 | 0x3a9cd4 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1) | inferred |
| 25 | 0x3a9cd4 | (stack, 0xffffffffffffffc0, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc0, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x3a9cd4 | (stack, 0xffffffffffffffc1, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc1, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x3a9cd4 | (stack, 0xffffffffffffffc2, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc2, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x3a9cd4 | (stack, 0xffffffffffffffc3, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffc3, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x3a9cd4 | (stack, 0xffffffffffffffc4, 1) = copy((const, 0x73, 1)) | (stack, 0xffffffffffffffc4, 1) | (const, 0x73, 1) | inferred |
| 30 | 0x3a9cd4 | (stack, 0xffffffffffffffc5, 1) = copy((const, 0x52, 1)) | (stack, 0xffffffffffffffc5, 1) | (const, 0x52, 1) | inferred |
| 31 | 0x3a9cd4 | (stack, 0xffffffffffffffc6, 1) = copy((const, 0x47, 1)) | (stack, 0xffffffffffffffc6, 1) | (const, 0x47, 1) | inferred |
| 32 | 0x3a9cd4 | (stack, 0xffffffffffffffc7, 1) = copy((const, 0x42, 1)) | (stack, 0xffffffffffffffc7, 1) | (const, 0x42, 1) | inferred |
| 33 | 0x3a9cd8 | (unique, 0x1000007f, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x1000007f, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 34 | 0x3a9cd8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000007f, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007f, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 35 | 0x3a9cdc | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 36 | 0x3a9cdc | (stack, 0xffffffffffffffbc, 1) = indirect((unique, 0x74700, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffffbc, 1) | (unique, 0x74700, 1), (const, 0x5b, 4) | inferred |
| 37 | 0x3a9cdc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x5b, 4) | inferred |
| 38 | 0x3a9cdc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x5b, 4) | inferred |
| 39 | 0x3a9cec | *((unique, 0xc000, 8)) = (const, 0x73524742, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x73524742, 4) | exact |
| 40 | 0x3a9cec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 41 | 0x3a9cf0 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x3a9cf0 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x64, 4) | inferred |
| 43 | 0x3a9cf0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x64, 4) | inferred |
| 44 | 0x3a9cf0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x64, 4) | inferred |
| 45 | 0x3a9d00 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 46 | 0x3a9d00 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x69, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x69, 4) | inferred |
| 47 | 0x3a9d00 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x69, 4) | inferred |
| 48 | 0x3a9d00 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x69, 4) | inferred |
| 49 | 0x3a9d08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 50 | 0x3a9d14 | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 51 | 0x3a9d14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 52 | 0x3a9d18 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 53 | 0x3a9d18 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x77, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x77, 4) | inferred |
| 54 | 0x3a9d18 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x77, 4) | inferred |
| 55 | 0x3a9d18 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x77, 4) | inferred |
| 56 | 0x3a9d1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 57 | 0x3a9d28 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 58 | 0x3a9d28 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x82, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x82, 4) | inferred |
| 59 | 0x3a9d28 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x82, 4) | inferred |
| 60 | 0x3a9d28 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x82, 4) | inferred |
| 61 | 0x3a9d28 | (unique, 0x100000d3, 8) = copy((stack, 0xffffffffffffffc0, 8)) | (unique, 0x100000d3, 8) | (stack, 0xffffffffffffffc0, 8) | inferred |
| 62 | 0x3a9d2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x3a9d2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 64 | 0x3a9d34 | *((unique, 0xc000, 8)) = (const, 0x82, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | exact |
| 65 | 0x3a9d34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 66 | 0x3a9d38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 67 | 0x3a9d50 | (unique, 0x74700, 1) = subpiece((unique, 0x100000c7, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100000c7, 4), (const, 0x0, 4) | inferred |
| 68 | 0x3a9d50 | (unique, 0x100000c7, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x100000c7, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 69 | 0x3a9d54 | (unique, 0x74700, 1) = subpiece((unique, 0x100000cb, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100000cb, 4), (const, 0x0, 4) | inferred |
| 70 | 0x3a9d54 | (stack, 0xffffffffffffffc0, 2) = piece((stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc0, 1)) | (stack, 0xffffffffffffffc0, 2) | (stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc0, 1) | inferred |
| 71 | 0x3a9d54 | (unique, 0x100000cb, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x100000cb, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 72 | 0x3a9d54 | (stack, 0xffffffffffffffc1, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffc1, 1) | (unique, 0x74700, 1) | inferred |
| 73 | 0x3a9d54 | (stack, 0xffffffffffffffc0, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffc0, 1) | (unique, 0x74700, 1) | inferred |
| 74 | 0x3a9d58 | (unique, 0x74700, 1) = subpiece((unique, 0x100000cf, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100000cf, 4), (const, 0x0, 4) | inferred |
| 75 | 0x3a9d58 | (stack, 0xffffffffffffffc0, 3) = piece((stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc0, 2)) | (stack, 0xffffffffffffffc0, 3) | (stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc0, 2) | inferred |
| 76 | 0x3a9d58 | (unique, 0x100000cf, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x100000cf, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 77 | 0x3a9d58 | (stack, 0xffffffffffffffc2, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffc2, 1) | (unique, 0x74700, 1) | inferred |
| 78 | 0x3a9d5c | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 79 | 0x3a9d5c | (stack, 0xffffffffffffffc4, 4) = subpiece((unique, 0x100000d3, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x100000d3, 8), (const, 0x4, 4) | inferred |
| 80 | 0x3a9d5c | (stack, 0xffffffffffffffc0, 4) = piece((stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc0, 3)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc0, 3) | inferred |
| 81 | 0x3a9d5c | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 82 | 0x3a9d5c | (stack, 0xffffffffffffffc3, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffc3, 1) | (unique, 0x74700, 1) | inferred |
| 83 | 0x3a9d60 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 84 | 0x3a9d60 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xa5, 4) | inferred |
| 85 | 0x3a9d60 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xa5, 4) | inferred |
| 86 | 0x3a9d60 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa5, 4) | inferred |
| 87 | 0x3a9d64 | (unique, 0x100000e3, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x100000e3, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 88 | 0x3a9d64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x3a9d64 | (stack, 0xffffffffffffffbc, 1) = phi((unique, 0x74700, 1), (stack, 0xffffffffffffffbc, 1)) | (stack, 0xffffffffffffffbc, 1) | (unique, 0x74700, 1), (stack, 0xffffffffffffffbc, 1) | inferred |
| 90 | 0x3a9d64 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 91 | 0x3a9d64 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 92 | 0x3a9d64 | (unique, 0xc200, 8) = cast((unique, 0x100000e3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e3, 8) | inferred |
| 93 | 0x3a9d6c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 94 | 0x3a9d70 | if ((register, 0x108, 1)) goto (ram, 0x3a9d88, 1) |  | (ram, 0x3a9d88, 1), (register, 0x108, 1) | inferred |
| 95 | 0x3a9d84 | return  |  | (const, 0x0, 8) | inferred |
| 96 | 0x3a9d88 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 97 | 0x3a9d88 | return  |  | (const, 0x1, 4) | inferred |
| 98 | 0x3a9d88 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xcd, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xcd, 4) | inferred |
| 99 | 0x3a9d88 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xcd, 4) | inferred |
| 100 | 0x3a9d88 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xcd, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -68 | local_44 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3a9c68\n0x3a9c94"]
    BB1["Block 1\n0x3a9c98\n0x3a9ca4"]
    BB2["Block 2\n0x3a9ca8\n0x3a9cac"]
    BB3["Block 3\n0x3a9cb0\n0x3a9d60"]
    BB4["Block 4\n0x3a9d64\n0x3a9d70"]
    BB5["Block 5\n0x3a9d88\n0x3a9d88"]
    BB6["Block 6\n0x3a9d74\n0x3a9d84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a9c68 | 0x3a9c94 | 0 | 2 |
| 1 | 0x3a9c98 | 0x3a9ca4 | 1 | 1 |
| 2 | 0x3a9ca8 | 0x3a9cac | 2 | 2 |
| 3 | 0x3a9cb0 | 0x3a9d60 | 1 | 1 |
| 4 | 0x3a9d64 | 0x3a9d70 | 2 | 2 |
| 5 | 0x3a9d88 | 0x3a9d88 | 1 | 0 |
| 6 | 0x3a9d74 | 0x3a9d84 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3a9c68\n0x3a9c97"]
    BB1["Block 1\n0x3a9c98\n0x3a9ca7"]
    BB2["Block 2\n0x3a9ca8\n0x3a9caf"]
    BB3["Block 3\n0x3a9cb0\n0x3a9d63"]
    BB4["Block 4\n0x3a9d64\n0x3a9d73"]
    BB5["Block 5\n0x3a9d74\n0x3a9d87"]
    BB6["Block 6\n0x3a9d88\n0x3a9d8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a9c68 | 0x3a9c97 | 12 |
| 1 | 0x3a9c98 | 0x3a9ca7 | 4 |
| 2 | 0x3a9ca8 | 0x3a9caf | 2 |
| 3 | 0x3a9cb0 | 0x3a9d63 | 45 |
| 4 | 0x3a9d64 | 0x3a9d73 | 4 |
| 5 | 0x3a9d74 | 0x3a9d87 | 5 |
| 6 | 0x3a9d88 | 0x3a9d8b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | srgb_intent | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32aa50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_sRGB["png_write_sRGB"]
    png_write_sRGB_caller["png_write_sRGB"]
    png_write_sRGB_caller --> png_write_sRGB
    None_callee[""]
    png_write_sRGB -->|"call"| None_callee
    png_warning_callee["png_warning"]
    png_write_sRGB -->|"call"| png_warning_callee
    png_write_data_callee["png_write_data"]
    png_write_sRGB -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_sRGB -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_sRGB -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_sRGB -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_sRGB -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_sRGB -->|"call"| png_write_data_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_write_sRGB -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_sRGB` | `—` | `0x32c070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3a9c7c` | No | No |  |
| `png_warning` | `—` | `0x323ee0` | `0x3a9ca4` | No | Yes | png_warning |
| `png_write_data` | `—` | `0x32d890` | `0x3a9cdc` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3a9cf0` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a9d00` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3a9d18` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a9d28` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3a9d60` | No | Yes | png_write_data |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3a9d88` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9470e8` | — | — | DATA | No | Yes |
| `0x32c07c` | png_write_sRGB | — | COMPUTED_CALL | Yes | Yes |
| `0x86a860` | — | — | INDIRECTION | No | Yes |
| `0x896ac8` | — | — | DATA | No | Yes |
