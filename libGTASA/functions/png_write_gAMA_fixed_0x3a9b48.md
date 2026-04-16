# Function: `png_write_gAMA_fixed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a9b48` |
| **Signature** | `void png_write_gAMA_fixed(png_structrp png_ptr, png_fixed_point file_gamma)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x3a9b48` .. `0x3a9c67` |

## Function Metadata

**Comment:**

pngwutil.c:1085
DWARF DIE: 18e11c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a9b48
 * Signature: void png_write_gAMA_fixed(png_structrp png_ptr, png_fixed_point file_gamma)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: long | long
 * TYPE: undefined1 | undefined1
 * TYPE: png_byte[8] | png_byte[8
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 */

/* pngwutil.c:1085
   DWARF DIE: 18e11c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_gAMA_fixed(png_structrp png_ptr,png_fixed_point file_gamma)

{
  png_uint_32 pVar1;
  long lVar2;
  png_byte apVar3 [8];
  png_byte local_44;
  byte local_43;
  byte local_42;
  byte local_41;
  png_byte local_40 [8];
  long local_38;
  
                    /* Unresolved local var: png_byte[4] buf@[DW_OP_breg31(sp): +12] */
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
  local_44 = (png_byte)((uint)file_gamma >> 0x18);
  local_43 = (undefined1)((uint)file_gamma >> 0x10);
  local_42 = (undefined1)((uint)file_gamma >> 8);
  local_41 = (undefined1)file_gamma;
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
    local_40[3] = '\x04';
    local_40[4] = 'g';
    local_40[5] = 'A';
    local_40[6] = 'M';
    local_40[7] = 'A';
    png_write_data(png_ptr,local_40,8);
    png_ptr->chunk_name = 0x67414d41;
    png_reset_crc(png_ptr);
    png_calculate_crc(png_ptr,local_40 + 4,4);
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
    png_ptr->io_state = 0x42;
    png_write_data(png_ptr,&local_44,4);
    png_calculate_crc(png_ptr,&local_44,4);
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
| 0 | `0x3a9b5c` | **CALLOTHER** | `(unique, 0x1000003f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3a9b60` | **INT_ADD** | `(unique, 0x1000011f, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3a9b60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3a9b60` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000011f, 8)` | Type cast without changing bit representation |
| 4 | `0x3a9b78` | **SUBPIECE** | `(unique, 0x1000008e, 1)` | `(unique, 0x100000ff, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x3a9b78` | **INT_RIGHT** | `(unique, 0x100000ff, 4)` | `(unique, 0x10000127, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x3a9b78` | **CAST** | `(unique, 0x10000127, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 7 | `0x3a9b7c` | **SUBPIECE** | `(unique, 0x10000098, 1)` | `(unique, 0x10000103, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x3a9b7c` | **INT_RIGHT** | `(unique, 0x10000103, 4)` | `(unique, 0x1000012b, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x3a9b7c` | **CAST** | `(unique, 0x1000012b, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 10 | `0x3a9b80` | **SUBPIECE** | `(unique, 0x100000a3, 1)` | `(unique, 0x10000107, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x3a9b80` | **INT_RIGHT** | `(unique, 0x10000107, 4)` | `(unique, 0x1000012f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x3a9b80` | **CAST** | `(unique, 0x1000012f, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 13 | `0x3a9b84` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x3a9b88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x3a9b88` | **CBRANCH** | `` | `(ram, 0x3a9c40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3a9ba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3a9bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 18 | `0x3a9bac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3a9bb0` | **PIECE** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1)` | Concatenate two values into a larger one |
| 20 | `0x3a9bb0` | **PIECE** | `(stack, 0xffffffffffffffc5, 3)` | `(stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1)` | Concatenate two values into a larger one |
| 21 | `0x3a9bb0` | **PIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1)` | Concatenate two values into a larger one |
| 22 | `0x3a9bb0` | **PIECE** | `(stack, 0xffffffffffffffc3, 5)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1)` | Concatenate two values into a larger one |
| 23 | `0x3a9bb0` | **PIECE** | `(stack, 0xffffffffffffffc2, 6)` | `(stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1)` | Concatenate two values into a larger one |
| 24 | `0x3a9bb0` | **PIECE** | `(stack, 0xffffffffffffffc1, 7)` | `(stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1)` | Concatenate two values into a larger one |
| 25 | `0x3a9bb0` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1)` | Concatenate two values into a larger one |
| 26 | `0x3a9bb0` | **COPY** | `(stack, 0xffffffffffffffc0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x3a9bb0` | **COPY** | `(stack, 0xffffffffffffffc1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x3a9bb0` | **COPY** | `(stack, 0xffffffffffffffc2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x3a9bb0` | **COPY** | `(stack, 0xffffffffffffffc3, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 30 | `0x3a9bb0` | **COPY** | `(stack, 0xffffffffffffffc4, 1)` | `(const, 0x67, 1)` | Direct copy/assignment of a value |
| 31 | `0x3a9bb0` | **COPY** | `(stack, 0xffffffffffffffc5, 1)` | `(const, 0x41, 1)` | Direct copy/assignment of a value |
| 32 | `0x3a9bb0` | **COPY** | `(stack, 0xffffffffffffffc6, 1)` | `(const, 0x4d, 1)` | Direct copy/assignment of a value |
| 33 | `0x3a9bb0` | **COPY** | `(stack, 0xffffffffffffffc7, 1)` | `(const, 0x41, 1)` | Direct copy/assignment of a value |
| 34 | `0x3a9bb4` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3a9bb4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000b7, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x3a9bb8` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 37 | `0x3a9bb8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(unique, 0x1000008e, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3a9bb8` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(unique, 0x10000098, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3a9bb8` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(unique, 0x100000a3, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3a9bb8` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(unique, 0x74700, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3a9bb8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3a9bb8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3a9bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x67414d41, 4)` | Store value to memory address |
| 44 | `0x3a9bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3a9bcc` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 46 | `0x3a9bcc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3a9bcc` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3a9bcc` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3a9bcc` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3a9bcc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3a9bcc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3a9bdc` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 53 | `0x3a9bdc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3a9bdc` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3a9bdc` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3a9bdc` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3a9bdc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3a9bdc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3a9be4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3a9bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 61 | `0x3a9bf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3a9bf4` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 63 | `0x3a9bf4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3a9bf4` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3a9bf4` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3a9bf4` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3a9bf4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3a9bf4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3a9bf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3a9c04` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 71 | `0x3a9c04` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3a9c04` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3a9c04` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3a9c04` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3a9c04` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3a9c04` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3a9c04` | **COPY** | `(unique, 0x10000117, 8)` | `(stack, 0xffffffffffffffc0, 8)` | Direct copy/assignment of a value |
| 78 | `0x3a9c08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x3a9c08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3a9c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4)` | Store value to memory address |
| 81 | `0x3a9c10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3a9c14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3a9c2c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000010b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x3a9c2c` | **INT_RIGHT** | `(unique, 0x1000010b, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x3a9c30` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000010f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x3a9c30` | **PIECE** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc0, 1)` | Concatenate two values into a larger one |
| 87 | `0x3a9c30` | **INT_RIGHT** | `(unique, 0x1000010f, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 88 | `0x3a9c30` | **COPY** | `(stack, 0xffffffffffffffc1, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 89 | `0x3a9c30` | **COPY** | `(stack, 0xffffffffffffffc0, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 90 | `0x3a9c34` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000113, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x3a9c34` | **PIECE** | `(stack, 0xffffffffffffffc0, 3)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc0, 2)` | Concatenate two values into a larger one |
| 92 | `0x3a9c34` | **INT_RIGHT** | `(unique, 0x10000113, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 93 | `0x3a9c34` | **COPY** | `(stack, 0xffffffffffffffc2, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 94 | `0x3a9c38` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x3a9c38` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000117, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x3a9c38` | **PIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc0, 3)` | Concatenate two values into a larger one |
| 97 | `0x3a9c38` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 98 | `0x3a9c38` | **COPY** | `(stack, 0xffffffffffffffc3, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 99 | `0x3a9c3c` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 100 | `0x3a9c3c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3a9c3c` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3a9c3c` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3a9c3c` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3a9c3c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3a9c3c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3a9c40` | **INT_ADD** | `(unique, 0x10000133, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 107 | `0x3a9c40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x3a9c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(unique, 0x1000008e, 1), (stack, 0xffffffffffffffbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3a9c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbd, 1)` | `(unique, 0x10000098, 1), (stack, 0xffffffffffffffbd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3a9c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbe, 1)` | `(unique, 0x100000a3, 1), (stack, 0xffffffffffffffbe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3a9c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbf, 1)` | `(unique, 0x74700, 1), (stack, 0xffffffffffffffbf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3a9c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3a9c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3a9c40` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000133, 8)` | Type cast without changing bit representation |
| 115 | `0x3a9c48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 116 | `0x3a9c4c` | **CBRANCH** | `` | `(ram, 0x3a9c64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3a9c60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 118 | `0x3a9c64` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 119 | `0x3a9c64` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 120 | `0x3a9c64` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3a9c64` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3a9c64` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3a9c64` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3a9c64` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3a9c64` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_44 | (unique, 0x1000008e, 1) | ? | — | 398 | 417 | 19 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 410 | 411 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 411 | 412 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 412 | 413 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 413 | 414 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 414 | 415 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 415 | 417 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 416 | 417 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 416 | 416 | 0 |
| lVar2 | (unique, 0x1000003f, 8) | ? | — | 23 | 214 | 191 |
| local_41 | (unique, 0x74700, 1) | ? | — | 226 | 441 | 215 |
| local_41 | (stack, 0xffffffffffffffbf, 1) | ? | — | 434 | 435 | 1 |
| local_41 | (stack, 0xffffffffffffffbf, 1) | ? | — | 435 | 436 | 1 |
| local_41 | (stack, 0xffffffffffffffbf, 1) | ? | — | 436 | 437 | 1 |
| local_41 | (stack, 0xffffffffffffffbf, 1) | ? | — | 437 | 438 | 1 |
| local_41 | (stack, 0xffffffffffffffbf, 1) | ? | — | 438 | 439 | 1 |
| local_41 | (stack, 0xffffffffffffffbf, 1) | ? | — | 439 | 441 | 2 |
| local_41 | (stack, 0xffffffffffffffbf, 1) | ? | — | 440 | 441 | 1 |
| local_41 | (stack, 0xffffffffffffffbf, 1) | ? | — | 440 | 440 | 0 |
| apVar3 | (unique, 0x10000117, 8) | ? | — | 452 | 550 | 98 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 463 | 463 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 456 | 534 | 78 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 456 | 457 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 457 | 458 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 458 | 459 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 459 | 460 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 460 | 550 | 90 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 455 | 461 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 461 | 463 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 462 | 463 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 462 | 462 | 0 |
| local_43 | (unique, 0x10000098, 1) | ? | — | 403 | 425 | 22 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 418 | 419 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 419 | 420 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 420 | 421 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 421 | 422 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 422 | 423 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 423 | 425 | 2 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 424 | 425 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 424 | 424 | 0 |
| local_42 | (unique, 0x100000a3, 1) | ? | — | 408 | 433 | 25 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 426 | 427 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 427 | 428 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 428 | 429 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 429 | 430 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 430 | 431 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 431 | 433 | 2 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 432 | 433 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 432 | 432 | 0 |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 123 | 545 | 422 |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 471 | 447 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 464 | 465 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 465 | 466 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 466 | 467 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 467 | 468 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 468 | 469 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 469 | 471 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 165 | 471 | 306 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 470 | 470 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 46 | 523 | 477 |
| file_gamma | (register, 0x4008, 4) | ? | — | 226 | 554 | 328 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| file_gamma | typedef png_fixed_point png_int_32 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x3a9c40 | INDIRECT@0x3a9c64 |
| local_41 | (stack, 0xffffffffffffffbf, 1) | 0x3a9c40 | INDIRECT@0x3a9c64 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x3a9c40 | INDIRECT@0x3a9c64 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | 0x3a9c40 | INDIRECT@0x3a9c64 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | 0x3a9c40 | INDIRECT@0x3a9c64 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3a9c40 | INT_EQUAL@0x3a9c48, INDIRECT@0x3a9c64 |

### SSA Def-Use Graph

Nodes: 61 | Edges: 137

## Decompiler AST

Nodes: 258 | Edges: 257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a9b48 | — |
| block_1 | BlockNode | B1 | 0x3a9b8c | — |
| block_2 | BlockNode | B2 | 0x3a9c40 | — |
| block_3 | BlockNode | B3 | 0x3a9c64 | — |
| block_4 | BlockNode | B4 | 0x3a9c50 | — |
| stmt_0 | StmtNode | call | 0x3a9b5c | 0 |
| expr_1 | ExprNode | (unique, 0x1000003f, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a9b60 | 1 |
| expr_3 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3a9b60 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a9b60 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a9b78 | 4 |
| expr_9 | ExprNode | (unique, 0x1000008e, 1) (unique, 0x100000ff, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a9b78 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ff, 4) (unique, 0x10000127, 4), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a9b78 | 6 |
| expr_13 | ExprNode | (unique, 0x10000127, 4) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a9b7c | 7 |
| expr_15 | ExprNode | (unique, 0x10000098, 1) (unique, 0x10000103, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a9b7c | 8 |
| expr_17 | ExprNode | (unique, 0x10000103, 4) (unique, 0x1000012b, 4), (const, 0x10, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a9b7c | 9 |
| expr_19 | ExprNode | (unique, 0x1000012b, 4) (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a9b80 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a3, 1) (unique, 0x10000107, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a9b80 | 11 |
| expr_23 | ExprNode | (unique, 0x10000107, 4) (unique, 0x1000012f, 4), (const, 0x8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a9b80 | 12 |
| expr_25 | ExprNode | (unique, 0x1000012f, 4) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a9b84 | 13 |
| expr_27 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a9b88 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3a9b88 | 15 |
| expr_31 | ExprNode | None (ram, 0x3a9c40, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a9ba0 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x3a9bac | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a9bac | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a9bb0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc6, 2) (stack, 0xffffffffffffffc7, 1), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x3a9bb0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc5, 3) (stack, 0xffffffffffffffc6, 2), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x3a9bb0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc5, 3), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x3a9bb0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc3, 5) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x3a9bb0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc2, 6) (stack, 0xffffffffffffffc3, 5), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x3a9bb0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc1, 7) (stack, 0xffffffffffffffc2, 6), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x3a9bb0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc1, 7), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x3a9bb0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc0, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a9bb0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc1, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a9bb0 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc2, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a9bb0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc3, 1) (const, 0x4, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a9bb0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc4, 1) (const, 0x67, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a9bb0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc5, 1) (const, 0x41, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a9bb0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc6, 1) (const, 0x4d, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a9bb0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc7, 1) (const, 0x41, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a9bb4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b7, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a9bb4 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b7, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | call | 0x3a9bb8 | 36 |
| expr_73 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_74 | StmtNode | assignment | 0x3a9bb8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffbc, 1) (unique, 0x1000008e, 1), (const, 0x52, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a9bb8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffbd, 1) (unique, 0x10000098, 1), (const, 0x52, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a9bb8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffbe, 1) (unique, 0x100000a3, 1), (const, 0x52, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a9bb8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffbf, 1) (unique, 0x74700, 1), (const, 0x52, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a9bb8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x52, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a9bb8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x52, 4) | — | — |
| stmt_86 | StmtNode | store | 0x3a9bc8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x67414d41, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a9bc8 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_90 | StmtNode | call | 0x3a9bcc | 45 |
| expr_91 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a9bcc | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x5b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a9bcc | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x5b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a9bcc | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0x5b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a9bcc | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffbf, 1) (stack, 0xffffffffffffffbf, 1), (const, 0x5b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a9bcc | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x5b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a9bcc | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x5b, 4) | — | — |
| stmt_104 | StmtNode | call | 0x3a9bdc | 52 |
| expr_105 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_106 | StmtNode | assignment | 0x3a9bdc | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x60, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a9bdc | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x60, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a9bdc | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0x60, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a9bdc | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffbf, 1) (stack, 0xffffffffffffffbf, 1), (const, 0x60, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a9bdc | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x60, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a9bdc | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x60, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a9be4 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_120 | StmtNode | store | 0x3a9bf0 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a9bf0 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_124 | StmtNode | call | 0x3a9bf4 | 62 |
| expr_125 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_126 | StmtNode | assignment | 0x3a9bf4 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x6e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a9bf4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x6e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a9bf4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0x6e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a9bf4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffbf, 1) (stack, 0xffffffffffffffbf, 1), (const, 0x6e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a9bf4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x6e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a9bf4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x6e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a9bf8 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_140 | StmtNode | call | 0x3a9c04 | 70 |
| expr_141 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_142 | StmtNode | assignment | 0x3a9c04 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x79, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a9c04 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x79, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a9c04 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0x79, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a9c04 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffbf, 1) (stack, 0xffffffffffffffbf, 1), (const, 0x79, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a9c04 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x79, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a9c04 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x79, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a9c04 | 77 |
| expr_155 | ExprNode | (unique, 0x10000117, 8) (stack, 0xffffffffffffffc0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x3a9c08 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a9c08 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x284, 8) | — | — |
| stmt_160 | StmtNode | store | 0x3a9c10 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a9c10 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a9c14 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a9c2c | 83 |
| expr_167 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000010b, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a9c2c | 84 |
| expr_169 | ExprNode | (unique, 0x1000010b, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a9c30 | 85 |
| expr_171 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000010f, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a9c30 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffc0, 2) (stack, 0xffffffffffffffc1, 1), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x3a9c30 | 87 |
| expr_175 | ExprNode | (unique, 0x1000010f, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a9c30 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc1, 1) (unique, 0x74700, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a9c30 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc0, 1) (unique, 0x74700, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a9c34 | 90 |
| expr_181 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000113, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a9c34 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc0, 3) (stack, 0xffffffffffffffc2, 1), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x3a9c34 | 92 |
| expr_185 | ExprNode | (unique, 0x10000113, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a9c34 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc2, 1) (unique, 0x74700, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a9c38 | 94 |
| expr_189 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a9c38 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x10000117, 8), (const, 0x4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a9c38 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc3, 1), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x3a9c38 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x3a9c38 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffc3, 1) (unique, 0x74700, 1) | — | — |
| stmt_198 | StmtNode | call | 0x3a9c3c | 99 |
| expr_199 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_200 | StmtNode | assignment | 0x3a9c3c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x9c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a9c3c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x9c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a9c3c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0x9c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a9c3c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffbf, 1) (stack, 0xffffffffffffffbf, 1), (const, 0x9c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a9c3c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x9c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a9c3c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x9c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a9c40 | 106 |
| expr_213 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_214 | StmtNode | load | 0x3a9c40 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a9c40 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffbc, 1) (unique, 0x1000008e, 1), (stack, 0xfffffffffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x3a9c40 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffbd, 1) (unique, 0x10000098, 1), (stack, 0xfffffffffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x3a9c40 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffbe, 1) (unique, 0x100000a3, 1), (stack, 0xfffffffffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x3a9c40 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffbf, 1) (unique, 0x74700, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x3a9c40 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x3a9c40 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x3a9c40 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000133, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a9c48 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x3a9c4c | 116 |
| expr_233 | ExprNode | None (ram, 0x3a9c64, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | return | 0x3a9c60 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | call | 0x3a9c64 | 118 |
| expr_237 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_238 | StmtNode | return | 0x3a9c64 | 119 |
| expr_239 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3a9c64 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0xc4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a9c64 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0xc4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a9c64 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0xc4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a9c64 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffbf, 1) (stack, 0xffffffffffffffbf, 1), (const, 0xc4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3a9c64 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xc4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a9c64 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xc4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a9b5c | (unique, 0x1000003f, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000003f, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3a9b60 | (unique, 0x1000011f, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x1000011f, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 2 | 0x3a9b60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3a9b60 | (unique, 0xc200, 8) = cast((unique, 0x1000011f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011f, 8) | inferred |
| 4 | 0x3a9b78 | (unique, 0x1000008e, 1) = subpiece((unique, 0x100000ff, 4), (const, 0x0, 4)) | (unique, 0x1000008e, 1) | (unique, 0x100000ff, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3a9b78 | (unique, 0x100000ff, 4) = int_right((unique, 0x10000127, 4), (const, 0x18, 4)) | (unique, 0x100000ff, 4) | (unique, 0x10000127, 4), (const, 0x18, 4) | inferred |
| 6 | 0x3a9b78 | (unique, 0x10000127, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000127, 4) | (register, 0x4008, 4) | inferred |
| 7 | 0x3a9b7c | (unique, 0x10000098, 1) = subpiece((unique, 0x10000103, 4), (const, 0x0, 4)) | (unique, 0x10000098, 1) | (unique, 0x10000103, 4), (const, 0x0, 4) | inferred |
| 8 | 0x3a9b7c | (unique, 0x10000103, 4) = int_right((unique, 0x1000012b, 4), (const, 0x10, 4)) | (unique, 0x10000103, 4) | (unique, 0x1000012b, 4), (const, 0x10, 4) | inferred |
| 9 | 0x3a9b7c | (unique, 0x1000012b, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000012b, 4) | (register, 0x4008, 4) | inferred |
| 10 | 0x3a9b80 | (unique, 0x100000a3, 1) = subpiece((unique, 0x10000107, 4), (const, 0x0, 4)) | (unique, 0x100000a3, 1) | (unique, 0x10000107, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3a9b80 | (unique, 0x10000107, 4) = int_right((unique, 0x1000012f, 4), (const, 0x8, 4)) | (unique, 0x10000107, 4) | (unique, 0x1000012f, 4), (const, 0x8, 4) | inferred |
| 12 | 0x3a9b80 | (unique, 0x1000012f, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000012f, 4) | (register, 0x4008, 4) | inferred |
| 13 | 0x3a9b84 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 14 | 0x3a9b88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3a9b88 | if ((unique, 0x31600, 1)) goto (ram, 0x3a9c40, 1) |  | (ram, 0x3a9c40, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x3a9ba0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 17 | 0x3a9bac | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 18 | 0x3a9bac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 19 | 0x3a9bb0 | (stack, 0xffffffffffffffc6, 2) = piece((stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1)) | (stack, 0xffffffffffffffc6, 2) | (stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1) | inferred |
| 20 | 0x3a9bb0 | (stack, 0xffffffffffffffc5, 3) = piece((stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1)) | (stack, 0xffffffffffffffc5, 3) | (stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1) | inferred |
| 21 | 0x3a9bb0 | (stack, 0xffffffffffffffc4, 4) = piece((stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1) | inferred |
| 22 | 0x3a9bb0 | (stack, 0xffffffffffffffc3, 5) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1)) | (stack, 0xffffffffffffffc3, 5) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1) | inferred |
| 23 | 0x3a9bb0 | (stack, 0xffffffffffffffc2, 6) = piece((stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1)) | (stack, 0xffffffffffffffc2, 6) | (stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1) | inferred |
| 24 | 0x3a9bb0 | (stack, 0xffffffffffffffc1, 7) = piece((stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1)) | (stack, 0xffffffffffffffc1, 7) | (stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1) | inferred |
| 25 | 0x3a9bb0 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1) | inferred |
| 26 | 0x3a9bb0 | (stack, 0xffffffffffffffc0, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc0, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x3a9bb0 | (stack, 0xffffffffffffffc1, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc1, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x3a9bb0 | (stack, 0xffffffffffffffc2, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc2, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x3a9bb0 | (stack, 0xffffffffffffffc3, 1) = copy((const, 0x4, 1)) | (stack, 0xffffffffffffffc3, 1) | (const, 0x4, 1) | inferred |
| 30 | 0x3a9bb0 | (stack, 0xffffffffffffffc4, 1) = copy((const, 0x67, 1)) | (stack, 0xffffffffffffffc4, 1) | (const, 0x67, 1) | inferred |
| 31 | 0x3a9bb0 | (stack, 0xffffffffffffffc5, 1) = copy((const, 0x41, 1)) | (stack, 0xffffffffffffffc5, 1) | (const, 0x41, 1) | inferred |
| 32 | 0x3a9bb0 | (stack, 0xffffffffffffffc6, 1) = copy((const, 0x4d, 1)) | (stack, 0xffffffffffffffc6, 1) | (const, 0x4d, 1) | inferred |
| 33 | 0x3a9bb0 | (stack, 0xffffffffffffffc7, 1) = copy((const, 0x41, 1)) | (stack, 0xffffffffffffffc7, 1) | (const, 0x41, 1) | inferred |
| 34 | 0x3a9bb4 | (unique, 0x100000b7, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x100000b7, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 35 | 0x3a9bb4 | (unique, 0x23700, 8) = ptradd((unique, 0x100000b7, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b7, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 36 | 0x3a9bb8 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 37 | 0x3a9bb8 | (stack, 0xffffffffffffffbc, 1) = indirect((unique, 0x1000008e, 1), (const, 0x52, 4)) | (stack, 0xffffffffffffffbc, 1) | (unique, 0x1000008e, 1), (const, 0x52, 4) | inferred |
| 38 | 0x3a9bb8 | (stack, 0xffffffffffffffbd, 1) = indirect((unique, 0x10000098, 1), (const, 0x52, 4)) | (stack, 0xffffffffffffffbd, 1) | (unique, 0x10000098, 1), (const, 0x52, 4) | inferred |
| 39 | 0x3a9bb8 | (stack, 0xffffffffffffffbe, 1) = indirect((unique, 0x100000a3, 1), (const, 0x52, 4)) | (stack, 0xffffffffffffffbe, 1) | (unique, 0x100000a3, 1), (const, 0x52, 4) | inferred |
| 40 | 0x3a9bb8 | (stack, 0xffffffffffffffbf, 1) = indirect((unique, 0x74700, 1), (const, 0x52, 4)) | (stack, 0xffffffffffffffbf, 1) | (unique, 0x74700, 1), (const, 0x52, 4) | inferred |
| 41 | 0x3a9bb8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x52, 4) | inferred |
| 42 | 0x3a9bb8 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x52, 4) | inferred |
| 43 | 0x3a9bc8 | *((unique, 0xc000, 8)) = (const, 0x67414d41, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x67414d41, 4) | exact |
| 44 | 0x3a9bc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 45 | 0x3a9bcc | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x3a9bcc | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x5b, 4) | inferred |
| 47 | 0x3a9bcc | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x5b, 4) | inferred |
| 48 | 0x3a9bcc | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0x5b, 4) | inferred |
| 49 | 0x3a9bcc | (stack, 0xffffffffffffffbf, 1) = indirect((stack, 0xffffffffffffffbf, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffffbf, 1) | (stack, 0xffffffffffffffbf, 1), (const, 0x5b, 4) | inferred |
| 50 | 0x3a9bcc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x5b, 4) | inferred |
| 51 | 0x3a9bcc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x5b, 4) | inferred |
| 52 | 0x3a9bdc | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 53 | 0x3a9bdc | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x60, 4) | inferred |
| 54 | 0x3a9bdc | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x60, 4) | inferred |
| 55 | 0x3a9bdc | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0x60, 4) | inferred |
| 56 | 0x3a9bdc | (stack, 0xffffffffffffffbf, 1) = indirect((stack, 0xffffffffffffffbf, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffffbf, 1) | (stack, 0xffffffffffffffbf, 1), (const, 0x60, 4) | inferred |
| 57 | 0x3a9bdc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x60, 4) | inferred |
| 58 | 0x3a9bdc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x60, 4) | inferred |
| 59 | 0x3a9be4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 60 | 0x3a9bf0 | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 61 | 0x3a9bf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 62 | 0x3a9bf4 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 63 | 0x3a9bf4 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x6e, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x6e, 4) | inferred |
| 64 | 0x3a9bf4 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x6e, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x6e, 4) | inferred |
| 65 | 0x3a9bf4 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0x6e, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0x6e, 4) | inferred |
| 66 | 0x3a9bf4 | (stack, 0xffffffffffffffbf, 1) = indirect((stack, 0xffffffffffffffbf, 1), (const, 0x6e, 4)) | (stack, 0xffffffffffffffbf, 1) | (stack, 0xffffffffffffffbf, 1), (const, 0x6e, 4) | inferred |
| 67 | 0x3a9bf4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x6e, 4) | inferred |
| 68 | 0x3a9bf4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x6e, 4) | inferred |
| 69 | 0x3a9bf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 70 | 0x3a9c04 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 71 | 0x3a9c04 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x79, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x79, 4) | inferred |
| 72 | 0x3a9c04 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x79, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x79, 4) | inferred |
| 73 | 0x3a9c04 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0x79, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0x79, 4) | inferred |
| 74 | 0x3a9c04 | (stack, 0xffffffffffffffbf, 1) = indirect((stack, 0xffffffffffffffbf, 1), (const, 0x79, 4)) | (stack, 0xffffffffffffffbf, 1) | (stack, 0xffffffffffffffbf, 1), (const, 0x79, 4) | inferred |
| 75 | 0x3a9c04 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x79, 4) | inferred |
| 76 | 0x3a9c04 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x79, 4) | inferred |
| 77 | 0x3a9c04 | (unique, 0x10000117, 8) = copy((stack, 0xffffffffffffffc0, 8)) | (unique, 0x10000117, 8) | (stack, 0xffffffffffffffc0, 8) | inferred |
| 78 | 0x3a9c08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x3a9c08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 80 | 0x3a9c10 | *((unique, 0xc000, 8)) = (const, 0x82, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | exact |
| 81 | 0x3a9c10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 82 | 0x3a9c14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 83 | 0x3a9c2c | (unique, 0x74700, 1) = subpiece((unique, 0x1000010b, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000010b, 4), (const, 0x0, 4) | inferred |
| 84 | 0x3a9c2c | (unique, 0x1000010b, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x1000010b, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 85 | 0x3a9c30 | (unique, 0x74700, 1) = subpiece((unique, 0x1000010f, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000010f, 4), (const, 0x0, 4) | inferred |
| 86 | 0x3a9c30 | (stack, 0xffffffffffffffc0, 2) = piece((stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc0, 1)) | (stack, 0xffffffffffffffc0, 2) | (stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc0, 1) | inferred |
| 87 | 0x3a9c30 | (unique, 0x1000010f, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x1000010f, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 88 | 0x3a9c30 | (stack, 0xffffffffffffffc1, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffc1, 1) | (unique, 0x74700, 1) | inferred |
| 89 | 0x3a9c30 | (stack, 0xffffffffffffffc0, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffc0, 1) | (unique, 0x74700, 1) | inferred |
| 90 | 0x3a9c34 | (unique, 0x74700, 1) = subpiece((unique, 0x10000113, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000113, 4), (const, 0x0, 4) | inferred |
| 91 | 0x3a9c34 | (stack, 0xffffffffffffffc0, 3) = piece((stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc0, 2)) | (stack, 0xffffffffffffffc0, 3) | (stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc0, 2) | inferred |
| 92 | 0x3a9c34 | (unique, 0x10000113, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x10000113, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 93 | 0x3a9c34 | (stack, 0xffffffffffffffc2, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffc2, 1) | (unique, 0x74700, 1) | inferred |
| 94 | 0x3a9c38 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 95 | 0x3a9c38 | (stack, 0xffffffffffffffc4, 4) = subpiece((unique, 0x10000117, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x10000117, 8), (const, 0x4, 4) | inferred |
| 96 | 0x3a9c38 | (stack, 0xffffffffffffffc0, 4) = piece((stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc0, 3)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc0, 3) | inferred |
| 97 | 0x3a9c38 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 98 | 0x3a9c38 | (stack, 0xffffffffffffffc3, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffc3, 1) | (unique, 0x74700, 1) | inferred |
| 99 | 0x3a9c3c | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 100 | 0x3a9c3c | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x9c, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x9c, 4) | inferred |
| 101 | 0x3a9c3c | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x9c, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x9c, 4) | inferred |
| 102 | 0x3a9c3c | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0x9c, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0x9c, 4) | inferred |
| 103 | 0x3a9c3c | (stack, 0xffffffffffffffbf, 1) = indirect((stack, 0xffffffffffffffbf, 1), (const, 0x9c, 4)) | (stack, 0xffffffffffffffbf, 1) | (stack, 0xffffffffffffffbf, 1), (const, 0x9c, 4) | inferred |
| 104 | 0x3a9c3c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x9c, 4) | inferred |
| 105 | 0x3a9c3c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x9c, 4) | inferred |
| 106 | 0x3a9c40 | (unique, 0x10000133, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x10000133, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 107 | 0x3a9c40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x3a9c40 | (stack, 0xffffffffffffffbc, 1) = phi((unique, 0x1000008e, 1), (stack, 0xffffffffffffffbc, 1)) | (stack, 0xffffffffffffffbc, 1) | (unique, 0x1000008e, 1), (stack, 0xffffffffffffffbc, 1) | inferred |
| 109 | 0x3a9c40 | (stack, 0xffffffffffffffbd, 1) = phi((unique, 0x10000098, 1), (stack, 0xffffffffffffffbd, 1)) | (stack, 0xffffffffffffffbd, 1) | (unique, 0x10000098, 1), (stack, 0xffffffffffffffbd, 1) | inferred |
| 110 | 0x3a9c40 | (stack, 0xffffffffffffffbe, 1) = phi((unique, 0x100000a3, 1), (stack, 0xffffffffffffffbe, 1)) | (stack, 0xffffffffffffffbe, 1) | (unique, 0x100000a3, 1), (stack, 0xffffffffffffffbe, 1) | inferred |
| 111 | 0x3a9c40 | (stack, 0xffffffffffffffbf, 1) = phi((unique, 0x74700, 1), (stack, 0xffffffffffffffbf, 1)) | (stack, 0xffffffffffffffbf, 1) | (unique, 0x74700, 1), (stack, 0xffffffffffffffbf, 1) | inferred |
| 112 | 0x3a9c40 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 113 | 0x3a9c40 | (stack, 0xffffffffffffffc8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 114 | 0x3a9c40 | (unique, 0xc200, 8) = cast((unique, 0x10000133, 8)) | (unique, 0xc200, 8) | (unique, 0x10000133, 8) | inferred |
| 115 | 0x3a9c48 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 116 | 0x3a9c4c | if ((register, 0x108, 1)) goto (ram, 0x3a9c64, 1) |  | (ram, 0x3a9c64, 1), (register, 0x108, 1) | inferred |
| 117 | 0x3a9c60 | return  |  | (const, 0x0, 8) | inferred |
| 118 | 0x3a9c64 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 119 | 0x3a9c64 | return  |  | (const, 0x1, 4) | inferred |
| 120 | 0x3a9c64 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xc4, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xc4, 4) | inferred |
| 121 | 0x3a9c64 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0xc4, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0xc4, 4) | inferred |
| 122 | 0x3a9c64 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0xc4, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0xc4, 4) | inferred |
| 123 | 0x3a9c64 | (stack, 0xffffffffffffffbf, 1) = indirect((stack, 0xffffffffffffffbf, 1), (const, 0xc4, 4)) | (stack, 0xffffffffffffffbf, 1) | (stack, 0xffffffffffffffbf, 1), (const, 0xc4, 4) | inferred |
| 124 | 0x3a9c64 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xc4, 4) | inferred |
| 125 | 0x3a9c64 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xc4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -68 | local_44 | undefined1 | local | 0 | 0 | 0 |
| -67 | local_43 | undefined1 | local | 0 | 0 | 0 |
| -66 | local_42 | undefined1 | local | 0 | 0 | 0 |
| -65 | local_41 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3a9b48\n0x3a9b88"]
    BB1["Block 1\n0x3a9b8c\n0x3a9c3c"]
    BB2["Block 2\n0x3a9c40\n0x3a9c4c"]
    BB3["Block 3\n0x3a9c64\n0x3a9c64"]
    BB4["Block 4\n0x3a9c50\n0x3a9c60"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a9b48 | 0x3a9b88 | 0 | 2 |
| 1 | 0x3a9b8c | 0x3a9c3c | 1 | 1 |
| 2 | 0x3a9c40 | 0x3a9c4c | 2 | 2 |
| 3 | 0x3a9c64 | 0x3a9c64 | 1 | 0 |
| 4 | 0x3a9c50 | 0x3a9c60 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3a9b48\n0x3a9b8b"]
    BB1["Block 1\n0x3a9b8c\n0x3a9c3f"]
    BB2["Block 2\n0x3a9c40\n0x3a9c4f"]
    BB3["Block 3\n0x3a9c50\n0x3a9c63"]
    BB4["Block 4\n0x3a9c64\n0x3a9c67"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a9b48 | 0x3a9b8b | 17 |
| 1 | 0x3a9b8c | 0x3a9c3f | 45 |
| 2 | 0x3a9c40 | 0x3a9c4f | 4 |
| 3 | 0x3a9c50 | 0x3a9c63 | 5 |
| 4 | 0x3a9c64 | 0x3a9c67 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | file_gamma | typedef png_fixed_point png_int_32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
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
    png_write_gAMA_fixed["png_write_gAMA_fixed"]
    png_write_gAMA_fixed_caller["png_write_gAMA_fixed"]
    png_write_gAMA_fixed_caller --> png_write_gAMA_fixed
    None_callee[""]
    png_write_gAMA_fixed -->|"call"| None_callee
    png_write_data_callee["png_write_data"]
    png_write_gAMA_fixed -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_gAMA_fixed -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_gAMA_fixed -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_gAMA_fixed -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_gAMA_fixed -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_gAMA_fixed -->|"call"| png_write_data_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_write_gAMA_fixed -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_gAMA_fixed` | `—` | `0x327230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3a9b5c` | No | No |  |
| `png_write_data` | `—` | `0x32d890` | `0x3a9bb8` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3a9bcc` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a9bdc` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3a9bf4` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a9c04` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3a9c3c` | No | Yes | png_write_data |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3a9c64` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9449c8` | — | — | DATA | No | Yes |
| `0x32723c` | png_write_gAMA_fixed | — | COMPUTED_CALL | Yes | Yes |
| `0x86a858` | — | — | INDIRECTION | No | Yes |
| `0x896aa8` | — | — | DATA | No | Yes |
