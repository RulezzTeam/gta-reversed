# Function: `png_write_bKGD`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3aab44` |
| **Signature** | `void png_write_bKGD(png_structrp png_ptr, png_const_color_16p back, int color_type)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 170 |
| **Body Range** | `0x3aab44` .. `0x3aadeb` |

## Function Metadata

**Comment:**

pngwutil.c:1416
DWARF DIE: 18eebe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3aab44
 * Signature: void png_write_bKGD(png_structrp png_ptr, png_const_color_16p back, int color_type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: png_byte[8] | png_byte[8
 * TYPE: ushort | ushort
 * TYPE: long | long
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_color_16p png_color_16 * | typedef png_const_color_16p png_color_16
 * TYPE: int | int
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 */

/* pngwutil.c:1416
   DWARF DIE: 18eebe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_bKGD(png_structrp png_ptr,png_const_color_16p back,int color_type)

{
  png_uint_32 pVar1;
  byte bVar2;
  ushort uVar3;
  long lVar4;
  png_byte apVar5 [8];
  char *warning_message;
  png_size_t length;
  byte local_48;
  byte local_47;
  char local_46;
  byte local_45;
  char local_44;
  byte local_43;
  png_byte local_40 [8];
  long local_38;
  
                    /* Unresolved local var: png_byte[6] buf@[DW_OP_breg31(sp): +8] */
                    /* Begin: inline void png_write_complete_chunk(png_structrp png_ptr, png_uint_32
                       chunk_name, png_const_bytep data, png_size_t length)
                       Begin: inline void png_write_chunk_header(png_structrp png_ptr, png_uint_32
                       chunk_name, png_uint_32 length)
                       Unresolved local var: png_byte[8] buf@[DW_OP_breg31(sp): +16] */
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (color_type == 3) {
    if ((png_ptr->num_palette == 0) && ((png_ptr->mng_features_permitted & 1) != 0)) {
      bVar2 = back->index;
    }
    else {
      bVar2 = back->index;
      if (png_ptr->num_palette <= (ushort)bVar2) {
        warning_message = "Invalid background palette index";
        goto LAB_003aad04;
      }
    }
                    /* Begin: inline void png_write_complete_chunk(png_structrp png_ptr, png_uint_32
                       chunk_name, png_const_bytep data, png_size_t length)
                       Begin: inline void png_write_chunk_header(png_structrp png_ptr, png_uint_32
                       chunk_name, png_uint_32 length)
                       Unresolved local var: png_byte[8] buf@[DW_OP_breg31(sp): +16]
                       Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    png_ptr->io_state = 0x22;
    local_40[0] = '\0';
    local_40[1] = '\0';
    local_40[2] = '\0';
    local_40[3] = '\x01';
    local_40[4] = 'b';
    local_40[5] = 'K';
    local_40[6] = 'G';
    local_40[7] = 'D';
    local_48 = bVar2;
    png_write_data(png_ptr,local_40,8);
    png_ptr->chunk_name = 0x624b4744;
    png_reset_crc(png_ptr);
    png_calculate_crc(png_ptr,local_40 + 4,4);
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
    png_ptr->io_state = 0x42;
    png_write_data(png_ptr,&local_48,1);
    length = 1;
LAB_003aad84:
    png_calculate_crc(png_ptr,&local_48,length);
    apVar5 = local_40;
                    /* Begin: inline void png_write_chunk_end(png_structrp png_ptr)
                       Unresolved local var: png_byte[4] buf@[DW_OP_breg31(sp): +16] */
    pVar1 = png_ptr->crc;
    png_ptr->io_state = 0x82;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    local_40[1] = (char)(pVar1 >> 0x10);
    local_40[0] = (char)(pVar1 >> 0x18);
    local_40[2] = (char)(pVar1 >> 8);
    local_40._4_4_ = apVar5._4_4_;
    local_40[3] = (char)pVar1;
    png_write_data(png_ptr,local_40,4);
  }
  else {
    if (((uint)color_type >> 1 & 1) == 0) {
      uVar3 = back->gray;
      if ((int)(uint)uVar3 < 1 << (ulong)(png_ptr->bit_depth & 0x1f)) {
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
                    /* Begin: inline void png_save_uint_16(png_bytep buf, uint i) */
        local_48 = (byte)(uVar3 >> 8);
        local_47 = (undefined1)uVar3;
        png_ptr->io_state = 0x22;
        local_40[0] = '\0';
        local_40[1] = '\0';
        local_40[2] = '\0';
        local_40[3] = '\x02';
        local_40[4] = 'b';
        local_40[5] = 'K';
        local_40[6] = 'G';
        local_40[7] = 'D';
        png_write_data(png_ptr,local_40,8);
        png_ptr->chunk_name = 0x624b4744;
        png_reset_crc(png_ptr);
        png_calculate_crc(png_ptr,local_40 + 4,4);
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
        png_ptr->io_state = 0x42;
        png_write_data(png_ptr,&local_48,2);
        length = 2;
        goto LAB_003aad84;
      }
      warning_message = "Ignoring attempt to write bKGD chunk out-of-range for bit_depth";
    }
    else {
                    /* Begin: inline void png_save_uint_16(png_bytep buf, uint i) */
      local_48 = (byte)(back->red >> 8);
      local_47 = (undefined1)back->red;
                    /* Begin: inline void png_save_uint_16(png_bytep buf, uint i) */
      local_46 = (char)(back->green >> 8);
      local_45 = (undefined1)back->green;
                    /* Begin: inline void png_save_uint_16(png_bytep buf, uint i) */
      local_44 = (char)(back->blue >> 8);
      local_43 = (undefined1)back->blue;
      if ((png_ptr->bit_depth != '\b') || ((local_46 == '\0' && local_48 == 0) && local_44 == '\0'))
      {
                    /* Begin: inline void png_write_complete_chunk(png_structrp png_ptr, png_uint_32
                       chunk_name, png_const_bytep data, png_size_t length)
                       Begin: inline void png_write_chunk_header(png_structrp png_ptr, png_uint_32
                       chunk_name, png_uint_32 length)
                       Unresolved local var: png_byte[8] buf@[DW_OP_breg31(sp): +16]
                       Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
        png_ptr->io_state = 0x22;
        local_40[0] = '\0';
        local_40[1] = '\0';
        local_40[2] = '\0';
        local_40[3] = '\x06';
        local_40[4] = 'b';
        local_40[5] = 'K';
        local_40[6] = 'G';
        local_40[7] = 'D';
        png_write_data(png_ptr,local_40,8);
        png_ptr->chunk_name = 0x624b4744;
        png_reset_crc(png_ptr);
        png_calculate_crc(png_ptr,local_40 + 4,4);
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
        png_ptr->io_state = 0x42;
        png_write_data(png_ptr,&local_48,6);
        length = 6;
        goto LAB_003aad84;
      }
      warning_message = "Ignoring attempt to write 16-bit bKGD chunk when bit_depth is 8";
    }
LAB_003aad04:
    png_warning(png_ptr,warning_message);
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3aab58` | **CALLOTHER** | `(unique, 0x10000090, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3aab5c` | **INT_ADD** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000090, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3aab5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3aab5c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000023c, 8)` | Type cast without changing bit representation |
| 4 | `0x3aab68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 5 | `0x3aab74` | **CBRANCH** | `` | `(ram, 0x3aaba0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3aab78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x3aab78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x290, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3aab7c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 9 | `0x3aab7c` | **CBRANCH** | `` | `(ram, 0x3aab88, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3aab80` | **LOAD** | `(unique, 0x1000021b, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x3aab80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3aab84` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ec, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x3aab84` | **CBRANCH** | `` | `(ram, 0x3aad10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3aab84` | **INT_AND** | `(unique, 0x100000ec, 1)` | `(unique, 0x1000021b, 4), (const, 0x1, 4)` | Bitwise AND |
| 15 | `0x3aab88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000113, 8)` | Load value from memory address |
| 16 | `0x3aab88` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3aab8c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (register, 0x4040, 2)` | Unsigned integer less-than-or-equal (<=) |
| 18 | `0x3aab8c` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x3aab90` | **CBRANCH** | `` | `(ram, 0x3aad14, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3aab98` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8186d4, 8)` | Direct copy/assignment of a value |
| 21 | `0x3aab9c` | **BRANCH** | `` | `(ram, 0x3aad04, 1)` | Unconditional jump to target address |
| 22 | `0x3aaba0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000244, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x3aaba0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 24 | `0x3aaba0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x3aaba0` | **CBRANCH** | `` | `(ram, 0x3aac38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3aaba0` | **CAST** | `(unique, 0x10000244, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 27 | `0x3aaba4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x3aaba4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3aaba8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x3aaba8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3aabb0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 32 | `0x3aabb0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x3aabb0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 34 | `0x3aabb0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x3aabb4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 36 | `0x3aabb8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000248, 4), (unique, 0x4f200, 4)` | Signed integer less-than (<) |
| 37 | `0x3aabb8` | **CBRANCH** | `` | `(ram, 0x3aacfc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3aabb8` | **CAST** | `(unique, 0x10000248, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 39 | `0x3aabd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3aabe0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000021f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x3aabe0` | **INT_RIGHT** | `(unique, 0x1000021f, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x3aabe4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x3aabe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 44 | `0x3aabe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3aabec` | **PIECE** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1)` | Concatenate two values into a larger one |
| 46 | `0x3aabec` | **PIECE** | `(stack, 0xffffffffffffffc5, 3)` | `(stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1)` | Concatenate two values into a larger one |
| 47 | `0x3aabec` | **PIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1)` | Concatenate two values into a larger one |
| 48 | `0x3aabec` | **PIECE** | `(stack, 0xffffffffffffffc3, 5)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1)` | Concatenate two values into a larger one |
| 49 | `0x3aabec` | **PIECE** | `(stack, 0xffffffffffffffc2, 6)` | `(stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1)` | Concatenate two values into a larger one |
| 50 | `0x3aabec` | **PIECE** | `(stack, 0xffffffffffffffc1, 7)` | `(stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1)` | Concatenate two values into a larger one |
| 51 | `0x3aabec` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1)` | Concatenate two values into a larger one |
| 52 | `0x3aabec` | **COPY** | `(stack, 0xffffffffffffffc0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x3aabec` | **COPY** | `(stack, 0xffffffffffffffc1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x3aabec` | **COPY** | `(stack, 0xffffffffffffffc2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 55 | `0x3aabec` | **COPY** | `(stack, 0xffffffffffffffc3, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 56 | `0x3aabec` | **COPY** | `(stack, 0xffffffffffffffc4, 1)` | `(const, 0x62, 1)` | Direct copy/assignment of a value |
| 57 | `0x3aabec` | **COPY** | `(stack, 0xffffffffffffffc5, 1)` | `(const, 0x4b, 1)` | Direct copy/assignment of a value |
| 58 | `0x3aabec` | **COPY** | `(stack, 0xffffffffffffffc6, 1)` | `(const, 0x47, 1)` | Direct copy/assignment of a value |
| 59 | `0x3aabec` | **COPY** | `(stack, 0xffffffffffffffc7, 1)` | `(const, 0x44, 1)` | Direct copy/assignment of a value |
| 60 | `0x3aabf0` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3aabf0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000013b, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3aabf4` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 63 | `0x3aabf4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(unique, 0x74700, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3aabf4` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(unique, 0x74700, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3aabf4` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3aabf4` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3aabf4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3aabf4` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3aabf4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3aabf4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3aabfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x624b4744, 4)` | Store value to memory address |
| 72 | `0x3aabfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3aac00` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 74 | `0x3aac00` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3aac00` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3aac00` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3aac00` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3aac00` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3aac00` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3aac00` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3aac00` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3aac10` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 83 | `0x3aac10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3aac10` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3aac10` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3aac10` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3aac10` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3aac10` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3aac10` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3aac10` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3aac18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3aac24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 93 | `0x3aac24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3aac28` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 95 | `0x3aac28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3aac28` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3aac28` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3aac28` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3aac28` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3aac28` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3aac28` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3aac28` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3aac30` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 104 | `0x3aac34` | **BRANCH** | `` | `(ram, 0x3aad84, 1)` | Unconditional jump to target address |
| 105 | `0x3aac38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 106 | `0x3aac38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3aac3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x3aac3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3aac44` | **SUBPIECE** | `(unique, 0x100000ef, 1)` | `(unique, 0x10000221, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x3aac44` | **INT_RIGHT** | `(unique, 0x10000221, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 111 | `0x3aac48` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x3aac4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 113 | `0x3aac4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3aac50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 115 | `0x3aac58` | **SUBPIECE** | `(unique, 0x100000f0, 1)` | `(unique, 0x10000223, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x3aac58` | **INT_RIGHT** | `(unique, 0x10000223, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 117 | `0x3aac5c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x3aac60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 119 | `0x3aac60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3aac68` | **SUBPIECE** | `(unique, 0x100000f1, 1)` | `(unique, 0x10000225, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x3aac68` | **INT_RIGHT** | `(unique, 0x10000225, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 122 | `0x3aac6c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x3aac70` | **CBRANCH** | `` | `(ram, 0x3aac8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x3aac7c` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x100000f2, 1), (unique, 0x100000f3, 1)` | Boolean AND |
| 125 | `0x3aac7c` | **CBRANCH** | `` | `(ram, 0x3aac8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 126 | `0x3aac7c` | **BOOL_AND** | `(unique, 0x100000f2, 1)` | `(unique, 0x100000f7, 1), (unique, 0x100000f8, 1)` | Boolean AND |
| 127 | `0x3aac7c` | **INT_EQUAL** | `(unique, 0x100000f3, 1)` | `(unique, 0x100000f1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 128 | `0x3aac7c` | **INT_EQUAL** | `(unique, 0x100000f7, 1)` | `(unique, 0x100000f0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 129 | `0x3aac7c` | **INT_EQUAL** | `(unique, 0x100000f8, 1)` | `(unique, 0x100000ef, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 130 | `0x3aac84` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x8186f5, 8)` | Direct copy/assignment of a value |
| 131 | `0x3aac88` | **BRANCH** | `` | `(ram, 0x3aad04, 1)` | Unconditional jump to target address |
| 132 | `0x3aaca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3aacac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 134 | `0x3aacac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3aacb0` | **PIECE** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1)` | Concatenate two values into a larger one |
| 136 | `0x3aacb0` | **PIECE** | `(stack, 0xffffffffffffffc5, 3)` | `(stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1)` | Concatenate two values into a larger one |
| 137 | `0x3aacb0` | **PIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1)` | Concatenate two values into a larger one |
| 138 | `0x3aacb0` | **PIECE** | `(stack, 0xffffffffffffffc3, 5)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1)` | Concatenate two values into a larger one |
| 139 | `0x3aacb0` | **PIECE** | `(stack, 0xffffffffffffffc2, 6)` | `(stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1)` | Concatenate two values into a larger one |
| 140 | `0x3aacb0` | **PIECE** | `(stack, 0xffffffffffffffc1, 7)` | `(stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1)` | Concatenate two values into a larger one |
| 141 | `0x3aacb0` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1)` | Concatenate two values into a larger one |
| 142 | `0x3aacb0` | **COPY** | `(stack, 0xffffffffffffffc0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 143 | `0x3aacb0` | **COPY** | `(stack, 0xffffffffffffffc1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 144 | `0x3aacb0` | **COPY** | `(stack, 0xffffffffffffffc2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 145 | `0x3aacb0` | **COPY** | `(stack, 0xffffffffffffffc3, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 146 | `0x3aacb0` | **COPY** | `(stack, 0xffffffffffffffc4, 1)` | `(const, 0x62, 1)` | Direct copy/assignment of a value |
| 147 | `0x3aacb0` | **COPY** | `(stack, 0xffffffffffffffc5, 1)` | `(const, 0x4b, 1)` | Direct copy/assignment of a value |
| 148 | `0x3aacb0` | **COPY** | `(stack, 0xffffffffffffffc6, 1)` | `(const, 0x47, 1)` | Direct copy/assignment of a value |
| 149 | `0x3aacb0` | **COPY** | `(stack, 0xffffffffffffffc7, 1)` | `(const, 0x44, 1)` | Direct copy/assignment of a value |
| 150 | `0x3aacb4` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3aacb4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000193, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x3aacb8` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 153 | `0x3aacb8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(unique, 0x100000ef, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3aacb8` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(unique, 0x74700, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3aacb8` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(unique, 0x100000f0, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3aacb8` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(unique, 0x74700, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3aacb8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(unique, 0x100000f1, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3aacb8` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(unique, 0x74700, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3aacb8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3aacb8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3aacc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x624b4744, 4)` | Store value to memory address |
| 162 | `0x3aacc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3aacc4` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 164 | `0x3aacc4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3aacc4` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3aacc4` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3aacc4` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3aacc4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3aacc4` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3aacc4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3aacc4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3aacd4` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 173 | `0x3aacd4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3aacd4` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3aacd4` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3aacd4` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3aacd4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3aacd4` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3aacd4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3aacd4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3aacdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x3aace8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 183 | `0x3aace8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x3aacec` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 185 | `0x3aacec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3aacec` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3aacec` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3aacec` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3aacec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3aacec` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3aacec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3aacec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3aacf4` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 194 | `0x3aacf8` | **BRANCH** | `` | `(ram, 0x3aad84, 1)` | Unconditional jump to target address |
| 195 | `0x3aad00` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x818735, 8)` | Direct copy/assignment of a value |
| 196 | `0x3aad04` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x3aad04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x3aad04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x3aad04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3aad04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3aad04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x3aad04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x3aad08` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 204 | `0x3aad08` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3aad08` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3aad08` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3aad08` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3aad08` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3aad08` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3aad08` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3aad08` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3aad0c` | **BRANCH** | `` | `(ram, 0x3aadc4, 1)` | Unconditional jump to target address |
| 213 | `0x3aad10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8)` | Load value from memory address |
| 214 | `0x3aad10` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x3aad14` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3aad2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x3aad38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 218 | `0x3aad38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x3aad3c` | **PIECE** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1)` | Concatenate two values into a larger one |
| 220 | `0x3aad3c` | **PIECE** | `(stack, 0xffffffffffffffc5, 3)` | `(stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1)` | Concatenate two values into a larger one |
| 221 | `0x3aad3c` | **PIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1)` | Concatenate two values into a larger one |
| 222 | `0x3aad3c` | **PIECE** | `(stack, 0xffffffffffffffc3, 5)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1)` | Concatenate two values into a larger one |
| 223 | `0x3aad3c` | **PIECE** | `(stack, 0xffffffffffffffc2, 6)` | `(stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1)` | Concatenate two values into a larger one |
| 224 | `0x3aad3c` | **PIECE** | `(stack, 0xffffffffffffffc1, 7)` | `(stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1)` | Concatenate two values into a larger one |
| 225 | `0x3aad3c` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1)` | Concatenate two values into a larger one |
| 226 | `0x3aad3c` | **COPY** | `(stack, 0xffffffffffffffc0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 227 | `0x3aad3c` | **COPY** | `(stack, 0xffffffffffffffc1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 228 | `0x3aad3c` | **COPY** | `(stack, 0xffffffffffffffc2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 229 | `0x3aad3c` | **COPY** | `(stack, 0xffffffffffffffc3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 230 | `0x3aad3c` | **COPY** | `(stack, 0xffffffffffffffc4, 1)` | `(const, 0x62, 1)` | Direct copy/assignment of a value |
| 231 | `0x3aad3c` | **COPY** | `(stack, 0xffffffffffffffc5, 1)` | `(const, 0x4b, 1)` | Direct copy/assignment of a value |
| 232 | `0x3aad3c` | **COPY** | `(stack, 0xffffffffffffffc6, 1)` | `(const, 0x47, 1)` | Direct copy/assignment of a value |
| 233 | `0x3aad3c` | **COPY** | `(stack, 0xffffffffffffffc7, 1)` | `(const, 0x44, 1)` | Direct copy/assignment of a value |
| 234 | `0x3aad40` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x3aad40` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001d3, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x3aad44` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 237 | `0x3aad44` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(unique, 0x1000023b, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3aad44` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3aad44` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3aad44` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3aad44` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3aad44` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3aad44` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3aad44` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x3aad44` | **COPY** | `(unique, 0x1000023b, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 246 | `0x3aad4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x624b4744, 4)` | Store value to memory address |
| 247 | `0x3aad4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x3aad50` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 249 | `0x3aad50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3aad50` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3aad50` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3aad50` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3aad50` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3aad50` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3aad50` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3aad50` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3aad60` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 258 | `0x3aad60` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3aad60` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3aad60` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3aad60` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3aad60` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3aad60` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3aad60` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3aad60` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3aad68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x3aad74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 268 | `0x3aad74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3aad78` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 270 | `0x3aad78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3aad78` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3aad78` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3aad78` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3aad78` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3aad78` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3aad78` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3aad78` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3aad80` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 279 | `0x3aad84` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x3aad84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x3aad84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x3aad84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x3aad84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x3aad84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x3aad84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x3aad84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x3aad84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x3aad84` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x3aad88` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 290 | `0x3aad88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x3aad88` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x3aad88` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3aad88` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x3aad88` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3aad88` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3aad88` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x3aad88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x3aad88` | **COPY** | `(unique, 0x10000233, 8)` | `(stack, 0xffffffffffffffc0, 8)` | Direct copy/assignment of a value |
| 299 | `0x3aad8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 300 | `0x3aad8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x3aad94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4)` | Store value to memory address |
| 302 | `0x3aad94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x3aad98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x3aadb0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000227, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 305 | `0x3aadb0` | **INT_RIGHT** | `(unique, 0x10000227, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 306 | `0x3aadb4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000022b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 307 | `0x3aadb4` | **PIECE** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc0, 1)` | Concatenate two values into a larger one |
| 308 | `0x3aadb4` | **INT_RIGHT** | `(unique, 0x1000022b, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 309 | `0x3aadb4` | **COPY** | `(stack, 0xffffffffffffffc1, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 310 | `0x3aadb4` | **COPY** | `(stack, 0xffffffffffffffc0, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 311 | `0x3aadb8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000022f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 312 | `0x3aadb8` | **PIECE** | `(stack, 0xffffffffffffffc0, 3)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc0, 2)` | Concatenate two values into a larger one |
| 313 | `0x3aadb8` | **INT_RIGHT** | `(unique, 0x1000022f, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 314 | `0x3aadb8` | **COPY** | `(stack, 0xffffffffffffffc2, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 315 | `0x3aadbc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 316 | `0x3aadbc` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000233, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 317 | `0x3aadbc` | **PIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc0, 3)` | Concatenate two values into a larger one |
| 318 | `0x3aadbc` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 319 | `0x3aadbc` | **COPY** | `(stack, 0xffffffffffffffc3, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 320 | `0x3aadc0` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 321 | `0x3aadc0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3aadc0` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3aadc0` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3aadc0` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3aadc0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x3aadc0` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3aadc0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3aadc0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3aadc4` | **INT_ADD** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000090, 8), (const, 0x28, 8)` | Integer addition |
| 330 | `0x3aadc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 331 | `0x3aadc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x3aadc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x3aadc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x3aadc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x3aadc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x3aadc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x3aadc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x3aadc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x3aadc4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000024c, 8)` | Type cast without changing bit representation |
| 340 | `0x3aadcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 341 | `0x3aadd0` | **CBRANCH** | `` | `(ram, 0x3aade8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 342 | `0x3aade4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 343 | `0x3aade8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 344 | `0x3aade8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 345 | `0x3aade8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x3aade8` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x3aade8` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x3aade8` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x3aade8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x3aade8` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x3aade8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x3aade8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_AND | Boolean AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_47 | (unique, 0x74700, 1) | ? | — | 628 | 1108 | 480 |
| local_47 | (unique, 0x74700, 1) | ? | — | 630 | 1121 | 491 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1112 | 1121 | 9 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1108 | 1109 | 1 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1109 | 1110 | 1 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1110 | 1111 | 1 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1111 | 1120 | 9 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1104 | 1105 | 1 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1105 | 1106 | 1 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1106 | 1107 | 1 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1107 | 1120 | 13 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1118 | 1121 | 3 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1118 | 1122 | 4 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1112 | 1113 | 1 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1113 | 1114 | 1 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1114 | 1115 | 1 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1115 | 1120 | 5 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1116 | 1120 | 4 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1116 | 1117 | 1 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1117 | 1122 | 5 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1119 | 1122 | 3 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 1119 | 1119 | 0 |
| local_46 | (unique, 0x100000f0, 1) | ? | — | 1070 | 1140 | 70 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1127 | 1140 | 13 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1127 | 1128 | 1 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1128 | 1129 | 1 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1129 | 1130 | 1 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1130 | 1139 | 9 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1123 | 1124 | 1 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1124 | 1125 | 1 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1125 | 1126 | 1 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1126 | 1139 | 13 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1137 | 1140 | 3 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1137 | 1141 | 4 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1131 | 1132 | 1 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1132 | 1133 | 1 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1133 | 1134 | 1 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1134 | 1139 | 5 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1135 | 1139 | 4 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1135 | 1136 | 1 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1136 | 1141 | 5 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1138 | 1141 | 3 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1138 | 1138 | 0 |
| local_48 | (unique, 0x74700, 1) | ? | — | 627 | 1089 | 462 |
| local_48 | (unique, 0x100000ef, 1) | ? | — | 1069 | 1102 | 33 |
| local_48 | (unique, 0x1000023b, 1) | ? | — | 1093 | 1455 | 362 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1102 | 1102 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1089 | 1090 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1090 | 1091 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1091 | 1092 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1092 | 1101 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1085 | 1086 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1086 | 1087 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1087 | 1088 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1088 | 1101 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1099 | 1102 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1099 | 1103 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1093 | 1094 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1094 | 1095 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1095 | 1096 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1096 | 1101 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1097 | 1101 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1097 | 1098 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1098 | 1103 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1100 | 1103 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1100 | 1100 | 0 |
| local_43 | (unique, 0x74700, 1) | ? | — | 634 | 1197 | 563 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1184 | 1197 | 13 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1184 | 1185 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1185 | 1186 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1186 | 1187 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1187 | 1196 | 9 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1180 | 1181 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1181 | 1182 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1182 | 1183 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1183 | 1196 | 13 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1194 | 1197 | 3 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1194 | 1198 | 4 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1188 | 1189 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1189 | 1190 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1190 | 1191 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1191 | 1196 | 5 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1192 | 1196 | 4 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1192 | 1193 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1193 | 1198 | 5 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1195 | 1198 | 3 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 1195 | 1195 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1227 | 1227 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1217 | 1405 | 188 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1217 | 1218 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1218 | 1219 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1219 | 1220 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1220 | 1229 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1213 | 1423 | 210 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1213 | 1214 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1214 | 1215 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1215 | 1216 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1216 | 1229 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1227 | 1230 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1221 | 1438 | 217 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1221 | 1222 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1222 | 1223 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1223 | 1224 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1224 | 1229 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1225 | 1229 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1225 | 1454 | 229 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1212 | 1226 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1226 | 1230 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1228 | 1230 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1228 | 1228 | 0 |
| local_45 | (unique, 0x74700, 1) | ? | — | 632 | 1159 | 527 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1146 | 1159 | 13 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1146 | 1147 | 1 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1147 | 1148 | 1 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1148 | 1149 | 1 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1149 | 1158 | 9 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1142 | 1143 | 1 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1143 | 1144 | 1 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1144 | 1145 | 1 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1145 | 1158 | 13 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1156 | 1159 | 3 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1156 | 1160 | 4 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1150 | 1151 | 1 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1151 | 1152 | 1 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1152 | 1153 | 1 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1153 | 1158 | 5 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1154 | 1158 | 4 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1154 | 1155 | 1 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1155 | 1160 | 5 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1157 | 1160 | 3 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1157 | 1157 | 0 |
| local_44 | (unique, 0x100000f1, 1) | ? | — | 1071 | 1178 | 107 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1165 | 1178 | 13 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1165 | 1166 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1166 | 1167 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1167 | 1168 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1168 | 1177 | 9 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1161 | 1162 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1162 | 1163 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1163 | 1164 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1164 | 1177 | 13 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1175 | 1178 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1175 | 1179 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1169 | 1170 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1170 | 1171 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1171 | 1172 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1172 | 1177 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1173 | 1177 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1173 | 1174 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1174 | 1179 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1176 | 1179 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1176 | 1176 | 0 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1061 | 1455 | 394 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 62 | 1061 | 999 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 243 | 1061 | 818 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 254 | 1398 | 1144 |
| lVar4 | (unique, 0x10000090, 8) | ? | — | 27 | 525 | 498 |
| local_38 | (register, 0x4040, 8) | ? | — | 28 | 1245 | 1217 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1235 | 1236 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1236 | 1237 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1237 | 1238 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1238 | 1247 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1231 | 1232 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1232 | 1233 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1233 | 1234 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1234 | 1247 | 13 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1245 | 1248 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1239 | 1240 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1240 | 1241 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1241 | 1242 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1242 | 1247 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1243 | 1247 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1243 | 1244 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1244 | 1248 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 96 | 1248 | 1152 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1246 | 1246 | 0 |
| apVar5 | (unique, 0x10000233, 8) | ? | — | 1209 | 1454 | 245 |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 208 | 1449 | 1241 |
| png_ptr | (register, 0x4000, 8) | ? | — | 86 | 1396 | 1310 |
| back | (register, 0x4008, 8) | ? | — | 1365 | 1386 | 21 |
| color_type | (register, 0x4010, 4) | ? | — | 36 | 1457 | 1421 |
| warning_message | (unique, 0x23700, 8) | ? | — | 79 | 855 | 776 |
| warning_message | (unique, 0x23700, 8) | ? | — | 353 | 855 | 502 |
| warning_message | (register, 0x4008, 8) | ? | — | 86 | 855 | 769 |
| warning_message | (register, 0x4008, 8) | ? | — | 418 | 855 | 437 |
| length | (register, 0x4010, 8) | ? | — | 206 | 879 | 673 |
| length | (register, 0x4010, 8) | ? | — | 203 | 879 | 676 |
| length | (register, 0x4010, 8) | ? | — | 347 | 879 | 532 |
| length | (register, 0x4010, 8) | ? | — | 490 | 879 | 389 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| back | typedef png_const_color_16p png_color_16 * | 1 |
| color_type | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_47 | (stack, 0xffffffffffffffb9, 1) | 0x3aad04 | INDIRECT@0x3aad08 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | 0x3aad84 | INDIRECT@0x3aad88 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | 0x3aadc4 | INDIRECT@0x3aade8 |
| local_46 | (stack, 0xffffffffffffffba, 1) | 0x3aad04 | INDIRECT@0x3aad08 |
| local_46 | (stack, 0xffffffffffffffba, 1) | 0x3aad84 | INDIRECT@0x3aad88 |
| local_46 | (stack, 0xffffffffffffffba, 1) | 0x3aadc4 | INDIRECT@0x3aade8 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x3aad04 | INDIRECT@0x3aad08 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x3aad84 | INDIRECT@0x3aad88 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x3aadc4 | INDIRECT@0x3aade8 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | 0x3aad04 | INDIRECT@0x3aad08 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | 0x3aad84 | INDIRECT@0x3aad88 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | 0x3aadc4 | INDIRECT@0x3aade8 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x3aad84 | INDIRECT@0x3aad88 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x3aadc4 | INDIRECT@0x3aade8 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | 0x3aad04 | INDIRECT@0x3aad08 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | 0x3aad84 | INDIRECT@0x3aad88 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | 0x3aadc4 | INDIRECT@0x3aade8 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x3aad04 | INDIRECT@0x3aad08 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x3aad84 | INDIRECT@0x3aad88 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x3aadc4 | INDIRECT@0x3aade8 |
| bVar2 | (unique, 0x4a100, 1) | 0x3aad14 | COPY@0x3aad44 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3aad84 | INDIRECT@0x3aad88 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3aadc4 | INT_EQUAL@0x3aadcc, INDIRECT@0x3aade8 |
| warning_message | (register, 0x4008, 8) | 0x3aad04 | CALL@0x3aad08 |
| length | (register, 0x4010, 8) | 0x3aad84 | CALL@0x3aad88 |

### SSA Def-Use Graph

Nodes: 189 | Edges: 430

## Decompiler AST

Nodes: 727 | Edges: 726

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3aab44 | — |
| block_1 | BlockNode | B1 | 0x3aaba0 | — |
| block_2 | BlockNode | B2 | 0x3aac38 | — |
| block_3 | BlockNode | B3 | 0x3aac74 | — |
| block_4 | BlockNode | B4 | 0x3aac8c | — |
| block_5 | BlockNode | B5 | 0x3aac80 | — |
| block_6 | BlockNode | B6 | 0x3aaba4 | — |
| block_7 | BlockNode | B7 | 0x3aacfc | — |
| block_8 | BlockNode | B8 | 0x3aabbc | — |
| block_9 | BlockNode | B9 | 0x3aab78 | — |
| block_10 | BlockNode | B10 | 0x3aab80 | — |
| block_11 | BlockNode | B11 | 0x3aad10 | — |
| block_12 | BlockNode | B12 | 0x3aab88 | — |
| block_13 | BlockNode | B13 | 0x3aad14 | — |
| block_14 | BlockNode | B14 | 0x3aad84 | — |
| block_15 | BlockNode | B15 | 0x3aab94 | — |
| block_16 | BlockNode | B16 | 0x3aad04 | — |
| block_17 | BlockNode | B17 | 0x3aadc4 | — |
| block_18 | BlockNode | B18 | 0x3aade8 | — |
| block_19 | BlockNode | B19 | 0x3aadd4 | — |
| stmt_0 | StmtNode | call | 0x3aab58 | 0 |
| expr_1 | ExprNode | (unique, 0x10000090, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3aab5c | 1 |
| expr_3 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000090, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3aab5c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3aab5c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3aab68 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3aab74 | 5 |
| expr_11 | ExprNode | None (ram, 0x3aaba0, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3aab78 | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3aab78 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x290, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3aab7c | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x3aab7c | 9 |
| expr_19 | ExprNode | None (ram, 0x3aab88, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | load | 0x3aab80 | 10 |
| expr_21 | ExprNode | (unique, 0x1000021b, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3aab80 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x410, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3aab84 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ec, 1), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3aab84 | 13 |
| expr_27 | ExprNode | None (ram, 0x3aad10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3aab84 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ec, 1) (unique, 0x1000021b, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | load | 0x3aab88 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000113, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3aab88 | 16 |
| expr_33 | ExprNode | (unique, 0x10000113, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3aab8c | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (register, 0x4040, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x3aab8c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 2) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x3aab90 | 19 |
| expr_39 | ExprNode | None (ram, 0x3aad14, 1), (register, 0x105, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3aab98 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (const, 0x8186d4, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3aab9c | 21 |
| expr_43 | ExprNode | None (ram, 0x3aad04, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3aaba0 | 22 |
| expr_45 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000244, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3aaba0 | 23 |
| expr_47 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3aaba0 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3aaba0 | 25 |
| expr_51 | ExprNode | None (ram, 0x3aac38, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3aaba0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000244, 4) (register, 0x4010, 4) | — | — |
| stmt_54 | StmtNode | load | 0x3aaba4 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3aaba4 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3aaba8 | 29 |
| expr_59 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3aaba8 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3aabb0 | 31 |
| expr_63 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4048, 4), (const, 0x1f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3aabb0 | 32 |
| expr_65 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3aabb0 | 33 |
| expr_67 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3aabb0 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3aabb4 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x3aabb8 | 36 |
| expr_73 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000248, 4), (unique, 0x4f200, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3aabb8 | 37 |
| expr_75 | ExprNode | None (ram, 0x3aacfc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3aabb8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000248, 4) (register, 0x4040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3aabd4 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3aabe0 | 40 |
| expr_81 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000021f, 2), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3aabe0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000021f, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3aabe4 | 42 |
| expr_85 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a500, 2), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | store | 0x3aabe8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3aabe8 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3aabec | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc6, 2) (stack, 0xffffffffffffffc7, 1), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x3aabec | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc5, 3) (stack, 0xffffffffffffffc6, 2), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x3aabec | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc5, 3), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x3aabec | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc3, 5) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x3aabec | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc2, 6) (stack, 0xffffffffffffffc3, 5), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x3aabec | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc1, 7) (stack, 0xffffffffffffffc2, 6), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x3aabec | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc1, 7), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x3aabec | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc0, 1) (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3aabec | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc1, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3aabec | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc2, 1) (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3aabec | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc3, 1) (const, 0x2, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3aabec | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc4, 1) (const, 0x62, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3aabec | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc5, 1) (const, 0x4b, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3aabec | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc6, 1) (const, 0x47, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3aabec | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc7, 1) (const, 0x44, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3aabf0 | 60 |
| expr_121 | ExprNode | (unique, 0x1000013b, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3aabf0 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013b, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | call | 0x3aabf4 | 62 |
| expr_125 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_126 | StmtNode | assignment | 0x3aabf4 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb8, 1) (unique, 0x74700, 1), (const, 0x13b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3aabf4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb9, 1) (unique, 0x74700, 1), (const, 0x13b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3aabf4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x13b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3aabf4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x13b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3aabf4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x13b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3aabf4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x13b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3aabf4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x13b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3aabf4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x13b, 4) | — | — |
| stmt_142 | StmtNode | store | 0x3aabfc | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x624b4744, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3aabfc | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_146 | StmtNode | call | 0x3aac00 | 73 |
| expr_147 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3aac00 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x140, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3aac00 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x140, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3aac00 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x140, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3aac00 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x140, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3aac00 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x140, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3aac00 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x140, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3aac00 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x140, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3aac00 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x140, 4) | — | — |
| stmt_164 | StmtNode | call | 0x3aac10 | 82 |
| expr_165 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_166 | StmtNode | assignment | 0x3aac10 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x145, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3aac10 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x145, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3aac10 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x145, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3aac10 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x145, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3aac10 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x145, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3aac10 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x145, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3aac10 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x145, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3aac10 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x145, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3aac18 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_184 | StmtNode | store | 0x3aac24 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3aac24 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_188 | StmtNode | call | 0x3aac28 | 94 |
| expr_189 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_190 | StmtNode | assignment | 0x3aac28 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x153, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3aac28 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x153, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3aac28 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x153, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3aac28 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x153, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3aac28 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x153, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3aac28 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x153, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3aac28 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x153, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3aac28 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x153, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3aac30 | 103 |
| expr_207 | ExprNode | (register, 0x4010, 8) (const, 0x2, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x3aac34 | 104 |
| expr_209 | ExprNode | None (ram, 0x3aad84, 1) | — | — |
| stmt_210 | StmtNode | load | 0x3aac38 | 105 |
| expr_211 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3aac38 | 106 |
| expr_213 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2, 8) | — | — |
| stmt_214 | StmtNode | load | 0x3aac3c | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3aac3c | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3aac44 | 109 |
| expr_219 | ExprNode | (unique, 0x100000ef, 1) (unique, 0x10000221, 2), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3aac44 | 110 |
| expr_221 | ExprNode | (unique, 0x10000221, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3aac48 | 111 |
| expr_223 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a500, 2), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | load | 0x3aac4c | 112 |
| expr_225 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3aac4c | 113 |
| expr_227 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3aac50 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x3aac58 | 115 |
| expr_231 | ExprNode | (unique, 0x100000f0, 1) (unique, 0x10000223, 2), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3aac58 | 116 |
| expr_233 | ExprNode | (unique, 0x10000223, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3aac5c | 117 |
| expr_235 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a500, 2), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | load | 0x3aac60 | 118 |
| expr_237 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3aac60 | 119 |
| expr_239 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x6, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3aac68 | 120 |
| expr_241 | ExprNode | (unique, 0x100000f1, 1) (unique, 0x10000225, 2), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3aac68 | 121 |
| expr_243 | ExprNode | (unique, 0x10000225, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3aac6c | 122 |
| expr_245 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a500, 2), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x3aac70 | 123 |
| expr_247 | ExprNode | None (ram, 0x3aac8c, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x3aac7c | 124 |
| expr_249 | ExprNode | (unique, 0x31500, 1) (unique, 0x100000f2, 1), (unique, 0x100000f3, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x3aac7c | 125 |
| expr_251 | ExprNode | None (ram, 0x3aac8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3aac7c | 126 |
| expr_253 | ExprNode | (unique, 0x100000f2, 1) (unique, 0x100000f7, 1), (unique, 0x100000f8, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3aac7c | 127 |
| expr_255 | ExprNode | (unique, 0x100000f3, 1) (unique, 0x100000f1, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3aac7c | 128 |
| expr_257 | ExprNode | (unique, 0x100000f7, 1) (unique, 0x100000f0, 1), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3aac7c | 129 |
| expr_259 | ExprNode | (unique, 0x100000f8, 1) (unique, 0x100000ef, 1), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3aac84 | 130 |
| expr_261 | ExprNode | (register, 0x4008, 8) (const, 0x8186f5, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x3aac88 | 131 |
| expr_263 | ExprNode | None (ram, 0x3aad04, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x3aaca0 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_266 | StmtNode | store | 0x3aacac | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3aacac | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3aacb0 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffc6, 2) (stack, 0xffffffffffffffc7, 1), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x3aacb0 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffc5, 3) (stack, 0xffffffffffffffc6, 2), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x3aacb0 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc5, 3), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x3aacb0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffc3, 5) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x3aacb0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffc2, 6) (stack, 0xffffffffffffffc3, 5), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x3aacb0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffc1, 7) (stack, 0xffffffffffffffc2, 6), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x3aacb0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc1, 7), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x3aacb0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffc0, 1) (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x3aacb0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffc1, 1) (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3aacb0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffc2, 1) (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x3aacb0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffc3, 1) (const, 0x6, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3aacb0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffc4, 1) (const, 0x62, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x3aacb0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffc5, 1) (const, 0x4b, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3aacb0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffc6, 1) (const, 0x47, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3aacb0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffc7, 1) (const, 0x44, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3aacb4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000193, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3aacb4 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000193, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_304 | StmtNode | call | 0x3aacb8 | 152 |
| expr_305 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_306 | StmtNode | assignment | 0x3aacb8 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffb8, 1) (unique, 0x100000ef, 1), (const, 0x1c6, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3aacb8 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffb9, 1) (unique, 0x74700, 1), (const, 0x1c6, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3aacb8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffba, 1) (unique, 0x100000f0, 1), (const, 0x1c6, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3aacb8 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffbb, 1) (unique, 0x74700, 1), (const, 0x1c6, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3aacb8 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffbc, 1) (unique, 0x100000f1, 1), (const, 0x1c6, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3aacb8 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffbd, 1) (unique, 0x74700, 1), (const, 0x1c6, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3aacb8 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x1c6, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3aacb8 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x1c6, 4) | — | — |
| stmt_322 | StmtNode | store | 0x3aacc0 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x624b4744, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3aacc0 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_326 | StmtNode | call | 0x3aacc4 | 163 |
| expr_327 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3aacc4 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x1cb, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3aacc4 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x1cb, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3aacc4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x1cb, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3aacc4 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x1cb, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3aacc4 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x1cb, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3aacc4 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x1cb, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3aacc4 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x1cb, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3aacc4 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1cb, 4) | — | — |
| stmt_344 | StmtNode | call | 0x3aacd4 | 172 |
| expr_345 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_346 | StmtNode | assignment | 0x3aacd4 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x1d0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3aacd4 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x1d0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3aacd4 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x1d0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3aacd4 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x1d0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3aacd4 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x1d0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3aacd4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x1d0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3aacd4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x1d0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3aacd4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1d0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3aacdc | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_364 | StmtNode | store | 0x3aace8 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3aace8 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_368 | StmtNode | call | 0x3aacec | 184 |
| expr_369 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_370 | StmtNode | assignment | 0x3aacec | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x1e0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3aacec | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x1e0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3aacec | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x1e0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3aacec | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x1e0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3aacec | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x1e0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3aacec | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x1e0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3aacec | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x1e0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3aacec | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1e0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3aacf4 | 193 |
| expr_387 | ExprNode | (register, 0x4010, 8) (const, 0x6, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x3aacf8 | 194 |
| expr_389 | ExprNode | None (ram, 0x3aad84, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x3aad00 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (const, 0x818735, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3aad04 | 196 |
| expr_393 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_394 | StmtNode | assignment | 0x3aad04 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x3aad04 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x3aad04 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x3aad04 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x3aad04 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x3aad04 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | call | 0x3aad08 | 203 |
| expr_407 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3aad08 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x56, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3aad08 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x56, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3aad08 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x56, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3aad08 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x56, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3aad08 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x56, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3aad08 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x56, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3aad08 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x56, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3aad08 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x56, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x3aad0c | 212 |
| expr_425 | ExprNode | None (ram, 0x3aadc4, 1) | — | — |
| stmt_426 | StmtNode | load | 0x3aad10 | 213 |
| expr_427 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001bb, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3aad10 | 214 |
| expr_429 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3aad14 | 215 |
| expr_431 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x3aad2c | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_434 | StmtNode | store | 0x3aad38 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3aad38 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3aad3c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffc6, 2) (stack, 0xffffffffffffffc7, 1), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x3aad3c | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffc5, 3) (stack, 0xffffffffffffffc6, 2), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x3aad3c | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc5, 3), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x3aad3c | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffc3, 5) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x3aad3c | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffc2, 6) (stack, 0xffffffffffffffc3, 5), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x3aad3c | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffc1, 7) (stack, 0xffffffffffffffc2, 6), (stack, 0xffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x3aad3c | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc1, 7), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x3aad3c | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffc0, 1) (const, 0x0, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x3aad3c | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffc1, 1) (const, 0x0, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x3aad3c | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffc2, 1) (const, 0x0, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x3aad3c | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffc3, 1) (const, 0x1, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x3aad3c | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffc4, 1) (const, 0x62, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x3aad3c | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffc5, 1) (const, 0x4b, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x3aad3c | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffc6, 1) (const, 0x47, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x3aad3c | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffc7, 1) (const, 0x44, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x3aad40 | 234 |
| expr_469 | ExprNode | (unique, 0x100001d3, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x3aad40 | 235 |
| expr_471 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d3, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_472 | StmtNode | call | 0x3aad44 | 236 |
| expr_473 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_474 | StmtNode | assignment | 0x3aad44 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffb8, 1) (unique, 0x1000023b, 1), (const, 0xab, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x3aad44 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0xab, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x3aad44 | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3aab58 | (unique, 0x10000090, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000090, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3aab5c | (unique, 0x1000023c, 8) = (unique, 0x10000090, 8) + (const, 0x28, 8) | (unique, 0x1000023c, 8) | (unique, 0x10000090, 8), (const, 0x28, 8) | exact |
| 2 | 0x3aab5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3aab5c | (unique, 0xc200, 8) = cast((unique, 0x1000023c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023c, 8) | inferred |
| 4 | 0x3aab68 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 5 | 0x3aab74 | if ((register, 0x108, 1)) goto (ram, 0x3aaba0, 1) |  | (ram, 0x3aaba0, 1), (register, 0x108, 1) | inferred |
| 6 | 0x3aab78 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x3aab78 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x290, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x290, 8) | inferred |
| 8 | 0x3aab7c | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 9 | 0x3aab7c | if ((unique, 0x31300, 1)) goto (ram, 0x3aab88, 1) |  | (ram, 0x3aab88, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x3aab80 | (unique, 0x1000021b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000021b, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x3aab80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x410, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x410, 8) | inferred |
| 12 | 0x3aab84 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ec, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000ec, 1), (const, 0x0, 4) | inferred |
| 13 | 0x3aab84 | if ((unique, 0x30c00, 1)) goto (ram, 0x3aad10, 1) |  | (ram, 0x3aad10, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x3aab84 | (unique, 0x100000ec, 1) = int_and((unique, 0x1000021b, 4), (const, 0x1, 4)) | (unique, 0x100000ec, 1) | (unique, 0x1000021b, 4), (const, 0x1, 4) | inferred |
| 15 | 0x3aab88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000113, 8) | exact |
| 16 | 0x3aab88 | (unique, 0x10000113, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3aab8c | (register, 0x105, 1) = int_lessequal((unique, 0x4a500, 2), (register, 0x4040, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (register, 0x4040, 2) | inferred |
| 18 | 0x3aab8c | (register, 0x4040, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 2) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x3aab90 | if ((register, 0x105, 1)) goto (ram, 0x3aad14, 1) |  | (ram, 0x3aad14, 1), (register, 0x105, 1) | inferred |
| 20 | 0x3aab98 | (unique, 0x23700, 8) = copy((const, 0x8186d4, 8)) | (unique, 0x23700, 8) | (const, 0x8186d4, 8) | inferred |
| 21 | 0x3aab9c | branch((ram, 0x3aad04, 1)) |  | (ram, 0x3aad04, 1) | inferred |
| 22 | 0x3aaba0 | (unique, 0x30900, 4) = int_right((unique, 0x10000244, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x10000244, 4), (const, 0x1, 4) | inferred |
| 23 | 0x3aaba0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 24 | 0x3aaba0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x3aaba0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3aac38, 1) |  | (ram, 0x3aac38, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x3aaba0 | (unique, 0x10000244, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000244, 4) | (register, 0x4010, 4) | inferred |
| 27 | 0x3aaba4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x3aaba4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a0, 8) | inferred |
| 29 | 0x3aaba8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x3aaba8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 31 | 0x3aabb0 | (unique, 0x4ee00, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 32 | 0x3aabb0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 33 | 0x3aabb0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 34 | 0x3aabb0 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 35 | 0x3aabb4 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 36 | 0x3aabb8 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000248, 4), (unique, 0x4f200, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000248, 4), (unique, 0x4f200, 4) | inferred |
| 37 | 0x3aabb8 | if ((unique, 0x2b00, 1)) goto (ram, 0x3aacfc, 1) |  | (ram, 0x3aacfc, 1), (unique, 0x2b00, 1) | inferred |
| 38 | 0x3aabb8 | (unique, 0x10000248, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000248, 4) | (register, 0x4040, 4) | inferred |
| 39 | 0x3aabd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 40 | 0x3aabe0 | (unique, 0x74700, 1) = subpiece((unique, 0x1000021f, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000021f, 2), (const, 0x0, 4) | inferred |
| 41 | 0x3aabe0 | (unique, 0x1000021f, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x1000021f, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 42 | 0x3aabe4 | (unique, 0x74700, 1) = subpiece((unique, 0x4a500, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x4a500, 2), (const, 0x0, 4) | inferred |
| 43 | 0x3aabe8 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 44 | 0x3aabe8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 45 | 0x3aabec | (stack, 0xffffffffffffffc6, 2) = piece((stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1)) | (stack, 0xffffffffffffffc6, 2) | (stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1) | inferred |
| 46 | 0x3aabec | (stack, 0xffffffffffffffc5, 3) = piece((stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1)) | (stack, 0xffffffffffffffc5, 3) | (stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1) | inferred |
| 47 | 0x3aabec | (stack, 0xffffffffffffffc4, 4) = piece((stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1) | inferred |
| 48 | 0x3aabec | (stack, 0xffffffffffffffc3, 5) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1)) | (stack, 0xffffffffffffffc3, 5) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1) | inferred |
| 49 | 0x3aabec | (stack, 0xffffffffffffffc2, 6) = piece((stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1)) | (stack, 0xffffffffffffffc2, 6) | (stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1) | inferred |
| 50 | 0x3aabec | (stack, 0xffffffffffffffc1, 7) = piece((stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1)) | (stack, 0xffffffffffffffc1, 7) | (stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1) | inferred |
| 51 | 0x3aabec | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1) | inferred |
| 52 | 0x3aabec | (stack, 0xffffffffffffffc0, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc0, 1) | (const, 0x0, 1) | inferred |
| 53 | 0x3aabec | (stack, 0xffffffffffffffc1, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc1, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x3aabec | (stack, 0xffffffffffffffc2, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc2, 1) | (const, 0x0, 1) | inferred |
| 55 | 0x3aabec | (stack, 0xffffffffffffffc3, 1) = copy((const, 0x2, 1)) | (stack, 0xffffffffffffffc3, 1) | (const, 0x2, 1) | inferred |
| 56 | 0x3aabec | (stack, 0xffffffffffffffc4, 1) = copy((const, 0x62, 1)) | (stack, 0xffffffffffffffc4, 1) | (const, 0x62, 1) | inferred |
| 57 | 0x3aabec | (stack, 0xffffffffffffffc5, 1) = copy((const, 0x4b, 1)) | (stack, 0xffffffffffffffc5, 1) | (const, 0x4b, 1) | inferred |
| 58 | 0x3aabec | (stack, 0xffffffffffffffc6, 1) = copy((const, 0x47, 1)) | (stack, 0xffffffffffffffc6, 1) | (const, 0x47, 1) | inferred |
| 59 | 0x3aabec | (stack, 0xffffffffffffffc7, 1) = copy((const, 0x44, 1)) | (stack, 0xffffffffffffffc7, 1) | (const, 0x44, 1) | inferred |
| 60 | 0x3aabf0 | (unique, 0x1000013b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x1000013b, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 61 | 0x3aabf0 | (unique, 0x23700, 8) = ptradd((unique, 0x1000013b, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013b, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 62 | 0x3aabf4 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 63 | 0x3aabf4 | (stack, 0xffffffffffffffb8, 1) = indirect((unique, 0x74700, 1), (const, 0x13b, 4)) | (stack, 0xffffffffffffffb8, 1) | (unique, 0x74700, 1), (const, 0x13b, 4) | inferred |
| 64 | 0x3aabf4 | (stack, 0xffffffffffffffb9, 1) = indirect((unique, 0x74700, 1), (const, 0x13b, 4)) | (stack, 0xffffffffffffffb9, 1) | (unique, 0x74700, 1), (const, 0x13b, 4) | inferred |
| 65 | 0x3aabf4 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x13b, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x13b, 4) | inferred |
| 66 | 0x3aabf4 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x13b, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x13b, 4) | inferred |
| 67 | 0x3aabf4 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x13b, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x13b, 4) | inferred |
| 68 | 0x3aabf4 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x13b, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x13b, 4) | inferred |
| 69 | 0x3aabf4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x13b, 4) | inferred |
| 70 | 0x3aabf4 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x13b, 4) | inferred |
| 71 | 0x3aabfc | *((unique, 0xc000, 8)) = (const, 0x624b4744, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x624b4744, 4) | exact |
| 72 | 0x3aabfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 73 | 0x3aac00 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x3aac00 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x140, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x140, 4) | inferred |
| 75 | 0x3aac00 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x140, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x140, 4) | inferred |
| 76 | 0x3aac00 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x140, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x140, 4) | inferred |
| 77 | 0x3aac00 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x140, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x140, 4) | inferred |
| 78 | 0x3aac00 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x140, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x140, 4) | inferred |
| 79 | 0x3aac00 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x140, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x140, 4) | inferred |
| 80 | 0x3aac00 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x140, 4) | inferred |
| 81 | 0x3aac00 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x140, 4) | inferred |
| 82 | 0x3aac10 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 83 | 0x3aac10 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x145, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x145, 4) | inferred |
| 84 | 0x3aac10 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x145, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x145, 4) | inferred |
| 85 | 0x3aac10 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x145, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x145, 4) | inferred |
| 86 | 0x3aac10 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x145, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x145, 4) | inferred |
| 87 | 0x3aac10 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x145, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x145, 4) | inferred |
| 88 | 0x3aac10 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x145, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x145, 4) | inferred |
| 89 | 0x3aac10 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x145, 4) | inferred |
| 90 | 0x3aac10 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x145, 4) | inferred |
| 91 | 0x3aac18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 92 | 0x3aac24 | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 93 | 0x3aac24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 94 | 0x3aac28 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x2, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 95 | 0x3aac28 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x153, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x153, 4) | inferred |
| 96 | 0x3aac28 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x153, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x153, 4) | inferred |
| 97 | 0x3aac28 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x153, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x153, 4) | inferred |
| 98 | 0x3aac28 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x153, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x153, 4) | inferred |
| 99 | 0x3aac28 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x153, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x153, 4) | inferred |
| 100 | 0x3aac28 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x153, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x153, 4) | inferred |
| 101 | 0x3aac28 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x153, 4) | inferred |
| 102 | 0x3aac28 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x153, 4) | inferred |
| 103 | 0x3aac30 | (register, 0x4010, 8) = copy((const, 0x2, 8)) | (register, 0x4010, 8) | (const, 0x2, 8) | inferred |
| 104 | 0x3aac34 | branch((ram, 0x3aad84, 1)) |  | (ram, 0x3aad84, 1) | inferred |
| 105 | 0x3aac38 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 106 | 0x3aac38 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 107 | 0x3aac3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x3aac3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a0, 8) | inferred |
| 109 | 0x3aac44 | (unique, 0x100000ef, 1) = subpiece((unique, 0x10000221, 2), (const, 0x0, 4)) | (unique, 0x100000ef, 1) | (unique, 0x10000221, 2), (const, 0x0, 4) | inferred |
| 110 | 0x3aac44 | (unique, 0x10000221, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x10000221, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 111 | 0x3aac48 | (unique, 0x74700, 1) = subpiece((unique, 0x4a500, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x4a500, 2), (const, 0x0, 4) | inferred |
| 112 | 0x3aac4c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 113 | 0x3aac4c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 114 | 0x3aac50 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 115 | 0x3aac58 | (unique, 0x100000f0, 1) = subpiece((unique, 0x10000223, 2), (const, 0x0, 4)) | (unique, 0x100000f0, 1) | (unique, 0x10000223, 2), (const, 0x0, 4) | inferred |
| 116 | 0x3aac58 | (unique, 0x10000223, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x10000223, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 117 | 0x3aac5c | (unique, 0x74700, 1) = subpiece((unique, 0x4a500, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x4a500, 2), (const, 0x0, 4) | inferred |
| 118 | 0x3aac60 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 119 | 0x3aac60 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x6, 8) | inferred |
| 120 | 0x3aac68 | (unique, 0x100000f1, 1) = subpiece((unique, 0x10000225, 2), (const, 0x0, 4)) | (unique, 0x100000f1, 1) | (unique, 0x10000225, 2), (const, 0x0, 4) | inferred |
| 121 | 0x3aac68 | (unique, 0x10000225, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x10000225, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 122 | 0x3aac6c | (unique, 0x74700, 1) = subpiece((unique, 0x4a500, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x4a500, 2), (const, 0x0, 4) | inferred |
| 123 | 0x3aac70 | if ((register, 0x108, 1)) goto (ram, 0x3aac8c, 1) |  | (ram, 0x3aac8c, 1), (register, 0x108, 1) | inferred |
| 124 | 0x3aac7c | (unique, 0x31500, 1) = bool_and((unique, 0x100000f2, 1), (unique, 0x100000f3, 1)) | (unique, 0x31500, 1) | (unique, 0x100000f2, 1), (unique, 0x100000f3, 1) | inferred |
| 125 | 0x3aac7c | if ((unique, 0x31500, 1)) goto (ram, 0x3aac8c, 1) |  | (ram, 0x3aac8c, 1), (unique, 0x31500, 1) | inferred |
| 126 | 0x3aac7c | (unique, 0x100000f2, 1) = bool_and((unique, 0x100000f7, 1), (unique, 0x100000f8, 1)) | (unique, 0x100000f2, 1) | (unique, 0x100000f7, 1), (unique, 0x100000f8, 1) | inferred |
| 127 | 0x3aac7c | (unique, 0x100000f3, 1) = int_equal((unique, 0x100000f1, 1), (const, 0x0, 1)) | (unique, 0x100000f3, 1) | (unique, 0x100000f1, 1), (const, 0x0, 1) | inferred |
| 128 | 0x3aac7c | (unique, 0x100000f7, 1) = int_equal((unique, 0x100000f0, 1), (const, 0x0, 1)) | (unique, 0x100000f7, 1) | (unique, 0x100000f0, 1), (const, 0x0, 1) | inferred |
| 129 | 0x3aac7c | (unique, 0x100000f8, 1) = int_equal((unique, 0x100000ef, 1), (const, 0x0, 1)) | (unique, 0x100000f8, 1) | (unique, 0x100000ef, 1), (const, 0x0, 1) | inferred |
| 130 | 0x3aac84 | (register, 0x4008, 8) = copy((const, 0x8186f5, 8)) | (register, 0x4008, 8) | (const, 0x8186f5, 8) | inferred |
| 131 | 0x3aac88 | branch((ram, 0x3aad04, 1)) |  | (ram, 0x3aad04, 1) | inferred |
| 132 | 0x3aaca0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 133 | 0x3aacac | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 134 | 0x3aacac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 135 | 0x3aacb0 | (stack, 0xffffffffffffffc6, 2) = piece((stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1)) | (stack, 0xffffffffffffffc6, 2) | (stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1) | inferred |
| 136 | 0x3aacb0 | (stack, 0xffffffffffffffc5, 3) = piece((stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1)) | (stack, 0xffffffffffffffc5, 3) | (stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1) | inferred |
| 137 | 0x3aacb0 | (stack, 0xffffffffffffffc4, 4) = piece((stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1) | inferred |
| 138 | 0x3aacb0 | (stack, 0xffffffffffffffc3, 5) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1)) | (stack, 0xffffffffffffffc3, 5) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1) | inferred |
| 139 | 0x3aacb0 | (stack, 0xffffffffffffffc2, 6) = piece((stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1)) | (stack, 0xffffffffffffffc2, 6) | (stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1) | inferred |
| 140 | 0x3aacb0 | (stack, 0xffffffffffffffc1, 7) = piece((stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1)) | (stack, 0xffffffffffffffc1, 7) | (stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1) | inferred |
| 141 | 0x3aacb0 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1) | inferred |
| 142 | 0x3aacb0 | (stack, 0xffffffffffffffc0, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc0, 1) | (const, 0x0, 1) | inferred |
| 143 | 0x3aacb0 | (stack, 0xffffffffffffffc1, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc1, 1) | (const, 0x0, 1) | inferred |
| 144 | 0x3aacb0 | (stack, 0xffffffffffffffc2, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc2, 1) | (const, 0x0, 1) | inferred |
| 145 | 0x3aacb0 | (stack, 0xffffffffffffffc3, 1) = copy((const, 0x6, 1)) | (stack, 0xffffffffffffffc3, 1) | (const, 0x6, 1) | inferred |
| 146 | 0x3aacb0 | (stack, 0xffffffffffffffc4, 1) = copy((const, 0x62, 1)) | (stack, 0xffffffffffffffc4, 1) | (const, 0x62, 1) | inferred |
| 147 | 0x3aacb0 | (stack, 0xffffffffffffffc5, 1) = copy((const, 0x4b, 1)) | (stack, 0xffffffffffffffc5, 1) | (const, 0x4b, 1) | inferred |
| 148 | 0x3aacb0 | (stack, 0xffffffffffffffc6, 1) = copy((const, 0x47, 1)) | (stack, 0xffffffffffffffc6, 1) | (const, 0x47, 1) | inferred |
| 149 | 0x3aacb0 | (stack, 0xffffffffffffffc7, 1) = copy((const, 0x44, 1)) | (stack, 0xffffffffffffffc7, 1) | (const, 0x44, 1) | inferred |
| 150 | 0x3aacb4 | (unique, 0x10000193, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x10000193, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 151 | 0x3aacb4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000193, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000193, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 152 | 0x3aacb8 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 153 | 0x3aacb8 | (stack, 0xffffffffffffffb8, 1) = indirect((unique, 0x100000ef, 1), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffb8, 1) | (unique, 0x100000ef, 1), (const, 0x1c6, 4) | inferred |
| 154 | 0x3aacb8 | (stack, 0xffffffffffffffb9, 1) = indirect((unique, 0x74700, 1), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffb9, 1) | (unique, 0x74700, 1), (const, 0x1c6, 4) | inferred |
| 155 | 0x3aacb8 | (stack, 0xffffffffffffffba, 1) = indirect((unique, 0x100000f0, 1), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffba, 1) | (unique, 0x100000f0, 1), (const, 0x1c6, 4) | inferred |
| 156 | 0x3aacb8 | (stack, 0xffffffffffffffbb, 1) = indirect((unique, 0x74700, 1), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffbb, 1) | (unique, 0x74700, 1), (const, 0x1c6, 4) | inferred |
| 157 | 0x3aacb8 | (stack, 0xffffffffffffffbc, 1) = indirect((unique, 0x100000f1, 1), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffbc, 1) | (unique, 0x100000f1, 1), (const, 0x1c6, 4) | inferred |
| 158 | 0x3aacb8 | (stack, 0xffffffffffffffbd, 1) = indirect((unique, 0x74700, 1), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffbd, 1) | (unique, 0x74700, 1), (const, 0x1c6, 4) | inferred |
| 159 | 0x3aacb8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1c6, 4) | inferred |
| 160 | 0x3aacb8 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x1c6, 4) | inferred |
| 161 | 0x3aacc0 | *((unique, 0xc000, 8)) = (const, 0x624b4744, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x624b4744, 4) | exact |
| 162 | 0x3aacc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 163 | 0x3aacc4 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 164 | 0x3aacc4 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x1cb, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x1cb, 4) | inferred |
| 165 | 0x3aacc4 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x1cb, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x1cb, 4) | inferred |
| 166 | 0x3aacc4 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x1cb, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x1cb, 4) | inferred |
| 167 | 0x3aacc4 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x1cb, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x1cb, 4) | inferred |
| 168 | 0x3aacc4 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x1cb, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x1cb, 4) | inferred |
| 169 | 0x3aacc4 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x1cb, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x1cb, 4) | inferred |
| 170 | 0x3aacc4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1cb, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1cb, 4) | inferred |
| 171 | 0x3aacc4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1cb, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1cb, 4) | inferred |
| 172 | 0x3aacd4 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 173 | 0x3aacd4 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x1d0, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x1d0, 4) | inferred |
| 174 | 0x3aacd4 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x1d0, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x1d0, 4) | inferred |
| 175 | 0x3aacd4 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x1d0, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x1d0, 4) | inferred |
| 176 | 0x3aacd4 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x1d0, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x1d0, 4) | inferred |
| 177 | 0x3aacd4 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x1d0, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x1d0, 4) | inferred |
| 178 | 0x3aacd4 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x1d0, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x1d0, 4) | inferred |
| 179 | 0x3aacd4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1d0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1d0, 4) | inferred |
| 180 | 0x3aacd4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1d0, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1d0, 4) | inferred |
| 181 | 0x3aacdc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 182 | 0x3aace8 | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 183 | 0x3aace8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 184 | 0x3aacec | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x6, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 185 | 0x3aacec | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x1e0, 4) | inferred |
| 186 | 0x3aacec | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x1e0, 4) | inferred |
| 187 | 0x3aacec | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x1e0, 4) | inferred |
| 188 | 0x3aacec | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x1e0, 4) | inferred |
| 189 | 0x3aacec | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x1e0, 4) | inferred |
| 190 | 0x3aacec | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x1e0, 4) | inferred |
| 191 | 0x3aacec | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1e0, 4) | inferred |
| 192 | 0x3aacec | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1e0, 4) | inferred |
| 193 | 0x3aacf4 | (register, 0x4010, 8) = copy((const, 0x6, 8)) | (register, 0x4010, 8) | (const, 0x6, 8) | inferred |
| 194 | 0x3aacf8 | branch((ram, 0x3aad84, 1)) |  | (ram, 0x3aad84, 1) | inferred |
| 195 | 0x3aad00 | (unique, 0x23700, 8) = copy((const, 0x818735, 8)) | (unique, 0x23700, 8) | (const, 0x818735, 8) | inferred |
| 196 | 0x3aad04 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 197 | 0x3aad04 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (unique, 0x100000ef, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (un... | inferred |
| 198 | 0x3aad04 | (stack, 0xffffffffffffffb9, 1) = phi((stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1), (unique, 0x74700, 1)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1), (un... | inferred |
| 199 | 0x3aad04 | (stack, 0xffffffffffffffba, 1) = phi((stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1), (unique, 0x100000f0, 1)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1), (un... | inferred |
| 200 | 0x3aad04 | (stack, 0xffffffffffffffbb, 1) = phi((stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1), (unique, 0x74700, 1)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1), (un... | inferred |
| 201 | 0x3aad04 | (stack, 0xffffffffffffffbc, 1) = phi((stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1), (unique, 0x100000f1, 1)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1), (un... | inferred |
| 202 | 0x3aad04 | (stack, 0xffffffffffffffbd, 1) = phi((stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1), (unique, 0x74700, 1)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1), (un... | inferred |
| 203 | 0x3aad08 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 204 | 0x3aad08 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x56, 4) | inferred |
| 205 | 0x3aad08 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x56, 4) | inferred |
| 206 | 0x3aad08 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x56, 4) | inferred |
| 207 | 0x3aad08 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x56, 4) | inferred |
| 208 | 0x3aad08 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x56, 4) | inferred |
| 209 | 0x3aad08 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x56, 4) | inferred |
| 210 | 0x3aad08 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x56, 4) | inferred |
| 211 | 0x3aad08 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x56, 4) | inferred |
| 212 | 0x3aad0c | branch((ram, 0x3aadc4, 1)) |  | (ram, 0x3aadc4, 1) | inferred |
| 213 | 0x3aad10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001bb, 8) | exact |
| 214 | 0x3aad10 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 215 | 0x3aad14 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 216 | 0x3aad2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 217 | 0x3aad38 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 218 | 0x3aad38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 219 | 0x3aad3c | (stack, 0xffffffffffffffc6, 2) = piece((stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1)) | (stack, 0xffffffffffffffc6, 2) | (stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1) | inferred |
| 220 | 0x3aad3c | (stack, 0xffffffffffffffc5, 3) = piece((stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1)) | (stack, 0xffffffffffffffc5, 3) | (stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1) | inferred |
| 221 | 0x3aad3c | (stack, 0xffffffffffffffc4, 4) = piece((stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1) | inferred |
| 222 | 0x3aad3c | (stack, 0xffffffffffffffc3, 5) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1)) | (stack, 0xffffffffffffffc3, 5) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1) | inferred |
| 223 | 0x3aad3c | (stack, 0xffffffffffffffc2, 6) = piece((stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1)) | (stack, 0xffffffffffffffc2, 6) | (stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1) | inferred |
| 224 | 0x3aad3c | (stack, 0xffffffffffffffc1, 7) = piece((stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1)) | (stack, 0xffffffffffffffc1, 7) | (stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1) | inferred |
| 225 | 0x3aad3c | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1) | inferred |
| 226 | 0x3aad3c | (stack, 0xffffffffffffffc0, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc0, 1) | (const, 0x0, 1) | inferred |
| 227 | 0x3aad3c | (stack, 0xffffffffffffffc1, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc1, 1) | (const, 0x0, 1) | inferred |
| 228 | 0x3aad3c | (stack, 0xffffffffffffffc2, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc2, 1) | (const, 0x0, 1) | inferred |
| 229 | 0x3aad3c | (stack, 0xffffffffffffffc3, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffc3, 1) | (const, 0x1, 1) | inferred |
| 230 | 0x3aad3c | (stack, 0xffffffffffffffc4, 1) = copy((const, 0x62, 1)) | (stack, 0xffffffffffffffc4, 1) | (const, 0x62, 1) | inferred |
| 231 | 0x3aad3c | (stack, 0xffffffffffffffc5, 1) = copy((const, 0x4b, 1)) | (stack, 0xffffffffffffffc5, 1) | (const, 0x4b, 1) | inferred |
| 232 | 0x3aad3c | (stack, 0xffffffffffffffc6, 1) = copy((const, 0x47, 1)) | (stack, 0xffffffffffffffc6, 1) | (const, 0x47, 1) | inferred |
| 233 | 0x3aad3c | (stack, 0xffffffffffffffc7, 1) = copy((const, 0x44, 1)) | (stack, 0xffffffffffffffc7, 1) | (const, 0x44, 1) | inferred |
| 234 | 0x3aad40 | (unique, 0x100001d3, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x100001d3, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 235 | 0x3aad40 | (unique, 0x23700, 8) = ptradd((unique, 0x100001d3, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d3, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 236 | 0x3aad44 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 237 | 0x3aad44 | (stack, 0xffffffffffffffb8, 1) = indirect((unique, 0x1000023b, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffffb8, 1) | (unique, 0x1000023b, 1), (const, 0xab, 4) | inferred |
| 238 | 0x3aad44 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0xab, 4) | inferred |
| 239 | 0x3aad44 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0xab, 4) | inferred |
| 240 | 0x3aad44 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0xab, 4) | inferred |
| 241 | 0x3aad44 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xab, 4) | inferred |
| 242 | 0x3aad44 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0xab, 4) | inferred |
| 243 | 0x3aad44 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xab, 4) | inferred |
| 244 | 0x3aad44 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0xab, 4) | inferred |
| 245 | 0x3aad44 | (unique, 0x1000023b, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x1000023b, 1) | (unique, 0x4a100, 1) | inferred |
| 246 | 0x3aad4c | *((unique, 0xc000, 8)) = (const, 0x624b4744, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x624b4744, 4) | exact |
| 247 | 0x3aad4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 248 | 0x3aad50 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 249 | 0x3aad50 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xb0, 4) | inferred |
| 250 | 0x3aad50 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0xb0, 4) | inferred |
| 251 | 0x3aad50 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0xb0, 4) | inferred |
| 252 | 0x3aad50 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0xb0, 4) | inferred |
| 253 | 0x3aad50 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xb0, 4) | inferred |
| 254 | 0x3aad50 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0xb0, 4) | inferred |
| 255 | 0x3aad50 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xb0, 4) | inferred |
| 256 | 0x3aad50 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xb0, 4) | inferred |
| 257 | 0x3aad60 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 258 | 0x3aad60 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xb5, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xb5, 4) | inferred |
| 259 | 0x3aad60 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0xb5, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0xb5, 4) | inferred |
| 260 | 0x3aad60 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0xb5, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0xb5, 4) | inferred |
| 261 | 0x3aad60 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0xb5, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0xb5, 4) | inferred |
| 262 | 0x3aad60 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xb5, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xb5, 4) | inferred |
| 263 | 0x3aad60 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0xb5, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0xb5, 4) | inferred |
| 264 | 0x3aad60 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xb5, 4) | inferred |
| 265 | 0x3aad60 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xb5, 4) | inferred |
| 266 | 0x3aad68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 267 | 0x3aad74 | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 268 | 0x3aad74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 269 | 0x3aad78 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 270 | 0x3aad78 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xc3, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xc3, 4) | inferred |
| 271 | 0x3aad78 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0xc3, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0xc3, 4) | inferred |
| 272 | 0x3aad78 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0xc3, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0xc3, 4) | inferred |
| 273 | 0x3aad78 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0xc3, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0xc3, 4) | inferred |
| 274 | 0x3aad78 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xc3, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xc3, 4) | inferred |
| 275 | 0x3aad78 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0xc3, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0xc3, 4) | inferred |
| 276 | 0x3aad78 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xc3, 4) | inferred |
| 277 | 0x3aad78 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xc3, 4) | inferred |
| 278 | 0x3aad80 | (register, 0x4010, 8) = copy((const, 0x1, 8)) | (register, 0x4010, 8) | (const, 0x1, 8) | inferred |
| 279 | 0x3aad84 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 280 | 0x3aad84 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (st... | inferred |
| 281 | 0x3aad84 | (stack, 0xffffffffffffffb9, 1) = phi((stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1), (st... | inferred |
| 282 | 0x3aad84 | (stack, 0xffffffffffffffba, 1) = phi((stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1), (st... | inferred |
| 283 | 0x3aad84 | (stack, 0xffffffffffffffbb, 1) = phi((stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1), (st... | inferred |
| 284 | 0x3aad84 | (stack, 0xffffffffffffffbc, 1) = phi((stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1), (st... | inferred |
| 285 | 0x3aad84 | (stack, 0xffffffffffffffbd, 1) = phi((stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1), (st... | inferred |
| 286 | 0x3aad84 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 287 | 0x3aad84 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 288 | 0x3aad84 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 289 | 0x3aad88 | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 290 | 0x3aad88 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xce, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xce, 4) | inferred |
| 291 | 0x3aad88 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0xce, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0xce, 4) | inferred |
| 292 | 0x3aad88 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0xce, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0xce, 4) | inferred |
| 293 | 0x3aad88 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0xce, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0xce, 4) | inferred |
| 294 | 0x3aad88 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xce, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xce, 4) | inferred |
| 295 | 0x3aad88 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0xce, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0xce, 4) | inferred |
| 296 | 0x3aad88 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xce, 4) | inferred |
| 297 | 0x3aad88 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xce, 4) | inferred |
| 298 | 0x3aad88 | (unique, 0x10000233, 8) = copy((stack, 0xffffffffffffffc0, 8)) | (unique, 0x10000233, 8) | (stack, 0xffffffffffffffc0, 8) | inferred |
| 299 | 0x3aad8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 300 | 0x3aad8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 301 | 0x3aad94 | *((unique, 0xc000, 8)) = (const, 0x82, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | exact |
| 302 | 0x3aad94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 303 | 0x3aad98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 304 | 0x3aadb0 | (unique, 0x74700, 1) = subpiece((unique, 0x10000227, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000227, 4), (const, 0x0, 4) | inferred |
| 305 | 0x3aadb0 | (unique, 0x10000227, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x10000227, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 306 | 0x3aadb4 | (unique, 0x74700, 1) = subpiece((unique, 0x1000022b, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000022b, 4), (const, 0x0, 4) | inferred |
| 307 | 0x3aadb4 | (stack, 0xffffffffffffffc0, 2) = piece((stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc0, 1)) | (stack, 0xffffffffffffffc0, 2) | (stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc0, 1) | inferred |
| 308 | 0x3aadb4 | (unique, 0x1000022b, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x1000022b, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 309 | 0x3aadb4 | (stack, 0xffffffffffffffc1, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffc1, 1) | (unique, 0x74700, 1) | inferred |
| 310 | 0x3aadb4 | (stack, 0xffffffffffffffc0, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffc0, 1) | (unique, 0x74700, 1) | inferred |
| 311 | 0x3aadb8 | (unique, 0x74700, 1) = subpiece((unique, 0x1000022f, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000022f, 4), (const, 0x0, 4) | inferred |
| 312 | 0x3aadb8 | (stack, 0xffffffffffffffc0, 3) = piece((stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc0, 2)) | (stack, 0xffffffffffffffc0, 3) | (stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc0, 2) | inferred |
| 313 | 0x3aadb8 | (unique, 0x1000022f, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x1000022f, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 314 | 0x3aadb8 | (stack, 0xffffffffffffffc2, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffc2, 1) | (unique, 0x74700, 1) | inferred |
| 315 | 0x3aadbc | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 316 | 0x3aadbc | (stack, 0xffffffffffffffc4, 4) = subpiece((unique, 0x10000233, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x10000233, 8), (const, 0x4, 4) | inferred |
| 317 | 0x3aadbc | (stack, 0xffffffffffffffc0, 4) = piece((stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc0, 3)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc0, 3) | inferred |
| 318 | 0x3aadbc | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 319 | 0x3aadbc | (stack, 0xffffffffffffffc3, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffc3, 1) | (unique, 0x74700, 1) | inferred |
| 320 | 0x3aadc0 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 321 | 0x3aadc0 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xf1, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xf1, 4) | inferred |
| 322 | 0x3aadc0 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0xf1, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0xf1, 4) | inferred |
| 323 | 0x3aadc0 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0xf1, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0xf1, 4) | inferred |
| 324 | 0x3aadc0 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0xf1, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0xf1, 4) | inferred |
| 325 | 0x3aadc0 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xf1, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xf1, 4) | inferred |
| 326 | 0x3aadc0 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0xf1, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0xf1, 4) | inferred |
| 327 | 0x3aadc0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xf1, 4) | inferred |
| 328 | 0x3aadc0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xf1, 4) | inferred |
| 329 | 0x3aadc4 | (unique, 0x1000024c, 8) = (unique, 0x10000090, 8) + (const, 0x28, 8) | (unique, 0x1000024c, 8) | (unique, 0x10000090, 8), (const, 0x28, 8) | exact |
| 330 | 0x3aadc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 331 | 0x3aadc4 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 332 | 0x3aadc4 | (stack, 0xffffffffffffffb9, 1) = phi((stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1) | inferred |
| 333 | 0x3aadc4 | (stack, 0xffffffffffffffba, 1) = phi((stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1) | inferred |
| 334 | 0x3aadc4 | (stack, 0xffffffffffffffbb, 1) = phi((stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1) | inferred |
| 335 | 0x3aadc4 | (stack, 0xffffffffffffffbc, 1) = phi((stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1) | inferred |
| 336 | 0x3aadc4 | (stack, 0xffffffffffffffbd, 1) = phi((stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1) | inferred |
| 337 | 0x3aadc4 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 338 | 0x3aadc4 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 339 | 0x3aadc4 | (unique, 0xc200, 8) = cast((unique, 0x1000024c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024c, 8) | inferred |
| 340 | 0x3aadcc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 341 | 0x3aadd0 | if ((register, 0x108, 1)) goto (ram, 0x3aade8, 1) |  | (ram, 0x3aade8, 1), (register, 0x108, 1) | inferred |
| 342 | 0x3aade4 | return  |  | (const, 0x0, 8) | inferred |
| 343 | 0x3aade8 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 344 | 0x3aade8 | return  |  | (const, 0x1, 4) | inferred |
| 345 | 0x3aade8 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x83, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x83, 4) | inferred |
| 346 | 0x3aade8 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x83, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x83, 4) | inferred |
| 347 | 0x3aade8 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x83, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x83, 4) | inferred |
| 348 | 0x3aade8 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x83, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x83, 4) | inferred |
| 349 | 0x3aade8 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x83, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x83, 4) | inferred |
| 350 | 0x3aade8 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x83, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x83, 4) | inferred |
| 351 | 0x3aade8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x83, 4) | inferred |
| 352 | 0x3aade8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x83, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined1 | local | 0 | 0 | 0 |
| -71 | local_47 | undefined1 | local | 0 | 0 | 0 |
| -70 | local_46 | undefined1 | local | 0 | 0 | 0 |
| -69 | local_45 | undefined1 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined1 | local | 0 | 0 | 0 |
| -67 | local_43 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x3aab44\n0x3aab74"]
    BB1["Block 1\n0x3aaba0\n0x3aaba0"]
    BB2["Block 2\n0x3aac38\n0x3aac70"]
    BB3["Block 3\n0x3aac74\n0x3aac7c"]
    BB4["Block 4\n0x3aac8c\n0x3aacf8"]
    BB5["Block 5\n0x3aac80\n0x3aac88"]
    BB6["Block 6\n0x3aaba4\n0x3aabb8"]
    BB7["Block 7\n0x3aacfc\n0x3aad00"]
    BB8["Block 8\n0x3aabbc\n0x3aac34"]
    BB9["Block 9\n0x3aab78\n0x3aab7c"]
    BB10["Block 10\n0x3aab80\n0x3aab84"]
    BB11["Block 11\n0x3aad10\n0x3aad10"]
    BB12["Block 12\n0x3aab88\n0x3aab90"]
    BB13["Block 13\n0x3aad14\n0x3aad80"]
    BB14["Block 14\n0x3aad84\n0x3aadc0"]
    BB15["Block 15\n0x3aab94\n0x3aab9c"]
    BB16["Block 16\n0x3aad04\n0x3aad0c"]
    BB17["Block 17\n0x3aadc4\n0x3aadd0"]
    BB18["Block 18\n0x3aade8\n0x3aade8"]
    BB19["Block 19\n0x3aadd4\n0x3aade4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB14
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3aab44 | 0x3aab74 | 0 | 2 |
| 1 | 0x3aaba0 | 0x3aaba0 | 1 | 2 |
| 2 | 0x3aac38 | 0x3aac70 | 1 | 2 |
| 3 | 0x3aac74 | 0x3aac7c | 1 | 2 |
| 4 | 0x3aac8c | 0x3aacf8 | 2 | 1 |
| 5 | 0x3aac80 | 0x3aac88 | 1 | 1 |
| 6 | 0x3aaba4 | 0x3aabb8 | 1 | 2 |
| 7 | 0x3aacfc | 0x3aad00 | 1 | 1 |
| 8 | 0x3aabbc | 0x3aac34 | 1 | 1 |
| 9 | 0x3aab78 | 0x3aab7c | 1 | 2 |
| 10 | 0x3aab80 | 0x3aab84 | 1 | 2 |
| 11 | 0x3aad10 | 0x3aad10 | 1 | 1 |
| 12 | 0x3aab88 | 0x3aab90 | 2 | 2 |
| 13 | 0x3aad14 | 0x3aad80 | 2 | 1 |
| 14 | 0x3aad84 | 0x3aadc0 | 3 | 1 |
| 15 | 0x3aab94 | 0x3aab9c | 1 | 1 |
| 16 | 0x3aad04 | 0x3aad0c | 3 | 1 |
| 17 | 0x3aadc4 | 0x3aadd0 | 2 | 2 |
| 18 | 0x3aade8 | 0x3aade8 | 1 | 0 |
| 19 | 0x3aadd4 | 0x3aade4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x3aab44\n0x3aab77"]
    BB1["Block 1\n0x3aab78\n0x3aab7f"]
    BB2["Block 2\n0x3aab80\n0x3aab87"]
    BB3["Block 3\n0x3aab88\n0x3aab93"]
    BB4["Block 4\n0x3aab94\n0x3aab9f"]
    BB5["Block 5\n0x3aaba0\n0x3aaba3"]
    BB6["Block 6\n0x3aaba4\n0x3aabbb"]
    BB7["Block 7\n0x3aabbc\n0x3aac37"]
    BB8["Block 8\n0x3aac38\n0x3aac73"]
    BB9["Block 9\n0x3aac74\n0x3aac7f"]
    BB10["Block 10\n0x3aac80\n0x3aac8b"]
    BB11["Block 11\n0x3aac8c\n0x3aacfb"]
    BB12["Block 12\n0x3aacfc\n0x3aad03"]
    BB13["Block 13\n0x3aad04\n0x3aad0f"]
    BB14["Block 14\n0x3aad10\n0x3aad13"]
    BB15["Block 15\n0x3aad14\n0x3aad83"]
    BB16["Block 16\n0x3aad84\n0x3aadc3"]
    BB17["Block 17\n0x3aadc4\n0x3aadd3"]
    BB18["Block 18\n0x3aadd4\n0x3aade7"]
    BB19["Block 19\n0x3aade8\n0x3aadeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB13
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB16
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3aab44 | 0x3aab77 | 13 |
| 1 | 0x3aab78 | 0x3aab7f | 2 |
| 2 | 0x3aab80 | 0x3aab87 | 2 |
| 3 | 0x3aab88 | 0x3aab93 | 3 |
| 4 | 0x3aab94 | 0x3aab9f | 3 |
| 5 | 0x3aaba0 | 0x3aaba3 | 1 |
| 6 | 0x3aaba4 | 0x3aabbb | 6 |
| 7 | 0x3aabbc | 0x3aac37 | 31 |
| 8 | 0x3aac38 | 0x3aac73 | 15 |
| 9 | 0x3aac74 | 0x3aac7f | 3 |
| 10 | 0x3aac80 | 0x3aac8b | 3 |
| 11 | 0x3aac8c | 0x3aacfb | 28 |
| 12 | 0x3aacfc | 0x3aad03 | 2 |
| 13 | 0x3aad04 | 0x3aad0f | 3 |
| 14 | 0x3aad10 | 0x3aad13 | 1 |
| 15 | 0x3aad14 | 0x3aad83 | 28 |
| 16 | 0x3aad84 | 0x3aadc3 | 16 |
| 17 | 0x3aadc4 | 0x3aadd3 | 4 |
| 18 | 0x3aadd4 | 0x3aade7 | 5 |
| 19 | 0x3aade8 | 0x3aadeb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 1 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 9 | 13 |
| 0 | 14 |
| 12 | 15 |
| 0 | 16 |
| 0 | 17 |
| 17 | 18 |
| 17 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | back | typedef png_const_color_16p png_color... |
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
    png_write_bKGD["png_write_bKGD"]
    png_write_bKGD_caller["png_write_bKGD"]
    png_write_bKGD_caller --> png_write_bKGD
    None_callee[""]
    png_write_bKGD -->|"call"| None_callee
    png_write_data_callee["png_write_data"]
    png_write_bKGD -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_bKGD -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_bKGD -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_bKGD -->|"call"| png_write_data_callee
    png_write_data_callee["png_write_data"]
    png_write_bKGD -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_bKGD -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_bKGD -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_bKGD -->|"call"| png_write_data_callee
    png_warning_callee["png_warning"]
    png_write_bKGD -->|"call"| png_warning_callee
    png_write_data_callee["png_write_data"]
    png_write_bKGD -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_bKGD -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_bKGD -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_bKGD -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_bKGD -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_bKGD -->|"call"| png_write_data_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_write_bKGD -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_bKGD` | `—` | `0x330840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3aab58` | No | No |  |
| `png_write_data` | `—` | `0x32d890` | `0x3aabf4` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3aac00` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3aac10` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3aac28` | No | Yes | png_write_data |
| `png_write_data` | `—` | `0x32d890` | `0x3aacb8` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3aacc4` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3aacd4` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3aacec` | No | Yes | png_write_data |
| `png_warning` | `—` | `0x323ee0` | `0x3aad08` | No | Yes | png_warning |
| `png_write_data` | `—` | `0x32d890` | `0x3aad44` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3aad50` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3aad60` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3aad78` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3aad88` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3aadc0` | No | Yes | png_write_data |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3aade8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9494d0` | — | — | DATA | No | Yes |
| `0x33084c` | png_write_bKGD | — | COMPUTED_CALL | Yes | Yes |
| `0x86a898` | — | — | INDIRECTION | No | Yes |
| `0x896bf0` | — | — | DATA | No | Yes |
