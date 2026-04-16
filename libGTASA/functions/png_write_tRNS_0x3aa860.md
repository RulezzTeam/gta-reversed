# Function: `png_write_tRNS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3aa860` |
| **Signature** | `void png_write_tRNS(png_structrp png_ptr, png_const_bytep trans_alpha, png_const_color_16p tran, int num_trans, int color_type)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 185 |
| **Body Range** | `0x3aa860` .. `0x3aab43` |

## Function Metadata

**Comment:**

pngwutil.c:1350
DWARF DIE: 18ec3e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3aa860
 * Signature: void png_write_tRNS(png_structrp png_ptr, png_const_bytep trans_alpha, png_const_color_16p tran, int num_trans, int color_type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_app_warning @ 0x321e90 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: char * | char
 * TYPE: undefined8 | undefined8
 * TYPE: long | long
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: typedef png_const_color_16p png_color_16 * | typedef png_const_color_16p png_color_16
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: png_byte[4] | png_byte[4
 * TYPE: ushort | ushort
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: undefined4 | undefined4
 */

/* pngwutil.c:1350
   DWARF DIE: 18ec3e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_tRNS(png_structrp png_ptr,png_const_bytep trans_alpha,png_const_color_16p tran,
                   int num_trans,int color_type)

{
  png_uint_32 pVar1;
  ushort uVar2;
  long lVar3;
  undefined8 uVar4;
  char *error_message;
  png_size_t length;
  png_byte local_58;
  byte local_57;
  char local_56;
  byte local_55;
  char local_54;
  byte local_53;
  png_byte local_50 [4];
  undefined4 uStack_4c;
  long local_48;
  
                    /* Unresolved local var: png_byte[6] buf@[DW_OP_breg31(sp): +8] */
                    /* Begin: inline void png_write_complete_chunk(png_structrp png_ptr, png_uint_32
                       chunk_name, png_const_bytep data, png_size_t length)
                       Begin: inline void png_write_chunk_header(png_structrp png_ptr, png_uint_32
                       chunk_name, png_uint_32 length)
                       Unresolved local var: png_byte[8] buf@[DW_OP_breg31(sp): +16] */
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (color_type == 0) {
    uVar2 = tran->gray;
    if ((int)(uint)uVar2 < 1 << (ulong)(png_ptr->bit_depth & 0x1f)) {
                    /* Begin: inline void png_write_complete_chunk(png_structrp png_ptr, png_uint_32
                       chunk_name, png_const_bytep data, png_size_t length)
                       Begin: inline void png_write_chunk_header(png_structrp png_ptr, png_uint_32
                       chunk_name, png_uint_32 length)
                       Unresolved local var: png_byte[8] buf@[DW_OP_breg31(sp): +16]
                       Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
                    /* Begin: inline void png_save_uint_16(png_bytep buf, uint i) */
      local_58 = (png_byte)(uVar2 >> 8);
      local_57 = (undefined1)uVar2;
      png_ptr->io_state = 0x22;
      _local_50 = 0x534e527402000000;
      png_write_data(png_ptr,local_50,8);
      png_ptr->chunk_name = 0x74524e53;
      png_reset_crc(png_ptr);
      png_calculate_crc(png_ptr,local_50 + 4,4);
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
      png_ptr->io_state = 0x42;
      png_write_data(png_ptr,&local_58,2);
      trans_alpha = &local_58;
      length = 2;
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
LAB_003aaadc:
      png_calculate_crc(png_ptr,trans_alpha,length);
LAB_003aaae0:
      uVar4 = _local_50;
                    /* Begin: inline void png_write_chunk_end(png_structrp png_ptr)
                       Unresolved local var: png_byte[4] buf@[DW_OP_breg31(sp): +16] */
      pVar1 = png_ptr->crc;
      png_ptr->io_state = 0x82;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
      local_50._0_2_ = CONCAT11((char)(pVar1 >> 0x10),(char)(pVar1 >> 0x18));
      local_50._0_3_ = CONCAT12((char)(pVar1 >> 8),local_50._0_2_);
      uStack_4c = SUB84(uVar4,4);
      local_50 = (png_byte  [4])CONCAT13((char)pVar1,local_50._0_3_);
      png_write_data(png_ptr,local_50,4);
      goto LAB_003aab18;
    }
    error_message = "Ignoring attempt to write tRNS chunk out-of-range for bit_depth";
  }
  else if (color_type == 2) {
                    /* Begin: inline void png_save_uint_16(png_bytep buf, uint i) */
    local_58 = (png_byte)(tran->red >> 8);
    local_57 = (undefined1)tran->red;
                    /* Begin: inline void png_save_uint_16(png_bytep buf, uint i) */
    local_56 = (char)(tran->green >> 8);
    local_55 = (undefined1)tran->green;
                    /* Begin: inline void png_save_uint_16(png_bytep buf, uint i) */
    local_54 = (char)(tran->blue >> 8);
    local_53 = (undefined1)tran->blue;
    if ((png_ptr->bit_depth != '\b') || ((local_56 == '\0' && local_58 == '\0') && local_54 == '\0')
       ) {
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
      png_ptr->io_state = 0x22;
      _local_50 = 0x534e527406000000;
      png_write_data(png_ptr,local_50,8);
      png_ptr->chunk_name = 0x74524e53;
      png_reset_crc(png_ptr);
      png_calculate_crc(png_ptr,local_50 + 4,4);
      png_ptr->io_state = 0x42;
      png_write_data(png_ptr,&local_58,6);
      trans_alpha = &local_58;
      length = 6;
      goto LAB_003aaadc;
    }
    error_message = "Ignoring attempt to write 16-bit tRNS chunk when bit_depth is 8";
  }
  else if (color_type == 3) {
    if ((0 < num_trans) && (num_trans <= (int)(uint)png_ptr->num_palette)) {
                    /* Begin: inline void png_write_complete_chunk(png_structrp png_ptr, png_uint_32
                       chunk_name, png_const_bytep data, png_size_t length)
                       Begin: inline void png_write_chunk_header(png_structrp png_ptr, png_uint_32
                       chunk_name, png_uint_32 length)
                       Unresolved local var: png_byte[8] buf@[DW_OP_breg31(sp): +16]
                       Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
      png_ptr->io_state = 0x22;
      local_50._0_2_ = CONCAT11((char)((uint)num_trans >> 0x10),(char)((uint)num_trans >> 0x18));
      local_50._0_3_ = CONCAT12((char)((uint)num_trans >> 8),local_50._0_2_);
      local_50 = (png_byte  [4])CONCAT13((char)num_trans,local_50._0_3_);
      _local_50 = CONCAT44(0x534e5274,local_50);
      png_write_data(png_ptr,local_50,8);
      png_ptr->chunk_name = 0x74524e53;
      png_reset_crc(png_ptr);
      png_calculate_crc(png_ptr,local_50 + 4,4);
      png_ptr->io_state = 0x42;
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
      if (trans_alpha != (png_const_bytep)0x0) {
        length = (png_size_t)num_trans;
        png_write_data(png_ptr,trans_alpha,length);
        goto LAB_003aaadc;
      }
      goto LAB_003aaae0;
    }
    error_message = "Invalid number of transparent colors specified";
  }
  else {
    error_message = "Can\'t write tRNS with an alpha channel";
  }
  png_app_warning(png_ptr,error_message);
LAB_003aab18:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3aa878` | **CALLOTHER** | `(unique, 0x10000090, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3aa87c` | **INT_ADD** | `(unique, 0x10000238, 8)` | `(unique, 0x10000090, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3aa87c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3aa87c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000238, 8)` | Type cast without changing bit representation |
| 4 | `0x3aa898` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3aa898` | **CBRANCH** | `` | `(ram, 0x3aa8cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3aa89c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 7 | `0x3aa8a0` | **CBRANCH** | `` | `(ram, 0x3aa964, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3aa8a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 9 | `0x3aa8a8` | **CBRANCH** | `` | `(ram, 0x3aa9b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3aa8b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 11 | `0x3aa8b0` | **CBRANCH** | `` | `(ram, 0x3aa8c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3aa8b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x3aa8b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x290, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3aa8b8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 15 | `0x3aa8bc` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4018, 4), (unique, 0x10000244, 4)` | Signed integer less-than-or-equal (<=) |
| 16 | `0x3aa8bc` | **CBRANCH** | `` | `(ram, 0x3aaa4c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3aa8bc` | **CAST** | `(unique, 0x10000244, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 18 | `0x3aa8c4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8185fe, 8)` | Direct copy/assignment of a value |
| 19 | `0x3aa8c8` | **BRANCH** | `` | `(ram, 0x3aaa40, 1)` | Unconditional jump to target address |
| 20 | `0x3aa8cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x3aa8cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3aa8d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 23 | `0x3aa8d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3aa8d8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 25 | `0x3aa8d8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x3aa8d8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 27 | `0x3aa8d8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x3aa8dc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 29 | `0x3aa8e0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000240, 4), (unique, 0x4f200, 4)` | Signed integer less-than (<) |
| 30 | `0x3aa8e0` | **CBRANCH** | `` | `(ram, 0x3aaa38, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3aa8e0` | **CAST** | `(unique, 0x10000240, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 32 | `0x3aa8fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3aa908` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000210, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x3aa908` | **INT_RIGHT** | `(unique, 0x10000210, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x3aa90c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x3aa910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 37 | `0x3aa910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3aa914` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x534e527402000000, 8)` | Direct copy/assignment of a value |
| 39 | `0x3aa918` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3aa918` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000138, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3aa91c` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 42 | `0x3aa91c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(unique, 0x74700, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3aa91c` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(unique, 0x74700, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3aa91c` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3aa91c` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3aa91c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3aa91c` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3aa91c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3aa91c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3aa924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x74524e53, 4)` | Store value to memory address |
| 51 | `0x3aa924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3aa928` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x3aa928` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3aa928` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3aa928` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3aa928` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3aa928` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3aa928` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3aa928` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3aa928` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3aa938` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 62 | `0x3aa938` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3aa938` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3aa938` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3aa938` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3aa938` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3aa938` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3aa938` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3aa938` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3aa940` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3aa94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 72 | `0x3aa94c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3aa950` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 74 | `0x3aa950` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3aa950` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3aa950` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3aa950` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3aa950` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3aa950` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3aa950` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3aa950` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3aa954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3aa958` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 84 | `0x3aa960` | **BRANCH** | `` | `(ram, 0x3aaadc, 1)` | Unconditional jump to target address |
| 85 | `0x3aa964` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 86 | `0x3aa964` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3aa968` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x3aa968` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3aa970` | **SUBPIECE** | `(unique, 0x100000f2, 1)` | `(unique, 0x10000212, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x3aa970` | **INT_RIGHT** | `(unique, 0x10000212, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x3aa974` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x3aa978` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 93 | `0x3aa978` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3aa97c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 95 | `0x3aa984` | **SUBPIECE** | `(unique, 0x100000f3, 1)` | `(unique, 0x10000214, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x3aa984` | **INT_RIGHT** | `(unique, 0x10000214, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 97 | `0x3aa988` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x3aa98c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 99 | `0x3aa98c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3aa994` | **SUBPIECE** | `(unique, 0x100000f4, 1)` | `(unique, 0x10000216, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x3aa994` | **INT_RIGHT** | `(unique, 0x10000216, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 102 | `0x3aa998` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x3aa99c` | **CBRANCH** | `` | `(ram, 0x3aa9c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x3aa9a8` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x100000f5, 1), (unique, 0x100000f6, 1)` | Boolean AND |
| 105 | `0x3aa9a8` | **CBRANCH** | `` | `(ram, 0x3aa9c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x3aa9a8` | **BOOL_AND** | `(unique, 0x100000f5, 1)` | `(unique, 0x100000fa, 1), (unique, 0x100000fb, 1)` | Boolean AND |
| 107 | `0x3aa9a8` | **INT_EQUAL** | `(unique, 0x100000f6, 1)` | `(unique, 0x100000f4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 108 | `0x3aa9a8` | **INT_EQUAL** | `(unique, 0x100000fa, 1)` | `(unique, 0x100000f3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 109 | `0x3aa9a8` | **INT_EQUAL** | `(unique, 0x100000fb, 1)` | `(unique, 0x100000f2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 110 | `0x3aa9b0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x81866d, 8)` | Direct copy/assignment of a value |
| 111 | `0x3aa9b4` | **BRANCH** | `` | `(ram, 0x3aaa40, 1)` | Unconditional jump to target address |
| 112 | `0x3aa9bc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8186ad, 8)` | Direct copy/assignment of a value |
| 113 | `0x3aa9c0` | **BRANCH** | `` | `(ram, 0x3aaa40, 1)` | Unconditional jump to target address |
| 114 | `0x3aa9d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3aa9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 116 | `0x3aa9e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3aa9e8` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x534e527406000000, 8)` | Direct copy/assignment of a value |
| 118 | `0x3aa9ec` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3aa9ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000198, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3aa9f0` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 121 | `0x3aa9f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(unique, 0x100000f2, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3aa9f0` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(unique, 0x74700, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3aa9f0` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(unique, 0x100000f3, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3aa9f0` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(unique, 0x74700, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3aa9f0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(unique, 0x100000f4, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3aa9f0` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(unique, 0x74700, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3aa9f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3aa9f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3aa9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x74524e53, 4)` | Store value to memory address |
| 130 | `0x3aa9f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3aa9fc` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 132 | `0x3aa9fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3aa9fc` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3aa9fc` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3aa9fc` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3aa9fc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3aa9fc` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3aa9fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3aa9fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3aaa0c` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 141 | `0x3aaa0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3aaa0c` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3aaa0c` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3aaa0c` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3aaa0c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3aaa0c` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3aaa0c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3aaa0c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3aaa14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3aaa20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 151 | `0x3aaa20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3aaa24` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 153 | `0x3aaa24` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3aaa24` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3aaa24` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3aaa24` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3aaa24` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3aaa24` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3aaa24` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3aaa24` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3aaa28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3aaa2c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 163 | `0x3aaa34` | **BRANCH** | `` | `(ram, 0x3aaadc, 1)` | Unconditional jump to target address |
| 164 | `0x3aaa3c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x81862d, 8)` | Direct copy/assignment of a value |
| 165 | `0x3aaa40` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3aaa40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3aaa40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3aaa40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (stack, 0xffffffffffffffaa, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3aaa40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (stack, 0xffffffffffffffab, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3aaa40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3aaa40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffad, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3aaa44` | **CALL** | `` | `(ram, 0x321e90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 173 | `0x3aaa44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3aaa44` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3aaa44` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3aaa44` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3aaa44` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3aaa44` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3aaa44` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3aaa44` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3aaa48` | **BRANCH** | `` | `(ram, 0x3aab18, 1)` | Unconditional jump to target address |
| 182 | `0x3aaa68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3aaa74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 184 | `0x3aaa74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3aaa78` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000218, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x3aaa78` | **INT_RIGHT** | `(unique, 0x10000218, 4)` | `(unique, 0x10000248, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 187 | `0x3aaa78` | **CAST** | `(unique, 0x10000248, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 188 | `0x3aaa7c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000021c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 189 | `0x3aaa7c` | **PIECE** | `(stack, 0xffffffffffffffb0, 2)` | `(unique, 0x74700, 1), (unique, 0x74700, 1)` | Concatenate two values into a larger one |
| 190 | `0x3aaa7c` | **INT_RIGHT** | `(unique, 0x1000021c, 4)` | `(unique, 0x1000024c, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 191 | `0x3aaa7c` | **CAST** | `(unique, 0x1000024c, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 192 | `0x3aaa80` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000220, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 193 | `0x3aaa80` | **PIECE** | `(stack, 0xffffffffffffffb0, 3)` | `(unique, 0x74700, 1), (stack, 0xffffffffffffffb0, 2)` | Concatenate two values into a larger one |
| 194 | `0x3aaa80` | **INT_RIGHT** | `(unique, 0x10000220, 4)` | `(unique, 0x10000250, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 195 | `0x3aaa80` | **CAST** | `(unique, 0x10000250, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 196 | `0x3aaa84` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x3aaa84` | **PIECE** | `(unique, 0x10000254, 4)` | `(unique, 0x74700, 1), (stack, 0xffffffffffffffb0, 3)` | Concatenate two values into a larger one |
| 198 | `0x3aaa84` | **CAST** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| 199 | `0x3aaa88` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3aaa88` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001d8, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x3aaa8c` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x534e5274, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 202 | `0x3aaa90` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 203 | `0x3aaa90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3aaa90` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3aaa90` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3aaa90` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3aaa90` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3aaa90` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3aaa90` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3aaa90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3aaa98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x74524e53, 4)` | Store value to memory address |
| 212 | `0x3aaa98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3aaa9c` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 214 | `0x3aaa9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3aaa9c` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3aaa9c` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3aaa9c` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3aaa9c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3aaa9c` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3aaa9c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3aaa9c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3aaaac` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 223 | `0x3aaaac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3aaaac` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3aaaac` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3aaaac` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3aaaac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3aaaac` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3aaaac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3aaaac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3aaab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 232 | `0x3aaab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x3aaab8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 234 | `0x3aaab8` | **CBRANCH** | `` | `(ram, 0x3aaae0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 235 | `0x3aaabc` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 236 | `0x3aaacc` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 237 | `0x3aaacc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3aaacc` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3aaacc` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3aaacc` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3aaacc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3aaacc` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3aaacc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3aaacc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x3aaadc` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 246 | `0x3aaadc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3aaadc` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x40a8, 8), (register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3aaadc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3aaadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x3aaadc` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3aaadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3aaadc` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3aaadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (stack, 0xffffffffffffffaa, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x3aaadc` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3aaadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (stack, 0xffffffffffffffab, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x3aaadc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3aaadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x3aaadc` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3aaadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffad, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x3aaadc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3aaadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x3aaadc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3aaadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x3aaae0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 265 | `0x3aaae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x3aaae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x3aaae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (stack, 0xffffffffffffffaa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x3aaae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (stack, 0xffffffffffffffab, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x3aaae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x3aaae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffad, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x3aaae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x3aaae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x3aaae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3aaae0` | **COPY** | `(unique, 0x10000230, 8)` | `(stack, 0xffffffffffffffb0, 8)` | Direct copy/assignment of a value |
| 275 | `0x3aaae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4)` | Store value to memory address |
| 276 | `0x3aaae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x3aaaec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x3aab04` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000224, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 279 | `0x3aab04` | **INT_RIGHT** | `(unique, 0x10000224, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 280 | `0x3aab08` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000228, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 281 | `0x3aab08` | **PIECE** | `(stack, 0xffffffffffffffb0, 2)` | `(unique, 0x74700, 1), (unique, 0x74700, 1)` | Concatenate two values into a larger one |
| 282 | `0x3aab08` | **INT_RIGHT** | `(unique, 0x10000228, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 283 | `0x3aab0c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000022c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 284 | `0x3aab0c` | **PIECE** | `(stack, 0xffffffffffffffb0, 3)` | `(unique, 0x74700, 1), (stack, 0xffffffffffffffb0, 2)` | Concatenate two values into a larger one |
| 285 | `0x3aab0c` | **INT_RIGHT** | `(unique, 0x1000022c, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 286 | `0x3aab10` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 287 | `0x3aab10` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000230, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 288 | `0x3aab10` | **PIECE** | `(unique, 0x10000258, 4)` | `(unique, 0x74700, 1), (stack, 0xffffffffffffffb0, 3)` | Concatenate two values into a larger one |
| 289 | `0x3aab10` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 290 | `0x3aab10` | **CAST** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| 291 | `0x3aab14` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 292 | `0x3aab14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3aab14` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x3aab14` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3aab14` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3aab14` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x3aab14` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x3aab14` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x3aab14` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x3aab18` | **INT_ADD** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000090, 8), (const, 0x28, 8)` | Integer addition |
| 301 | `0x3aab18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 302 | `0x3aab18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x3aab18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x3aab18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (stack, 0xffffffffffffffaa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x3aab18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (stack, 0xffffffffffffffab, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x3aab18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x3aab18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffad, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x3aab18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x3aab18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x3aab18` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000025c, 8)` | Type cast without changing bit representation |
| 311 | `0x3aab20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 312 | `0x3aab24` | **CBRANCH** | `` | `(ram, 0x3aab40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 313 | `0x3aab3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 314 | `0x3aab40` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 315 | `0x3aab40` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 316 | `0x3aab40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x3aab40` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3aab40` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x3aab40` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x3aab40` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3aab40` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3aab40` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3aab40` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_AND | Boolean AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| length | (register, 0x4010, 8) | ? | — | 237 | 928 | 691 |
| length | (register, 0x4010, 8) | ? | — | 415 | 928 | 513 |
| length | (register, 0x4010, 8) | ? | — | 515 | 928 | 413 |
| length | (register, 0x40a8, 8) | ? | — | 227 | 928 | 701 |
| error_message | (unique, 0x23700, 8) | ? | — | 99 | 910 | 811 |
| error_message | (unique, 0x23700, 8) | ? | — | 277 | 910 | 633 |
| error_message | (register, 0x4008, 8) | ? | — | 106 | 910 | 804 |
| error_message | (register, 0x4008, 8) | ? | — | 343 | 910 | 567 |
| error_message | (register, 0x4008, 8) | ? | — | 525 | 910 | 385 |
| uVar4 | (unique, 0x10000230, 8) | ? | — | 1373 | 1619 | 246 |
| lVar3 | (unique, 0x10000090, 8) | ? | — | 33 | 560 | 527 |
| png_ptr | (register, 0x4000, 8) | ? | — | 106 | 1607 | 1501 |
| trans_alpha | (unique, 0x23700, 8) | ? | — | 908 | 1599 | 691 |
| trans_alpha | (unique, 0x23700, 8) | ? | — | 908 | 1587 | 679 |
| trans_alpha | (register, 0x4008, 8) | ? | — | 237 | 908 | 671 |
| trans_alpha | (register, 0x4008, 8) | ? | — | 225 | 908 | 683 |
| tran | (register, 0x4010, 8) | ? | — | 1579 | 1591 | 12 |
| local_56 | (unique, 0x100000f3, 1) | ? | — | 1214 | 1287 | 73 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 1269 | 1287 | 18 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 1269 | 1270 | 1 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 1270 | 1271 | 1 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 1271 | 1272 | 1 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 1272 | 1285 | 13 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 1273 | 1274 | 1 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 1274 | 1275 | 1 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 1275 | 1276 | 1 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 1276 | 1285 | 9 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 1283 | 1287 | 4 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 1283 | 1288 | 5 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 1277 | 1278 | 1 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 1278 | 1279 | 1 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 1279 | 1286 | 7 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 1280 | 1285 | 5 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 1281 | 1286 | 5 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 1281 | 1285 | 4 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 1282 | 1286 | 4 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 1282 | 1288 | 6 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 1284 | 1288 | 4 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 1284 | 1284 | 0 |
| num_trans | (register, 0x4018, 4) | ? | — | 79 | 1625 | 1546 |
| color_type | (register, 0x4020, 4) | ? | — | 44 | 62 | 18 |
| local_55 | (unique, 0x74700, 1) | ? | — | 677 | 1307 | 630 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 1289 | 1307 | 18 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 1289 | 1290 | 1 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 1290 | 1291 | 1 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 1291 | 1292 | 1 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 1292 | 1305 | 13 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 1293 | 1294 | 1 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 1294 | 1295 | 1 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 1295 | 1296 | 1 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 1296 | 1305 | 9 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 1303 | 1307 | 4 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 1303 | 1308 | 5 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 1297 | 1298 | 1 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 1298 | 1299 | 1 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 1299 | 1306 | 7 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 1300 | 1305 | 5 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 1301 | 1306 | 5 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 1301 | 1305 | 4 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 1302 | 1306 | 4 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 1302 | 1308 | 6 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 1304 | 1308 | 4 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 1304 | 1304 | 0 |
| local_58 | (unique, 0x74700, 1) | ? | — | 680 | 1229 | 549 |
| local_58 | (unique, 0x100000f2, 1) | ? | — | 1213 | 1247 | 34 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1237 | 1247 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1229 | 1230 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1230 | 1231 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1231 | 1232 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1232 | 1245 | 13 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1233 | 1234 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1234 | 1235 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1235 | 1236 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1236 | 1245 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1243 | 1247 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1243 | 1248 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1237 | 1238 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1238 | 1239 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1239 | 1246 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1240 | 1245 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1241 | 1246 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1241 | 1245 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1242 | 1246 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1242 | 1248 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1244 | 1248 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1244 | 1244 | 0 |
| local_57 | (unique, 0x74700, 1) | ? | — | 675 | 1267 | 592 |
| local_57 | (unique, 0x74700, 1) | ? | — | 681 | 1249 | 568 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 1257 | 1267 | 10 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 1249 | 1250 | 1 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 1250 | 1251 | 1 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 1251 | 1252 | 1 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 1252 | 1265 | 13 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 1253 | 1254 | 1 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 1254 | 1255 | 1 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 1255 | 1256 | 1 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 1256 | 1265 | 9 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 1263 | 1267 | 4 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 1263 | 1268 | 5 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 1257 | 1258 | 1 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 1258 | 1259 | 1 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 1259 | 1266 | 7 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 1260 | 1265 | 5 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 1261 | 1266 | 5 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 1261 | 1265 | 4 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 1262 | 1266 | 4 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 1262 | 1268 | 6 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 1264 | 1268 | 4 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 1264 | 1264 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1393 | 1393 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 474 | 1379 | 905 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1379 | 1380 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1380 | 1381 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1381 | 1382 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1382 | 1395 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 370 | 1383 | 1013 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1383 | 1384 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1384 | 1385 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1385 | 1386 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1386 | 1395 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1393 | 1397 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1378 | 1387 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1387 | 1388 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1388 | 1389 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1389 | 1396 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1390 | 1395 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1391 | 1396 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1391 | 1395 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1396 | 1619 | 223 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1376 | 1392 | 16 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1392 | 1397 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1394 | 1397 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1394 | 1394 | 0 |
| local_48 | (register, 0x4040, 8) | ? | — | 34 | 1412 | 1378 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1398 | 1399 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1399 | 1400 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1400 | 1401 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1401 | 1414 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1402 | 1403 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1403 | 1404 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1404 | 1405 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1405 | 1414 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1412 | 1416 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1406 | 1407 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1407 | 1408 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1408 | 1415 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1409 | 1414 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1410 | 1415 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1410 | 1414 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1411 | 1415 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1411 | 1416 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 116 | 1416 | 1300 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1413 | 1413 | 0 |
| local_54 | (unique, 0x100000f4, 1) | ? | — | 1215 | 1327 | 112 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 1309 | 1327 | 18 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 1309 | 1310 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 1310 | 1311 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 1311 | 1312 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 1312 | 1325 | 13 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 1313 | 1314 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 1314 | 1315 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 1315 | 1316 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 1316 | 1325 | 9 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 1323 | 1327 | 4 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 1323 | 1328 | 5 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 1317 | 1318 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 1318 | 1319 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 1319 | 1326 | 7 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 1320 | 1325 | 5 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 1321 | 1326 | 5 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 1321 | 1325 | 4 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 1322 | 1326 | 4 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 1322 | 1328 | 6 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 1324 | 1328 | 4 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 1324 | 1324 | 0 |
| local_53 | (unique, 0x74700, 1) | ? | — | 679 | 1347 | 668 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 1329 | 1347 | 18 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 1329 | 1330 | 1 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 1330 | 1331 | 1 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 1331 | 1332 | 1 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 1332 | 1345 | 13 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 1333 | 1334 | 1 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 1334 | 1335 | 1 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 1335 | 1336 | 1 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 1336 | 1345 | 9 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 1343 | 1347 | 4 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 1343 | 1348 | 5 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 1337 | 1338 | 1 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 1338 | 1339 | 1 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 1339 | 1346 | 7 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 1340 | 1345 | 5 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 1341 | 1346 | 5 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 1341 | 1345 | 4 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 1342 | 1346 | 4 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 1342 | 1348 | 6 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 1344 | 1348 | 4 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 1344 | 1344 | 0 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 422 | 1609 | 1187 |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 239 | 1618 | 1379 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1373 | 1376 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| trans_alpha | typedef png_const_bytep png_byte * | 4 |
| tran | typedef png_const_color_16p png_color_16 * | 1 |
| num_trans | int | 1 |
| color_type | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| length | (register, 0x4010, 8) | 0x3aaadc | CALL@0x3aaadc |
| error_message | (register, 0x4008, 8) | 0x3aaa40 | CALL@0x3aaa44 |
| trans_alpha | (register, 0x4008, 8) | 0x3aaadc | CALL@0x3aaadc |
| local_56 | (stack, 0xffffffffffffffaa, 1) | 0x3aaa40 | INDIRECT@0x3aaa44 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | 0x3aaadc | INDIRECT@0x3aaadc |
| local_56 | (stack, 0xffffffffffffffaa, 1) | 0x3aaae0 | INDIRECT@0x3aab14 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | 0x3aab18 | INDIRECT@0x3aab40 |
| local_55 | (stack, 0xffffffffffffffab, 1) | 0x3aaa40 | INDIRECT@0x3aaa44 |
| local_55 | (stack, 0xffffffffffffffab, 1) | 0x3aaadc | INDIRECT@0x3aaadc |
| local_55 | (stack, 0xffffffffffffffab, 1) | 0x3aaae0 | INDIRECT@0x3aab14 |
| local_55 | (stack, 0xffffffffffffffab, 1) | 0x3aab18 | INDIRECT@0x3aab40 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x3aaa40 | INDIRECT@0x3aaa44 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x3aaadc | INDIRECT@0x3aaadc |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x3aaae0 | INDIRECT@0x3aab14 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x3aab18 | INDIRECT@0x3aab40 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | 0x3aaa40 | INDIRECT@0x3aaa44 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | 0x3aaadc | INDIRECT@0x3aaadc |
| local_57 | (stack, 0xffffffffffffffa9, 1) | 0x3aaae0 | INDIRECT@0x3aab14 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | 0x3aab18 | INDIRECT@0x3aab40 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3aaadc | INDIRECT@0x3aaadc |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3aaae0 | COPY@0x3aaae0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3aab18 | INDIRECT@0x3aab40 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3aaadc | INDIRECT@0x3aaadc |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3aaae0 | INDIRECT@0x3aab14 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3aab18 | INT_EQUAL@0x3aab20, INDIRECT@0x3aab40 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x3aaa40 | INDIRECT@0x3aaa44 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x3aaadc | INDIRECT@0x3aaadc |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x3aaae0 | INDIRECT@0x3aab14 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x3aab18 | INDIRECT@0x3aab40 |
| local_53 | (stack, 0xffffffffffffffad, 1) | 0x3aaa40 | INDIRECT@0x3aaa44 |
| local_53 | (stack, 0xffffffffffffffad, 1) | 0x3aaadc | INDIRECT@0x3aaadc |
| local_53 | (stack, 0xffffffffffffffad, 1) | 0x3aaae0 | INDIRECT@0x3aab14 |
| local_53 | (stack, 0xffffffffffffffad, 1) | 0x3aab18 | INDIRECT@0x3aab40 |

### SSA Def-Use Graph

Nodes: 200 | Edges: 471

## Decompiler AST

Nodes: 671 | Edges: 670

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3aa860 | — |
| block_1 | BlockNode | B1 | 0x3aa8cc | — |
| block_2 | BlockNode | B2 | 0x3aaa38 | — |
| block_3 | BlockNode | B3 | 0x3aa8e4 | — |
| block_4 | BlockNode | B4 | 0x3aa89c | — |
| block_5 | BlockNode | B5 | 0x3aa964 | — |
| block_6 | BlockNode | B6 | 0x3aa9a0 | — |
| block_7 | BlockNode | B7 | 0x3aa9c4 | — |
| block_8 | BlockNode | B8 | 0x3aa9ac | — |
| block_9 | BlockNode | B9 | 0x3aa8a4 | — |
| block_10 | BlockNode | B10 | 0x3aa9b8 | — |
| block_11 | BlockNode | B11 | 0x3aa8ac | — |
| block_12 | BlockNode | B12 | 0x3aa8b4 | — |
| block_13 | BlockNode | B13 | 0x3aaa4c | — |
| block_14 | BlockNode | B14 | 0x3aaabc | — |
| block_15 | BlockNode | B15 | 0x3aaadc | — |
| block_16 | BlockNode | B16 | 0x3aaae0 | — |
| block_17 | BlockNode | B17 | 0x3aa8c0 | — |
| block_18 | BlockNode | B18 | 0x3aaa40 | — |
| block_19 | BlockNode | B19 | 0x3aab18 | — |
| block_20 | BlockNode | B20 | 0x3aab40 | — |
| block_21 | BlockNode | B21 | 0x3aab28 | — |
| stmt_0 | StmtNode | call | 0x3aa878 | 0 |
| expr_1 | ExprNode | (unique, 0x10000090, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3aa87c | 1 |
| expr_3 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000090, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3aa87c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3aa87c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000238, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3aa898 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3aa898 | 5 |
| expr_11 | ExprNode | None (ram, 0x3aa8cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3aa89c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4020, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3aa8a0 | 7 |
| expr_15 | ExprNode | None (ram, 0x3aa964, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3aa8a4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4020, 4), (const, 0x3, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3aa8a8 | 9 |
| expr_19 | ExprNode | None (ram, 0x3aa9b8, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3aa8b0 | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4018, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3aa8b0 | 11 |
| expr_23 | ExprNode | None (ram, 0x3aa8c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | load | 0x3aa8b4 | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3aa8b4 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x290, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3aa8b8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x3aa8bc | 15 |
| expr_31 | ExprNode | (unique, 0x2200, 1) (register, 0x4018, 4), (unique, 0x10000244, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3aa8bc | 16 |
| expr_33 | ExprNode | None (ram, 0x3aaa4c, 1), (unique, 0x2200, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3aa8bc | 17 |
| expr_35 | ExprNode | (unique, 0x10000244, 4) (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3aa8c4 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (const, 0x8185fe, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3aa8c8 | 19 |
| expr_39 | ExprNode | None (ram, 0x3aaa40, 1) | — | — |
| stmt_40 | StmtNode | load | 0x3aa8cc | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3aa8cc | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3aa8d0 | 22 |
| expr_45 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3aa8d0 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3aa8d8 | 24 |
| expr_49 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4048, 4), (const, 0x1f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3aa8d8 | 25 |
| expr_51 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3aa8d8 | 26 |
| expr_53 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3aa8d8 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3aa8dc | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x3aa8e0 | 29 |
| expr_59 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000240, 4), (unique, 0x4f200, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3aa8e0 | 30 |
| expr_61 | ExprNode | None (ram, 0x3aaa38, 1), (unique, 0x2b00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3aa8e0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000240, 4) (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3aa8fc | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3aa908 | 33 |
| expr_67 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000210, 2), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3aa908 | 34 |
| expr_69 | ExprNode | (unique, 0x10000210, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3aa90c | 35 |
| expr_71 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a500, 2), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | store | 0x3aa910 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3aa910 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3aa914 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x534e527402000000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3aa918 | 39 |
| expr_79 | ExprNode | (unique, 0x10000138, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3aa918 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000138, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | call | 0x3aa91c | 41 |
| expr_83 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_84 | StmtNode | assignment | 0x3aa91c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa8, 1) (unique, 0x74700, 1), (const, 0x1e3, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3aa91c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa9, 1) (unique, 0x74700, 1), (const, 0x1e3, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3aa91c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x1e3, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3aa91c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x1e3, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3aa91c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x1e3, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3aa91c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (const, 0x1e3, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3aa91c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1e3, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3aa91c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x1e3, 4) | — | — |
| stmt_100 | StmtNode | store | 0x3aa924 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x74524e53, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3aa924 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_104 | StmtNode | call | 0x3aa928 | 52 |
| expr_105 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3aa928 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x1e8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3aa928 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x1e8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3aa928 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x1e8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3aa928 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x1e8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3aa928 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x1e8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3aa928 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (const, 0x1e8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3aa928 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1e8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3aa928 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x1e8, 4) | — | — |
| stmt_122 | StmtNode | call | 0x3aa938 | 61 |
| expr_123 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_124 | StmtNode | assignment | 0x3aa938 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x1ed, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3aa938 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x1ed, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3aa938 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x1ed, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3aa938 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x1ed, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3aa938 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x1ed, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3aa938 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (const, 0x1ed, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3aa938 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1ed, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3aa938 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x1ed, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3aa940 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_142 | StmtNode | store | 0x3aa94c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3aa94c | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_146 | StmtNode | call | 0x3aa950 | 73 |
| expr_147 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_148 | StmtNode | assignment | 0x3aa950 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x1fb, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3aa950 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x1fb, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3aa950 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x1fb, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3aa950 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x1fb, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3aa950 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x1fb, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3aa950 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (const, 0x1fb, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3aa950 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1fb, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3aa950 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x1fb, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3aa954 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3aa958 | 83 |
| expr_167 | ExprNode | (register, 0x4010, 8) (const, 0x2, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x3aa960 | 84 |
| expr_169 | ExprNode | None (ram, 0x3aaadc, 1) | — | — |
| stmt_170 | StmtNode | load | 0x3aa964 | 85 |
| expr_171 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3aa964 | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x2, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3aa968 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3aa968 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3aa970 | 89 |
| expr_179 | ExprNode | (unique, 0x100000f2, 1) (unique, 0x10000212, 2), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3aa970 | 90 |
| expr_181 | ExprNode | (unique, 0x10000212, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3aa974 | 91 |
| expr_183 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a500, 2), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | load | 0x3aa978 | 92 |
| expr_185 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3aa978 | 93 |
| expr_187 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3aa97c | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3aa984 | 95 |
| expr_191 | ExprNode | (unique, 0x100000f3, 1) (unique, 0x10000214, 2), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3aa984 | 96 |
| expr_193 | ExprNode | (unique, 0x10000214, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3aa988 | 97 |
| expr_195 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a500, 2), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | load | 0x3aa98c | 98 |
| expr_197 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3aa98c | 99 |
| expr_199 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x6, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3aa994 | 100 |
| expr_201 | ExprNode | (unique, 0x100000f4, 1) (unique, 0x10000216, 2), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3aa994 | 101 |
| expr_203 | ExprNode | (unique, 0x10000216, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3aa998 | 102 |
| expr_205 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a500, 2), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x3aa99c | 103 |
| expr_207 | ExprNode | None (ram, 0x3aa9c4, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3aa9a8 | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (unique, 0x100000f5, 1), (unique, 0x100000f6, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x3aa9a8 | 105 |
| expr_211 | ExprNode | None (ram, 0x3aa9c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3aa9a8 | 106 |
| expr_213 | ExprNode | (unique, 0x100000f5, 1) (unique, 0x100000fa, 1), (unique, 0x100000fb, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3aa9a8 | 107 |
| expr_215 | ExprNode | (unique, 0x100000f6, 1) (unique, 0x100000f4, 1), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3aa9a8 | 108 |
| expr_217 | ExprNode | (unique, 0x100000fa, 1) (unique, 0x100000f3, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3aa9a8 | 109 |
| expr_219 | ExprNode | (unique, 0x100000fb, 1) (unique, 0x100000f2, 1), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3aa9b0 | 110 |
| expr_221 | ExprNode | (register, 0x4008, 8) (const, 0x81866d, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x3aa9b4 | 111 |
| expr_223 | ExprNode | None (ram, 0x3aaa40, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3aa9bc | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (const, 0x8186ad, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x3aa9c0 | 113 |
| expr_227 | ExprNode | None (ram, 0x3aaa40, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3aa9d8 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_230 | StmtNode | store | 0x3aa9e4 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3aa9e4 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3aa9e8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x534e527406000000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3aa9ec | 118 |
| expr_237 | ExprNode | (unique, 0x10000198, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3aa9ec | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000198, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | call | 0x3aa9f0 | 120 |
| expr_241 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_242 | StmtNode | assignment | 0x3aa9f0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa8, 1) (unique, 0x100000f2, 1), (const, 0x17b, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3aa9f0 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa9, 1) (unique, 0x74700, 1), (const, 0x17b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3aa9f0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffaa, 1) (unique, 0x100000f3, 1), (const, 0x17b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3aa9f0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffab, 1) (unique, 0x74700, 1), (const, 0x17b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3aa9f0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffac, 1) (unique, 0x100000f4, 1), (const, 0x17b, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3aa9f0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffad, 1) (unique, 0x74700, 1), (const, 0x17b, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3aa9f0 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x17b, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3aa9f0 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x17b, 4) | — | — |
| stmt_258 | StmtNode | store | 0x3aa9f8 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x74524e53, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3aa9f8 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_262 | StmtNode | call | 0x3aa9fc | 131 |
| expr_263 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3aa9fc | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x180, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3aa9fc | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x180, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3aa9fc | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x180, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3aa9fc | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x180, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3aa9fc | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x180, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3aa9fc | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (const, 0x180, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3aa9fc | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x180, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3aa9fc | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x180, 4) | — | — |
| stmt_280 | StmtNode | call | 0x3aaa0c | 140 |
| expr_281 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_282 | StmtNode | assignment | 0x3aaa0c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x185, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3aaa0c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x185, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3aaa0c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x185, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3aaa0c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x185, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3aaa0c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x185, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3aaa0c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (const, 0x185, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3aaa0c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x185, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3aaa0c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x185, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3aaa14 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_300 | StmtNode | store | 0x3aaa20 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3aaa20 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_304 | StmtNode | call | 0x3aaa24 | 152 |
| expr_305 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_306 | StmtNode | assignment | 0x3aaa24 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x195, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3aaa24 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x195, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3aaa24 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x195, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3aaa24 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x195, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3aaa24 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x195, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3aaa24 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (const, 0x195, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3aaa24 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x195, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3aaa24 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x195, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3aaa28 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3aaa2c | 162 |
| expr_325 | ExprNode | (register, 0x4010, 8) (const, 0x6, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x3aaa34 | 163 |
| expr_327 | ExprNode | None (ram, 0x3aaadc, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3aaa3c | 164 |
| expr_329 | ExprNode | (register, 0x4008, 8) (const, 0x81862d, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3aaa40 | 165 |
| expr_331 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_332 | StmtNode | assignment | 0x3aaa40 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x3aaa40 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x3aaa40 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x3aaa40 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x3aaa40 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x3aaa40 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | call | 0x3aaa44 | 172 |
| expr_345 | ExprNode | None (ram, 0x321e90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3aaa44 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x6a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3aaa44 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x6a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3aaa44 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x6a, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3aaa44 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x6a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3aaa44 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x6a, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3aaa44 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (const, 0x6a, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3aaa44 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x6a, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3aaa44 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x6a, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x3aaa48 | 181 |
| expr_363 | ExprNode | None (ram, 0x3aab18, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x3aaa68 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_366 | StmtNode | store | 0x3aaa74 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3aaa74 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3aaa78 | 185 |
| expr_371 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000218, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3aaa78 | 186 |
| expr_373 | ExprNode | (unique, 0x10000218, 4) (unique, 0x10000248, 4), (const, 0x18, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3aaa78 | 187 |
| expr_375 | ExprNode | (unique, 0x10000248, 4) (register, 0x4018, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3aaa7c | 188 |
| expr_377 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000021c, 4), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3aaa7c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffb0, 2) (unique, 0x74700, 1), (unique, 0x74700, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x3aaa7c | 190 |
| expr_381 | ExprNode | (unique, 0x1000021c, 4) (unique, 0x1000024c, 4), (const, 0x10, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3aaa7c | 191 |
| expr_383 | ExprNode | (unique, 0x1000024c, 4) (register, 0x4018, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3aaa80 | 192 |
| expr_385 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000220, 4), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3aaa80 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffb0, 3) (unique, 0x74700, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x3aaa80 | 194 |
| expr_389 | ExprNode | (unique, 0x10000220, 4) (unique, 0x10000250, 4), (const, 0x8, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3aaa80 | 195 |
| expr_391 | ExprNode | (unique, 0x10000250, 4) (register, 0x4018, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3aaa84 | 196 |
| expr_393 | ExprNode | (unique, 0x74700, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3aaa84 | 197 |
| expr_395 | ExprNode | (unique, 0x10000254, 4) (unique, 0x74700, 1), (stack, 0xffffffffffffffb0, 3) | — | — |
| stmt_396 | StmtNode | assignment | 0x3aaa84 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x10000254, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3aaa88 | 199 |
| expr_399 | ExprNode | (unique, 0x100001d8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3aaa88 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d8, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3aaa8c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x534e5274, 4), (stack, 0xffffffffffff... | — | — |
| stmt_404 | StmtNode | call | 0x3aaa90 | 202 |
| expr_405 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_406 | StmtNode | assignment | 0x3aaa90 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0xd3, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3aaa90 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0xd3, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3aaa90 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0xd3, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3aaa90 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0xd3, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3aaa90 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xd3, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3aaa90 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (const, 0xd3, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3aaa90 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xd3, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3aaa90 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0xd3, 4) | — | — |
| stmt_422 | StmtNode | store | 0x3aaa98 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x74524e53, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3aaa98 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_426 | StmtNode | call | 0x3aaa9c | 213 |
| expr_427 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3aaa9c | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0xd8, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3aaa9c | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0xd8, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3aaa9c | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0xd8, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3aaa9c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0xd8, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3aaa9c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xd8, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3aaa9c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (const, 0xd8, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3aaa9c | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xd8, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3aaa9c | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd8, 4) | — | — |
| stmt_444 | StmtNode | call | 0x3aaaac | 222 |
| expr_445 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_446 | StmtNode | assignment | 0x3aaaac | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0xdd, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3aaaac | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0xdd, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3aaaac | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0xdd, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3aaaac | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0xdd, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3aaaac | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xdd, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3aaaac | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (const, 0xdd, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3aaaac | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xdd, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3aaaac | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xdd, 4) | — | — |
| stmt_462 | StmtNode | store | 0x3aaab4 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3aaab4 | 232 |
| expr_465 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x3aaab8 | 233 |
| expr_467 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | branch | 0x3aaab8 | 234 |
| expr_469 | ExprNode | None (ram, 0x3aaae0, 1), (unique, 0x31600, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x3aaabc | 235 |
| expr_471 | ExprNode | (register, 0x40a8, 8) (register, 0x4018, 4) | — | — |
| stmt_472 | StmtNode | call | 0x3aaacc | 236 |
| expr_473 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_474 | StmtNode | assignment | 0x3aaacc | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0xe8, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x3aaacc | 238 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3aa878 | (unique, 0x10000090, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000090, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3aa87c | (unique, 0x10000238, 8) = (unique, 0x10000090, 8) + (const, 0x28, 8) | (unique, 0x10000238, 8) | (unique, 0x10000090, 8), (const, 0x28, 8) | exact |
| 2 | 0x3aa87c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3aa87c | (unique, 0xc200, 8) = cast((unique, 0x10000238, 8)) | (unique, 0xc200, 8) | (unique, 0x10000238, 8) | inferred |
| 4 | 0x3aa898 | (unique, 0x31500, 1) = int_equal((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3aa898 | if ((unique, 0x31500, 1)) goto (ram, 0x3aa8cc, 1) |  | (ram, 0x3aa8cc, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x3aa89c | (register, 0x108, 1) = int_equal((register, 0x4020, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4020, 4), (const, 0x2, 4) | inferred |
| 7 | 0x3aa8a0 | if ((register, 0x108, 1)) goto (ram, 0x3aa964, 1) |  | (ram, 0x3aa964, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3aa8a4 | (register, 0x108, 1) = int_equal((register, 0x4020, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4020, 4), (const, 0x3, 4) | inferred |
| 9 | 0x3aa8a8 | if ((register, 0x108, 1)) goto (ram, 0x3aa9b8, 1) |  | (ram, 0x3aa9b8, 1), (register, 0x108, 1) | inferred |
| 10 | 0x3aa8b0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4018, 4) | inferred |
| 11 | 0x3aa8b0 | if ((unique, 0x2400, 1)) goto (ram, 0x3aa8c0, 1) |  | (ram, 0x3aa8c0, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x3aa8b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x3aa8b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x290, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x290, 8) | inferred |
| 14 | 0x3aa8b8 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 15 | 0x3aa8bc | (unique, 0x2200, 1) = int_slessequal((register, 0x4018, 4), (unique, 0x10000244, 4)) | (unique, 0x2200, 1) | (register, 0x4018, 4), (unique, 0x10000244, 4) | inferred |
| 16 | 0x3aa8bc | if ((unique, 0x2200, 1)) goto (ram, 0x3aaa4c, 1) |  | (ram, 0x3aaa4c, 1), (unique, 0x2200, 1) | inferred |
| 17 | 0x3aa8bc | (unique, 0x10000244, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000244, 4) | (register, 0x4040, 4) | inferred |
| 18 | 0x3aa8c4 | (unique, 0x23700, 8) = copy((const, 0x8185fe, 8)) | (unique, 0x23700, 8) | (const, 0x8185fe, 8) | inferred |
| 19 | 0x3aa8c8 | branch((ram, 0x3aaa40, 1)) |  | (ram, 0x3aaa40, 1) | inferred |
| 20 | 0x3aa8cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x3aa8cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a0, 8) | inferred |
| 22 | 0x3aa8d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 23 | 0x3aa8d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 24 | 0x3aa8d8 | (unique, 0x4ee00, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 25 | 0x3aa8d8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 26 | 0x3aa8d8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 27 | 0x3aa8d8 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 28 | 0x3aa8dc | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 29 | 0x3aa8e0 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000240, 4), (unique, 0x4f200, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000240, 4), (unique, 0x4f200, 4) | inferred |
| 30 | 0x3aa8e0 | if ((unique, 0x2b00, 1)) goto (ram, 0x3aaa38, 1) |  | (ram, 0x3aaa38, 1), (unique, 0x2b00, 1) | inferred |
| 31 | 0x3aa8e0 | (unique, 0x10000240, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000240, 4) | (register, 0x4040, 4) | inferred |
| 32 | 0x3aa8fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 33 | 0x3aa908 | (unique, 0x74700, 1) = subpiece((unique, 0x10000210, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000210, 2), (const, 0x0, 4) | inferred |
| 34 | 0x3aa908 | (unique, 0x10000210, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x10000210, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 35 | 0x3aa90c | (unique, 0x74700, 1) = subpiece((unique, 0x4a500, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x4a500, 2), (const, 0x0, 4) | inferred |
| 36 | 0x3aa910 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 37 | 0x3aa910 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 38 | 0x3aa914 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x534e527402000000, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x534e527402000000, 8) | inferred |
| 39 | 0x3aa918 | (unique, 0x10000138, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x10000138, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 40 | 0x3aa918 | (unique, 0x23700, 8) = ptradd((unique, 0x10000138, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000138, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 41 | 0x3aa91c | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 42 | 0x3aa91c | (stack, 0xffffffffffffffa8, 1) = indirect((unique, 0x74700, 1), (const, 0x1e3, 4)) | (stack, 0xffffffffffffffa8, 1) | (unique, 0x74700, 1), (const, 0x1e3, 4) | inferred |
| 43 | 0x3aa91c | (stack, 0xffffffffffffffa9, 1) = indirect((unique, 0x74700, 1), (const, 0x1e3, 4)) | (stack, 0xffffffffffffffa9, 1) | (unique, 0x74700, 1), (const, 0x1e3, 4) | inferred |
| 44 | 0x3aa91c | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x1e3, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x1e3, 4) | inferred |
| 45 | 0x3aa91c | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x1e3, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x1e3, 4) | inferred |
| 46 | 0x3aa91c | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x1e3, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x1e3, 4) | inferred |
| 47 | 0x3aa91c | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0x1e3, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0x1e3, 4) | inferred |
| 48 | 0x3aa91c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1e3, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1e3, 4) | inferred |
| 49 | 0x3aa91c | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x1e3, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x1e3, 4) | inferred |
| 50 | 0x3aa924 | *((unique, 0xc000, 8)) = (const, 0x74524e53, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x74524e53, 4) | exact |
| 51 | 0x3aa924 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 52 | 0x3aa928 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x3aa928 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x1e8, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x1e8, 4) | inferred |
| 54 | 0x3aa928 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x1e8, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x1e8, 4) | inferred |
| 55 | 0x3aa928 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x1e8, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x1e8, 4) | inferred |
| 56 | 0x3aa928 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x1e8, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x1e8, 4) | inferred |
| 57 | 0x3aa928 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x1e8, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x1e8, 4) | inferred |
| 58 | 0x3aa928 | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0x1e8, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0x1e8, 4) | inferred |
| 59 | 0x3aa928 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1e8, 4) | inferred |
| 60 | 0x3aa928 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1e8, 4) | inferred |
| 61 | 0x3aa938 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 62 | 0x3aa938 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x1ed, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x1ed, 4) | inferred |
| 63 | 0x3aa938 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x1ed, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x1ed, 4) | inferred |
| 64 | 0x3aa938 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x1ed, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x1ed, 4) | inferred |
| 65 | 0x3aa938 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x1ed, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x1ed, 4) | inferred |
| 66 | 0x3aa938 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x1ed, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x1ed, 4) | inferred |
| 67 | 0x3aa938 | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0x1ed, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0x1ed, 4) | inferred |
| 68 | 0x3aa938 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1ed, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1ed, 4) | inferred |
| 69 | 0x3aa938 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1ed, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1ed, 4) | inferred |
| 70 | 0x3aa940 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 71 | 0x3aa94c | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 72 | 0x3aa94c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 73 | 0x3aa950 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x2, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 74 | 0x3aa950 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x1fb, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x1fb, 4) | inferred |
| 75 | 0x3aa950 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x1fb, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x1fb, 4) | inferred |
| 76 | 0x3aa950 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x1fb, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x1fb, 4) | inferred |
| 77 | 0x3aa950 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x1fb, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x1fb, 4) | inferred |
| 78 | 0x3aa950 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x1fb, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x1fb, 4) | inferred |
| 79 | 0x3aa950 | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0x1fb, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0x1fb, 4) | inferred |
| 80 | 0x3aa950 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1fb, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1fb, 4) | inferred |
| 81 | 0x3aa950 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1fb, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1fb, 4) | inferred |
| 82 | 0x3aa954 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 83 | 0x3aa958 | (register, 0x4010, 8) = copy((const, 0x2, 8)) | (register, 0x4010, 8) | (const, 0x2, 8) | inferred |
| 84 | 0x3aa960 | branch((ram, 0x3aaadc, 1)) |  | (ram, 0x3aaadc, 1) | inferred |
| 85 | 0x3aa964 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 86 | 0x3aa964 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x2, 8) | inferred |
| 87 | 0x3aa968 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x3aa968 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a0, 8) | inferred |
| 89 | 0x3aa970 | (unique, 0x100000f2, 1) = subpiece((unique, 0x10000212, 2), (const, 0x0, 4)) | (unique, 0x100000f2, 1) | (unique, 0x10000212, 2), (const, 0x0, 4) | inferred |
| 90 | 0x3aa970 | (unique, 0x10000212, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x10000212, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 91 | 0x3aa974 | (unique, 0x74700, 1) = subpiece((unique, 0x4a500, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x4a500, 2), (const, 0x0, 4) | inferred |
| 92 | 0x3aa978 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 93 | 0x3aa978 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 94 | 0x3aa97c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 95 | 0x3aa984 | (unique, 0x100000f3, 1) = subpiece((unique, 0x10000214, 2), (const, 0x0, 4)) | (unique, 0x100000f3, 1) | (unique, 0x10000214, 2), (const, 0x0, 4) | inferred |
| 96 | 0x3aa984 | (unique, 0x10000214, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x10000214, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 97 | 0x3aa988 | (unique, 0x74700, 1) = subpiece((unique, 0x4a500, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x4a500, 2), (const, 0x0, 4) | inferred |
| 98 | 0x3aa98c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 99 | 0x3aa98c | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x6, 8) | inferred |
| 100 | 0x3aa994 | (unique, 0x100000f4, 1) = subpiece((unique, 0x10000216, 2), (const, 0x0, 4)) | (unique, 0x100000f4, 1) | (unique, 0x10000216, 2), (const, 0x0, 4) | inferred |
| 101 | 0x3aa994 | (unique, 0x10000216, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x10000216, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 102 | 0x3aa998 | (unique, 0x74700, 1) = subpiece((unique, 0x4a500, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x4a500, 2), (const, 0x0, 4) | inferred |
| 103 | 0x3aa99c | if ((register, 0x108, 1)) goto (ram, 0x3aa9c4, 1) |  | (ram, 0x3aa9c4, 1), (register, 0x108, 1) | inferred |
| 104 | 0x3aa9a8 | (unique, 0x31500, 1) = bool_and((unique, 0x100000f5, 1), (unique, 0x100000f6, 1)) | (unique, 0x31500, 1) | (unique, 0x100000f5, 1), (unique, 0x100000f6, 1) | inferred |
| 105 | 0x3aa9a8 | if ((unique, 0x31500, 1)) goto (ram, 0x3aa9c4, 1) |  | (ram, 0x3aa9c4, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x3aa9a8 | (unique, 0x100000f5, 1) = bool_and((unique, 0x100000fa, 1), (unique, 0x100000fb, 1)) | (unique, 0x100000f5, 1) | (unique, 0x100000fa, 1), (unique, 0x100000fb, 1) | inferred |
| 107 | 0x3aa9a8 | (unique, 0x100000f6, 1) = int_equal((unique, 0x100000f4, 1), (const, 0x0, 1)) | (unique, 0x100000f6, 1) | (unique, 0x100000f4, 1), (const, 0x0, 1) | inferred |
| 108 | 0x3aa9a8 | (unique, 0x100000fa, 1) = int_equal((unique, 0x100000f3, 1), (const, 0x0, 1)) | (unique, 0x100000fa, 1) | (unique, 0x100000f3, 1), (const, 0x0, 1) | inferred |
| 109 | 0x3aa9a8 | (unique, 0x100000fb, 1) = int_equal((unique, 0x100000f2, 1), (const, 0x0, 1)) | (unique, 0x100000fb, 1) | (unique, 0x100000f2, 1), (const, 0x0, 1) | inferred |
| 110 | 0x3aa9b0 | (register, 0x4008, 8) = copy((const, 0x81866d, 8)) | (register, 0x4008, 8) | (const, 0x81866d, 8) | inferred |
| 111 | 0x3aa9b4 | branch((ram, 0x3aaa40, 1)) |  | (ram, 0x3aaa40, 1) | inferred |
| 112 | 0x3aa9bc | (unique, 0x23700, 8) = copy((const, 0x8186ad, 8)) | (unique, 0x23700, 8) | (const, 0x8186ad, 8) | inferred |
| 113 | 0x3aa9c0 | branch((ram, 0x3aaa40, 1)) |  | (ram, 0x3aaa40, 1) | inferred |
| 114 | 0x3aa9d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 115 | 0x3aa9e4 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 116 | 0x3aa9e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 117 | 0x3aa9e8 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x534e527406000000, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x534e527406000000, 8) | inferred |
| 118 | 0x3aa9ec | (unique, 0x10000198, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x10000198, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 119 | 0x3aa9ec | (unique, 0x23700, 8) = ptradd((unique, 0x10000198, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000198, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 120 | 0x3aa9f0 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 121 | 0x3aa9f0 | (stack, 0xffffffffffffffa8, 1) = indirect((unique, 0x100000f2, 1), (const, 0x17b, 4)) | (stack, 0xffffffffffffffa8, 1) | (unique, 0x100000f2, 1), (const, 0x17b, 4) | inferred |
| 122 | 0x3aa9f0 | (stack, 0xffffffffffffffa9, 1) = indirect((unique, 0x74700, 1), (const, 0x17b, 4)) | (stack, 0xffffffffffffffa9, 1) | (unique, 0x74700, 1), (const, 0x17b, 4) | inferred |
| 123 | 0x3aa9f0 | (stack, 0xffffffffffffffaa, 1) = indirect((unique, 0x100000f3, 1), (const, 0x17b, 4)) | (stack, 0xffffffffffffffaa, 1) | (unique, 0x100000f3, 1), (const, 0x17b, 4) | inferred |
| 124 | 0x3aa9f0 | (stack, 0xffffffffffffffab, 1) = indirect((unique, 0x74700, 1), (const, 0x17b, 4)) | (stack, 0xffffffffffffffab, 1) | (unique, 0x74700, 1), (const, 0x17b, 4) | inferred |
| 125 | 0x3aa9f0 | (stack, 0xffffffffffffffac, 1) = indirect((unique, 0x100000f4, 1), (const, 0x17b, 4)) | (stack, 0xffffffffffffffac, 1) | (unique, 0x100000f4, 1), (const, 0x17b, 4) | inferred |
| 126 | 0x3aa9f0 | (stack, 0xffffffffffffffad, 1) = indirect((unique, 0x74700, 1), (const, 0x17b, 4)) | (stack, 0xffffffffffffffad, 1) | (unique, 0x74700, 1), (const, 0x17b, 4) | inferred |
| 127 | 0x3aa9f0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x17b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x17b, 4) | inferred |
| 128 | 0x3aa9f0 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x17b, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x17b, 4) | inferred |
| 129 | 0x3aa9f8 | *((unique, 0xc000, 8)) = (const, 0x74524e53, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x74524e53, 4) | exact |
| 130 | 0x3aa9f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 131 | 0x3aa9fc | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 132 | 0x3aa9fc | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x180, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x180, 4) | inferred |
| 133 | 0x3aa9fc | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x180, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x180, 4) | inferred |
| 134 | 0x3aa9fc | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x180, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x180, 4) | inferred |
| 135 | 0x3aa9fc | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x180, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x180, 4) | inferred |
| 136 | 0x3aa9fc | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x180, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x180, 4) | inferred |
| 137 | 0x3aa9fc | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0x180, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0x180, 4) | inferred |
| 138 | 0x3aa9fc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x180, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x180, 4) | inferred |
| 139 | 0x3aa9fc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x180, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x180, 4) | inferred |
| 140 | 0x3aaa0c | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 141 | 0x3aaa0c | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x185, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x185, 4) | inferred |
| 142 | 0x3aaa0c | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x185, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x185, 4) | inferred |
| 143 | 0x3aaa0c | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x185, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x185, 4) | inferred |
| 144 | 0x3aaa0c | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x185, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x185, 4) | inferred |
| 145 | 0x3aaa0c | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x185, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x185, 4) | inferred |
| 146 | 0x3aaa0c | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0x185, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0x185, 4) | inferred |
| 147 | 0x3aaa0c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x185, 4) | inferred |
| 148 | 0x3aaa0c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x185, 4) | inferred |
| 149 | 0x3aaa14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 150 | 0x3aaa20 | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 151 | 0x3aaa20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 152 | 0x3aaa24 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x6, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 153 | 0x3aaa24 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x195, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x195, 4) | inferred |
| 154 | 0x3aaa24 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x195, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x195, 4) | inferred |
| 155 | 0x3aaa24 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x195, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x195, 4) | inferred |
| 156 | 0x3aaa24 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x195, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x195, 4) | inferred |
| 157 | 0x3aaa24 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x195, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x195, 4) | inferred |
| 158 | 0x3aaa24 | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0x195, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0x195, 4) | inferred |
| 159 | 0x3aaa24 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x195, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x195, 4) | inferred |
| 160 | 0x3aaa24 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x195, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x195, 4) | inferred |
| 161 | 0x3aaa28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 162 | 0x3aaa2c | (register, 0x4010, 8) = copy((const, 0x6, 8)) | (register, 0x4010, 8) | (const, 0x6, 8) | inferred |
| 163 | 0x3aaa34 | branch((ram, 0x3aaadc, 1)) |  | (ram, 0x3aaadc, 1) | inferred |
| 164 | 0x3aaa3c | (register, 0x4008, 8) = copy((const, 0x81862d, 8)) | (register, 0x4008, 8) | (const, 0x81862d, 8) | inferred |
| 165 | 0x3aaa40 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), ... | inferred |
| 166 | 0x3aaa40 | (stack, 0xffffffffffffffa8, 1) = phi((stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (unique, 0x100000f2, 1), (stack, 0xffffffffffffffa8, 1)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (un... | inferred |
| 167 | 0x3aaa40 | (stack, 0xffffffffffffffa9, 1) = phi((stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1), (unique, 0x74700, 1), (stack, 0xffffffffffffffa9, 1)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1), (un... | inferred |
| 168 | 0x3aaa40 | (stack, 0xffffffffffffffaa, 1) = phi((stack, 0xffffffffffffffaa, 1), (stack, 0xffffffffffffffaa, 1), (unique, 0x100000f3, 1), (stack, 0xffffffffffffffaa, 1)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (stack, 0xffffffffffffffaa, 1), (un... | inferred |
| 169 | 0x3aaa40 | (stack, 0xffffffffffffffab, 1) = phi((stack, 0xffffffffffffffab, 1), (stack, 0xffffffffffffffab, 1), (unique, 0x74700, 1), (stack, 0xffffffffffffffab, 1)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (stack, 0xffffffffffffffab, 1), (un... | inferred |
| 170 | 0x3aaa40 | (stack, 0xffffffffffffffac, 1) = phi((stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (unique, 0x100000f4, 1), (stack, 0xffffffffffffffac, 1)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (un... | inferred |
| 171 | 0x3aaa40 | (stack, 0xffffffffffffffad, 1) = phi((stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffad, 1), (unique, 0x74700, 1), (stack, 0xffffffffffffffad, 1)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffad, 1), (un... | inferred |
| 172 | 0x3aaa44 | (ram, 0x321e90, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x321e90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 173 | 0x3aaa44 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x6a, 4) | inferred |
| 174 | 0x3aaa44 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x6a, 4) | inferred |
| 175 | 0x3aaa44 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x6a, 4) | inferred |
| 176 | 0x3aaa44 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x6a, 4) | inferred |
| 177 | 0x3aaa44 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x6a, 4) | inferred |
| 178 | 0x3aaa44 | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0x6a, 4) | inferred |
| 179 | 0x3aaa44 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x6a, 4) | inferred |
| 180 | 0x3aaa44 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x6a, 4) | inferred |
| 181 | 0x3aaa48 | branch((ram, 0x3aab18, 1)) |  | (ram, 0x3aab18, 1) | inferred |
| 182 | 0x3aaa68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 183 | 0x3aaa74 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 184 | 0x3aaa74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 185 | 0x3aaa78 | (unique, 0x74700, 1) = subpiece((unique, 0x10000218, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000218, 4), (const, 0x0, 4) | inferred |
| 186 | 0x3aaa78 | (unique, 0x10000218, 4) = int_right((unique, 0x10000248, 4), (const, 0x18, 4)) | (unique, 0x10000218, 4) | (unique, 0x10000248, 4), (const, 0x18, 4) | inferred |
| 187 | 0x3aaa78 | (unique, 0x10000248, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000248, 4) | (register, 0x4018, 4) | inferred |
| 188 | 0x3aaa7c | (unique, 0x74700, 1) = subpiece((unique, 0x1000021c, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000021c, 4), (const, 0x0, 4) | inferred |
| 189 | 0x3aaa7c | (stack, 0xffffffffffffffb0, 2) = piece((unique, 0x74700, 1), (unique, 0x74700, 1)) | (stack, 0xffffffffffffffb0, 2) | (unique, 0x74700, 1), (unique, 0x74700, 1) | inferred |
| 190 | 0x3aaa7c | (unique, 0x1000021c, 4) = int_right((unique, 0x1000024c, 4), (const, 0x10, 4)) | (unique, 0x1000021c, 4) | (unique, 0x1000024c, 4), (const, 0x10, 4) | inferred |
| 191 | 0x3aaa7c | (unique, 0x1000024c, 4) = cast((register, 0x4018, 4)) | (unique, 0x1000024c, 4) | (register, 0x4018, 4) | inferred |
| 192 | 0x3aaa80 | (unique, 0x74700, 1) = subpiece((unique, 0x10000220, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000220, 4), (const, 0x0, 4) | inferred |
| 193 | 0x3aaa80 | (stack, 0xffffffffffffffb0, 3) = piece((unique, 0x74700, 1), (stack, 0xffffffffffffffb0, 2)) | (stack, 0xffffffffffffffb0, 3) | (unique, 0x74700, 1), (stack, 0xffffffffffffffb0, 2) | inferred |
| 194 | 0x3aaa80 | (unique, 0x10000220, 4) = int_right((unique, 0x10000250, 4), (const, 0x8, 4)) | (unique, 0x10000220, 4) | (unique, 0x10000250, 4), (const, 0x8, 4) | inferred |
| 195 | 0x3aaa80 | (unique, 0x10000250, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000250, 4) | (register, 0x4018, 4) | inferred |
| 196 | 0x3aaa84 | (unique, 0x74700, 1) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 197 | 0x3aaa84 | (unique, 0x10000254, 4) = piece((unique, 0x74700, 1), (stack, 0xffffffffffffffb0, 3)) | (unique, 0x10000254, 4) | (unique, 0x74700, 1), (stack, 0xffffffffffffffb0, 3) | inferred |
| 198 | 0x3aaa84 | (stack, 0xffffffffffffffb0, 4) = cast((unique, 0x10000254, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x10000254, 4) | inferred |
| 199 | 0x3aaa88 | (unique, 0x100001d8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x100001d8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 200 | 0x3aaa88 | (unique, 0x23700, 8) = ptradd((unique, 0x100001d8, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d8, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 201 | 0x3aaa8c | (stack, 0xffffffffffffffb0, 8) = piece((const, 0x534e5274, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x534e5274, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 202 | 0x3aaa90 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 203 | 0x3aaa90 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0xd3, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0xd3, 4) | inferred |
| 204 | 0x3aaa90 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0xd3, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0xd3, 4) | inferred |
| 205 | 0x3aaa90 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0xd3, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0xd3, 4) | inferred |
| 206 | 0x3aaa90 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0xd3, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0xd3, 4) | inferred |
| 207 | 0x3aaa90 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xd3, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xd3, 4) | inferred |
| 208 | 0x3aaa90 | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0xd3, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0xd3, 4) | inferred |
| 209 | 0x3aaa90 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xd3, 4) | inferred |
| 210 | 0x3aaa90 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0xd3, 4) | inferred |
| 211 | 0x3aaa98 | *((unique, 0xc000, 8)) = (const, 0x74524e53, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x74524e53, 4) | exact |
| 212 | 0x3aaa98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 213 | 0x3aaa9c | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 214 | 0x3aaa9c | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0xd8, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0xd8, 4) | inferred |
| 215 | 0x3aaa9c | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0xd8, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0xd8, 4) | inferred |
| 216 | 0x3aaa9c | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0xd8, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0xd8, 4) | inferred |
| 217 | 0x3aaa9c | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0xd8, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0xd8, 4) | inferred |
| 218 | 0x3aaa9c | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xd8, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xd8, 4) | inferred |
| 219 | 0x3aaa9c | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0xd8, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0xd8, 4) | inferred |
| 220 | 0x3aaa9c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xd8, 4) | inferred |
| 221 | 0x3aaa9c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd8, 4) | inferred |
| 222 | 0x3aaaac | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 223 | 0x3aaaac | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0xdd, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0xdd, 4) | inferred |
| 224 | 0x3aaaac | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0xdd, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0xdd, 4) | inferred |
| 225 | 0x3aaaac | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0xdd, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0xdd, 4) | inferred |
| 226 | 0x3aaaac | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0xdd, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0xdd, 4) | inferred |
| 227 | 0x3aaaac | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xdd, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xdd, 4) | inferred |
| 228 | 0x3aaaac | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0xdd, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0xdd, 4) | inferred |
| 229 | 0x3aaaac | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xdd, 4) | inferred |
| 230 | 0x3aaaac | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xdd, 4) | inferred |
| 231 | 0x3aaab4 | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 232 | 0x3aaab4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 233 | 0x3aaab8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 234 | 0x3aaab8 | if ((unique, 0x31600, 1)) goto (ram, 0x3aaae0, 1) |  | (ram, 0x3aaae0, 1), (unique, 0x31600, 1) | inferred |
| 235 | 0x3aaabc | (register, 0x40a8, 8) = int_sext((register, 0x4018, 4)) | (register, 0x40a8, 8) | (register, 0x4018, 4) | inferred |
| 236 | 0x3aaacc | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40a8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 237 | 0x3aaacc | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0xe8, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0xe8, 4) | inferred |
| 238 | 0x3aaacc | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0xe8, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0xe8, 4) | inferred |
| 239 | 0x3aaacc | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0xe8, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0xe8, 4) | inferred |
| 240 | 0x3aaacc | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0xe8, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0xe8, 4) | inferred |
| 241 | 0x3aaacc | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xe8, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xe8, 4) | inferred |
| 242 | 0x3aaacc | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0xe8, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0xe8, 4) | inferred |
| 243 | 0x3aaacc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xe8, 4) | inferred |
| 244 | 0x3aaacc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xe8, 4) | inferred |
| 245 | 0x3aaadc | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 246 | 0x3aaadc | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 247 | 0x3aaadc | (register, 0x4010, 8) = phi((register, 0x40a8, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x40a8, 8), (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 248 | 0x3aaadc | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0xed, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0xed, 4) | inferred |
| 249 | 0x3aaadc | (stack, 0xffffffffffffffa8, 1) = phi((stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (st... | inferred |
| 250 | 0x3aaadc | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0xed, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0xed, 4) | inferred |
| 251 | 0x3aaadc | (stack, 0xffffffffffffffa9, 1) = phi((stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1), (st... | inferred |
| 252 | 0x3aaadc | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0xed, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0xed, 4) | inferred |
| 253 | 0x3aaadc | (stack, 0xffffffffffffffaa, 1) = phi((stack, 0xffffffffffffffaa, 1), (stack, 0xffffffffffffffaa, 1), (stack, 0xffffffffffffffaa, 1)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (stack, 0xffffffffffffffaa, 1), (st... | inferred |
| 254 | 0x3aaadc | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0xed, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0xed, 4) | inferred |
| 255 | 0x3aaadc | (stack, 0xffffffffffffffab, 1) = phi((stack, 0xffffffffffffffab, 1), (stack, 0xffffffffffffffab, 1), (stack, 0xffffffffffffffab, 1)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (stack, 0xffffffffffffffab, 1), (st... | inferred |
| 256 | 0x3aaadc | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xed, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xed, 4) | inferred |
| 257 | 0x3aaadc | (stack, 0xffffffffffffffac, 1) = phi((stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (st... | inferred |
| 258 | 0x3aaadc | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0xed, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0xed, 4) | inferred |
| 259 | 0x3aaadc | (stack, 0xffffffffffffffad, 1) = phi((stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffad, 1)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffad, 1), (st... | inferred |
| 260 | 0x3aaadc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xed, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xed, 4) | inferred |
| 261 | 0x3aaadc | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 262 | 0x3aaadc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xed, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xed, 4) | inferred |
| 263 | 0x3aaadc | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 264 | 0x3aaae0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 265 | 0x3aaae0 | (stack, 0xffffffffffffffa8, 1) = phi((stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1) | inferred |
| 266 | 0x3aaae0 | (stack, 0xffffffffffffffa9, 1) = phi((stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1) | inferred |
| 267 | 0x3aaae0 | (stack, 0xffffffffffffffaa, 1) = phi((stack, 0xffffffffffffffaa, 1), (stack, 0xffffffffffffffaa, 1)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (stack, 0xffffffffffffffaa, 1) | inferred |
| 268 | 0x3aaae0 | (stack, 0xffffffffffffffab, 1) = phi((stack, 0xffffffffffffffab, 1), (stack, 0xffffffffffffffab, 1)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (stack, 0xffffffffffffffab, 1) | inferred |
| 269 | 0x3aaae0 | (stack, 0xffffffffffffffac, 1) = phi((stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1) | inferred |
| 270 | 0x3aaae0 | (stack, 0xffffffffffffffad, 1) = phi((stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffad, 1)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffad, 1) | inferred |
| 271 | 0x3aaae0 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 272 | 0x3aaae0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 273 | 0x3aaae0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 274 | 0x3aaae0 | (unique, 0x10000230, 8) = copy((stack, 0xffffffffffffffb0, 8)) | (unique, 0x10000230, 8) | (stack, 0xffffffffffffffb0, 8) | inferred |
| 275 | 0x3aaae8 | *((unique, 0xc000, 8)) = (const, 0x82, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | exact |
| 276 | 0x3aaae8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 277 | 0x3aaaec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 278 | 0x3aab04 | (unique, 0x74700, 1) = subpiece((unique, 0x10000224, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000224, 4), (const, 0x0, 4) | inferred |
| 279 | 0x3aab04 | (unique, 0x10000224, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x10000224, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 280 | 0x3aab08 | (unique, 0x74700, 1) = subpiece((unique, 0x10000228, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000228, 4), (const, 0x0, 4) | inferred |
| 281 | 0x3aab08 | (stack, 0xffffffffffffffb0, 2) = piece((unique, 0x74700, 1), (unique, 0x74700, 1)) | (stack, 0xffffffffffffffb0, 2) | (unique, 0x74700, 1), (unique, 0x74700, 1) | inferred |
| 282 | 0x3aab08 | (unique, 0x10000228, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x10000228, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 283 | 0x3aab0c | (unique, 0x74700, 1) = subpiece((unique, 0x1000022c, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000022c, 4), (const, 0x0, 4) | inferred |
| 284 | 0x3aab0c | (stack, 0xffffffffffffffb0, 3) = piece((unique, 0x74700, 1), (stack, 0xffffffffffffffb0, 2)) | (stack, 0xffffffffffffffb0, 3) | (unique, 0x74700, 1), (stack, 0xffffffffffffffb0, 2) | inferred |
| 285 | 0x3aab0c | (unique, 0x1000022c, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x1000022c, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 286 | 0x3aab10 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 287 | 0x3aab10 | (stack, 0xffffffffffffffb4, 4) = subpiece((unique, 0x10000230, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000230, 8), (const, 0x4, 4) | inferred |
| 288 | 0x3aab10 | (unique, 0x10000258, 4) = piece((unique, 0x74700, 1), (stack, 0xffffffffffffffb0, 3)) | (unique, 0x10000258, 4) | (unique, 0x74700, 1), (stack, 0xffffffffffffffb0, 3) | inferred |
| 289 | 0x3aab10 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 290 | 0x3aab10 | (stack, 0xffffffffffffffb0, 4) = cast((unique, 0x10000258, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x10000258, 4) | inferred |
| 291 | 0x3aab14 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 292 | 0x3aab14 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x110, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x110, 4) | inferred |
| 293 | 0x3aab14 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x110, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x110, 4) | inferred |
| 294 | 0x3aab14 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x110, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x110, 4) | inferred |
| 295 | 0x3aab14 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x110, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x110, 4) | inferred |
| 296 | 0x3aab14 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x110, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x110, 4) | inferred |
| 297 | 0x3aab14 | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0x110, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0x110, 4) | inferred |
| 298 | 0x3aab14 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x110, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x110, 4) | inferred |
| 299 | 0x3aab14 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x110, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x110, 4) | inferred |
| 300 | 0x3aab18 | (unique, 0x1000025c, 8) = (unique, 0x10000090, 8) + (const, 0x28, 8) | (unique, 0x1000025c, 8) | (unique, 0x10000090, 8), (const, 0x28, 8) | exact |
| 301 | 0x3aab18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 302 | 0x3aab18 | (stack, 0xffffffffffffffa8, 1) = phi((stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1) | inferred |
| 303 | 0x3aab18 | (stack, 0xffffffffffffffa9, 1) = phi((stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1) | inferred |
| 304 | 0x3aab18 | (stack, 0xffffffffffffffaa, 1) = phi((stack, 0xffffffffffffffaa, 1), (stack, 0xffffffffffffffaa, 1)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (stack, 0xffffffffffffffaa, 1) | inferred |
| 305 | 0x3aab18 | (stack, 0xffffffffffffffab, 1) = phi((stack, 0xffffffffffffffab, 1), (stack, 0xffffffffffffffab, 1)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (stack, 0xffffffffffffffab, 1) | inferred |
| 306 | 0x3aab18 | (stack, 0xffffffffffffffac, 1) = phi((stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1) | inferred |
| 307 | 0x3aab18 | (stack, 0xffffffffffffffad, 1) = phi((stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffad, 1)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffad, 1) | inferred |
| 308 | 0x3aab18 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 309 | 0x3aab18 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 310 | 0x3aab18 | (unique, 0xc200, 8) = cast((unique, 0x1000025c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025c, 8) | inferred |
| 311 | 0x3aab20 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 312 | 0x3aab24 | if ((register, 0x108, 1)) goto (ram, 0x3aab40, 1) |  | (ram, 0x3aab40, 1), (register, 0x108, 1) | inferred |
| 313 | 0x3aab3c | return  |  | (const, 0x0, 8) | inferred |
| 314 | 0x3aab40 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 315 | 0x3aab40 | return  |  | (const, 0x1, 4) | inferred |
| 316 | 0x3aab40 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x9d, 4) | inferred |
| 317 | 0x3aab40 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x9d, 4) | inferred |
| 318 | 0x3aab40 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x9d, 4) | inferred |
| 319 | 0x3aab40 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x9d, 4) | inferred |
| 320 | 0x3aab40 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x9d, 4) | inferred |
| 321 | 0x3aab40 | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0x9d, 4) | inferred |
| 322 | 0x3aab40 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x9d, 4) | inferred |
| 323 | 0x3aab40 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x9d, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined1 | local | 0 | 0 | 0 |
| -87 | local_57 | undefined1 | local | 0 | 0 | 0 |
| -86 | local_56 | undefined1 | local | 0 | 0 | 0 |
| -85 | local_55 | undefined1 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined1 | local | 0 | 0 | 0 |
| -83 | local_53 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x3aa860\n0x3aa898"]
    BB1["Block 1\n0x3aa8cc\n0x3aa8e0"]
    BB2["Block 2\n0x3aaa38\n0x3aaa3c"]
    BB3["Block 3\n0x3aa8e4\n0x3aa960"]
    BB4["Block 4\n0x3aa89c\n0x3aa8a0"]
    BB5["Block 5\n0x3aa964\n0x3aa99c"]
    BB6["Block 6\n0x3aa9a0\n0x3aa9a8"]
    BB7["Block 7\n0x3aa9c4\n0x3aaa34"]
    BB8["Block 8\n0x3aa9ac\n0x3aa9b4"]
    BB9["Block 9\n0x3aa8a4\n0x3aa8a8"]
    BB10["Block 10\n0x3aa9b8\n0x3aa9c0"]
    BB11["Block 11\n0x3aa8ac\n0x3aa8b0"]
    BB12["Block 12\n0x3aa8b4\n0x3aa8bc"]
    BB13["Block 13\n0x3aaa4c\n0x3aaab8"]
    BB14["Block 14\n0x3aaabc\n0x3aaad8"]
    BB15["Block 15\n0x3aaadc\n0x3aaadc"]
    BB16["Block 16\n0x3aaae0\n0x3aab14"]
    BB17["Block 17\n0x3aa8c0\n0x3aa8c8"]
    BB18["Block 18\n0x3aaa40\n0x3aaa48"]
    BB19["Block 19\n0x3aab18\n0x3aab24"]
    BB20["Block 20\n0x3aab40\n0x3aab40"]
    BB21["Block 21\n0x3aab28\n0x3aab3c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB18
    BB3 -->|"fallthrough"| BB15
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB15
    BB8 -->|"fallthrough"| BB18
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB18
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3aa860 | 0x3aa898 | 0 | 2 |
| 1 | 0x3aa8cc | 0x3aa8e0 | 1 | 2 |
| 2 | 0x3aaa38 | 0x3aaa3c | 1 | 1 |
| 3 | 0x3aa8e4 | 0x3aa960 | 1 | 1 |
| 4 | 0x3aa89c | 0x3aa8a0 | 1 | 2 |
| 5 | 0x3aa964 | 0x3aa99c | 1 | 2 |
| 6 | 0x3aa9a0 | 0x3aa9a8 | 1 | 2 |
| 7 | 0x3aa9c4 | 0x3aaa34 | 2 | 1 |
| 8 | 0x3aa9ac | 0x3aa9b4 | 1 | 1 |
| 9 | 0x3aa8a4 | 0x3aa8a8 | 1 | 2 |
| 10 | 0x3aa9b8 | 0x3aa9c0 | 1 | 1 |
| 11 | 0x3aa8ac | 0x3aa8b0 | 1 | 2 |
| 12 | 0x3aa8b4 | 0x3aa8bc | 1 | 2 |
| 13 | 0x3aaa4c | 0x3aaab8 | 1 | 2 |
| 14 | 0x3aaabc | 0x3aaad8 | 1 | 1 |
| 15 | 0x3aaadc | 0x3aaadc | 3 | 1 |
| 16 | 0x3aaae0 | 0x3aab14 | 2 | 1 |
| 17 | 0x3aa8c0 | 0x3aa8c8 | 2 | 1 |
| 18 | 0x3aaa40 | 0x3aaa48 | 4 | 1 |
| 19 | 0x3aab18 | 0x3aab24 | 2 | 2 |
| 20 | 0x3aab40 | 0x3aab40 | 1 | 0 |
| 21 | 0x3aab28 | 0x3aab3c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x3aa860\n0x3aa89b"]
    BB1["Block 1\n0x3aa89c\n0x3aa8a3"]
    BB2["Block 2\n0x3aa8a4\n0x3aa8ab"]
    BB3["Block 3\n0x3aa8ac\n0x3aa8b3"]
    BB4["Block 4\n0x3aa8b4\n0x3aa8bf"]
    BB5["Block 5\n0x3aa8c0\n0x3aa8cb"]
    BB6["Block 6\n0x3aa8cc\n0x3aa8e3"]
    BB7["Block 7\n0x3aa8e4\n0x3aa963"]
    BB8["Block 8\n0x3aa964\n0x3aa99f"]
    BB9["Block 9\n0x3aa9a0\n0x3aa9ab"]
    BB10["Block 10\n0x3aa9ac\n0x3aa9b7"]
    BB11["Block 11\n0x3aa9b8\n0x3aa9c3"]
    BB12["Block 12\n0x3aa9c4\n0x3aaa37"]
    BB13["Block 13\n0x3aaa38\n0x3aaa3f"]
    BB14["Block 14\n0x3aaa40\n0x3aaa4b"]
    BB15["Block 15\n0x3aaa4c\n0x3aaabb"]
    BB16["Block 16\n0x3aaabc\n0x3aaadb"]
    BB17["Block 17\n0x3aaadc\n0x3aaadf"]
    BB18["Block 18\n0x3aaae0\n0x3aab17"]
    BB19["Block 19\n0x3aab18\n0x3aab27"]
    BB20["Block 20\n0x3aab28\n0x3aab3f"]
    BB21["Block 21\n0x3aab40\n0x3aab43"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB14
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB17
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3aa860 | 0x3aa89b | 15 |
| 1 | 0x3aa89c | 0x3aa8a3 | 2 |
| 2 | 0x3aa8a4 | 0x3aa8ab | 2 |
| 3 | 0x3aa8ac | 0x3aa8b3 | 2 |
| 4 | 0x3aa8b4 | 0x3aa8bf | 3 |
| 5 | 0x3aa8c0 | 0x3aa8cb | 3 |
| 6 | 0x3aa8cc | 0x3aa8e3 | 6 |
| 7 | 0x3aa8e4 | 0x3aa963 | 32 |
| 8 | 0x3aa964 | 0x3aa99f | 15 |
| 9 | 0x3aa9a0 | 0x3aa9ab | 3 |
| 10 | 0x3aa9ac | 0x3aa9b7 | 3 |
| 11 | 0x3aa9b8 | 0x3aa9c3 | 3 |
| 12 | 0x3aa9c4 | 0x3aaa37 | 29 |
| 13 | 0x3aaa38 | 0x3aaa3f | 2 |
| 14 | 0x3aaa40 | 0x3aaa4b | 3 |
| 15 | 0x3aaa4c | 0x3aaabb | 28 |
| 16 | 0x3aaabc | 0x3aaadb | 8 |
| 17 | 0x3aaadc | 0x3aaadf | 1 |
| 18 | 0x3aaae0 | 0x3aab17 | 14 |
| 19 | 0x3aab18 | 0x3aab27 | 4 |
| 20 | 0x3aab28 | 0x3aab3f | 6 |
| 21 | 0x3aab40 | 0x3aab43 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 6 | 8 |
| 4 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 0 | 15 |
| 0 | 16 |
| 11 | 17 |
| 0 | 18 |
| 0 | 19 |
| 19 | 20 |
| 19 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | trans_alpha | typedef png_const_bytep png_byte * |
| parameter | tran | typedef png_const_color_16p png_color... |
| parameter | num_trans | int |
| parameter | color_type | int |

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
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32aa50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| call_arg | callee: (ram, 0x321e90, 8) |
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
    png_write_tRNS["png_write_tRNS"]
    png_write_tRNS_caller["png_write_tRNS"]
    png_write_tRNS_caller --> png_write_tRNS
    None_callee[""]
    png_write_tRNS -->|"call"| None_callee
    png_write_data_callee["png_write_data"]
    png_write_tRNS -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_tRNS -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_tRNS -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_tRNS -->|"call"| png_write_data_callee
    png_write_data_callee["png_write_data"]
    png_write_tRNS -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_tRNS -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_tRNS -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_tRNS -->|"call"| png_write_data_callee
    png_app_warning_callee["png_app_warning"]
    png_write_tRNS -->|"call"| png_app_warning_callee
    png_write_data_callee["png_write_data"]
    png_write_tRNS -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_tRNS -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_tRNS -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_tRNS -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_tRNS -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_tRNS -->|"call"| png_write_data_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_write_tRNS -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_tRNS` | `—` | `0x31e950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3aa878` | No | No |  |
| `png_write_data` | `—` | `0x32d890` | `0x3aa91c` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3aa928` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3aa938` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3aa950` | No | Yes | png_write_data |
| `png_write_data` | `—` | `0x32d890` | `0x3aa9f0` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3aa9fc` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3aaa0c` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3aaa24` | No | Yes | png_write_data |
| `png_app_warning` | `—` | `0x321e90` | `0x3aaa44` | No | Yes | png_app_warning |
| `png_write_data` | `—` | `0x32d890` | `0x3aaa90` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3aaa9c` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3aaaac` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3aaacc` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3aaadc` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3aab14` | No | Yes | png_write_data |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3aab40` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940558` | — | — | DATA | No | Yes |
| `0x31e95c` | png_write_tRNS | — | COMPUTED_CALL | Yes | Yes |
| `0x86a890` | — | — | INDIRECTION | No | Yes |
| `0x896bc8` | — | — | DATA | No | Yes |
