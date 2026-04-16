# Function: `png_write_iCCP`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a9d8c` |
| **Signature** | `void png_write_iCCP(png_structrp png_ptr, png_const_charp name, png_const_bytep profile)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 169 |
| **Body Range** | `0x3a9d8c` .. `0x3aa02f` |

## Function Metadata

**Comment:**

pngwutil.c:1118
DWARF DIE: 18e457
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a9d8c
 * Signature: void png_write_iCCP(png_structrp png_ptr, png_const_charp name, png_const_bytep profile)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_check_keyword @ 0x32c930 | (global)
 * CALLEE: png_text_compress @ 0x3aa030 | (global)
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: int | int
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: png_byte * | png_byte
 * TYPE: uint | uint
 * TYPE: typedef png_compression_bufferp png_compression_buffer * | typedef png_compression_bufferp png_compression_buffer
 * TYPE: /DWARF/pngwutil.c/compression_state
pack()
Structure compression_state {
   0   png_const_bytep   8  | /DWARF/pngwutil.c/compression_state
pack()
Structure compression_state {
   0   png_const_bytep   8   input   ""
   8   png_alloc_size_t   8   input_len   ""
   16   png_uint_32   4   output_len   ""
   20   png_byte[1024]   1024   output   ""
}
Length: 1048 Alignment: 8
 * TYPE: long | long
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: png_byte[4] | png_byte[4
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* pngwutil.c:1118
   DWARF DIE: 18e457
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_iCCP(png_structrp png_ptr,png_const_charp name,png_const_bytep profile)

{
  uint uVar1;
  long lVar2;
  byte bVar3;
  png_uint_32 pVar4;
  int iVar5;
  uInt uVar6;
  png_byte *data;
  uint uVar7;
  png_compression_bufferp ppVar8;
  compression_state local_4d0;
  png_byte apStack_b4 [84];
  png_byte local_60;
  byte local_5f;
  byte local_5e;
  byte local_5d;
  png_byte local_5c [4];
  long local_58;
  
                    /* Unresolved local var: png_byte[81] new_name@[DW_OP_fbreg: -164]
                       Unresolved local var: png_uint_32 profile_len@[???]
                       Unresolved local var: png_uint_32 name_len@[???]
                       Unresolved local var: compression_state comp@[???]
                       Unresolved local var: png_uint_32 temp@[???] */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (profile == (png_const_bytep)0x0) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"No profile for iCCP chunk");
  }
  uVar7 = (uint)*profile << 0x18 | (uint)profile[1] << 0x10 | (uint)profile[2] << 8 |
          (uint)profile[3];
  if (uVar7 < 0x84) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"ICC profile too short");
  }
  if (((profile[3] & 3) != 0) && (3 < profile[8])) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"ICC profile length invalid (not a multiple of 4)");
  }
  pVar4 = png_check_keyword(png_ptr,name,apStack_b4);
  if (pVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"iCCP: invalid keyword");
  }
  uVar1 = pVar4 + 2;
  local_4d0.input_len = (png_alloc_size_t)uVar7;
                    /* Begin: inline void png_text_compress_init(compression_state * comp,
                       png_const_bytep input, png_alloc_size_t input_len) */
  apStack_b4[pVar4 + 1] = '\0';
  local_4d0.output_len = 0;
  local_4d0.input = profile;
  iVar5 = png_text_compress(png_ptr,0x69434350,&local_4d0,uVar1);
  if (iVar5 == 0) {
                    /* Begin: inline void png_write_chunk_header(png_structrp png_ptr, png_uint_32
                       chunk_name, png_uint_32 length)
                       Unresolved local var: png_byte[8] buf@[DW_OP_fbreg: -80] */
    if (png_ptr == (png_structrp)0x0) {
      bVar3 = 0;
    }
    else {
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
      iVar5 = local_4d0.output_len + uVar1;
      png_ptr->io_state = 0x22;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
      local_60 = (png_byte)((uint)iVar5 >> 0x18);
      local_5f = (undefined1)((uint)iVar5 >> 0x10);
      local_5e = (undefined1)((uint)iVar5 >> 8);
      local_5d = (undefined1)iVar5;
      builtin_memcpy(local_5c,"iCCP",4);
      png_write_data(png_ptr,&local_60,8);
      png_ptr->chunk_name = 0x69434350;
      png_reset_crc(png_ptr);
      png_calculate_crc(png_ptr,local_5c,4);
      png_ptr->io_state = 0x42;
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
      if (uVar1 != 0) {
        png_write_data(png_ptr,apStack_b4,(ulong)uVar1);
        png_calculate_crc(png_ptr,apStack_b4,(ulong)uVar1);
      }
      bVar3 = 1;
    }
                    /* Begin: inline void png_write_compressed_data_out(png_structrp png_ptr,
                       compression_state * comp)
                       Unresolved local var: png_uint_32 output_len@[???]
                       Unresolved local var: png_uint_32 avail@[???]
                       Unresolved local var: png_const_bytep output@[???]
                       Unresolved local var: png_compression_buffer * next@[???] */
    data = local_4d0.output;
    ppVar8 = (png_compression_bufferp)&png_ptr->zbuffer_list;
    uVar6 = 0x400;
    uVar7 = local_4d0.output_len;
    while( true ) {
      uVar1 = uVar7;
      if (uVar6 <= uVar7) {
        uVar1 = uVar6;
      }
      ppVar8 = ppVar8->next;
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
      if ((bool)(bVar3 & uVar1 != 0)) {
        png_write_data(png_ptr,data,(ulong)uVar1);
        png_calculate_crc(png_ptr,data,(ulong)uVar1);
      }
      uVar7 = uVar7 - uVar1;
      if ((ppVar8 == (png_compression_bufferp)0x0) || (uVar7 == 0)) break;
      uVar6 = png_ptr->zbuffer_size;
      data = ppVar8->output;
    }
    if (uVar7 == 0) {
                    /* Begin: inline void png_write_chunk_end(png_structrp png_ptr)
                       Unresolved local var: png_byte[4] buf@[DW_OP_fbreg: -80] */
      if (png_ptr != (png_structrp)0x0) {
        pVar4 = png_ptr->crc;
        png_ptr->io_state = 0x82;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
        local_60 = (png_byte)(pVar4 >> 0x18);
        local_5f = (undefined1)(pVar4 >> 0x10);
        local_5e = (undefined1)(pVar4 >> 8);
        local_5d = (undefined1)pVar4;
        png_write_data(png_ptr,&local_60,4);
      }
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"error writing ancillary chunked compressed data");
  }
                    /* WARNING: Subroutine does not return */
  png_error(png_ptr,(png_ptr->zstream).msg);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a9da4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3a9da8` | **CALLOTHER** | `(unique, 0x10000099, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x3a9dac` | **INT_ADD** | `(unique, 0x10000287, 8)` | `(unique, 0x10000099, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x3a9dac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x3a9dac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000287, 8)` | Type cast without changing bit representation |
| 5 | `0x3a9dbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x3a9dbc` | **CBRANCH** | `` | `(ram, 0x3a9fd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3a9dc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 8 | `0x3a9dc4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3a9dc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x3a9dc8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x3a9dc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x3a9dcc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3a9dcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x3a9dd0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4048, 4), (const, 0x18, 4)` | Left bit shift |
| 15 | `0x3a9dd0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x3a9dd4` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4050, 4), (const, 0x10, 4)` | Left bit shift |
| 17 | `0x3a9dd4` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 18 | `0x3a9dd4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x3a9dd8` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4058, 4), (const, 0x8, 4)` | Left bit shift |
| 20 | `0x3a9dd8` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28800, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 21 | `0x3a9dd8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x3a9ddc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28800, 4), (register, 0x4040, 4)` | Bitwise OR |
| 23 | `0x3a9ddc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x3a9de4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x5a100, 4), (const, 0x84, 4)` | Unsigned integer less-than (<) |
| 25 | `0x3a9de4` | **CBRANCH** | `` | `(ram, 0x3a9fe0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3a9de8` | **INT_AND** | `(unique, 0x1000013d, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 27 | `0x3a9dec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000013d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x3a9dec` | **CBRANCH** | `` | `(ram, 0x3a9dfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3a9df0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3a9df0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x3a9df4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 32 | `0x3a9df8` | **CBRANCH** | `` | `(ram, 0x3a9ff0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3a9dfc` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3a9e08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 35 | `0x3a9e08` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3a9e08` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3a9e08` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3a9e08` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3a9e08` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3a9e08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3a9e0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x3a9e0c` | **CBRANCH** | `` | `(ram, 0x3aa000, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3a9e10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer addition |
| 44 | `0x3a9e1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x3a9e20` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x3a9e3c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x3a9e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x3a9e3c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3a9e3c` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3a9e3c` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3a9e3c` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3a9e3c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3a9e3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3a9e3c` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3a9e3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000193, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3a9e40` | **COPY** | `(stack, 0xfffffffffffffb40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x3a9e44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3aa030, 8), (register, 0x4000, 8), (const, 0x69434350, 4), (r...` | Direct function call |
| 58 | `0x3a9e44` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(unique, 0x1000027f, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3a9e44` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(register, 0x4048, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3a9e44` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3a9e44` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3a9e44` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3a9e44` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3a9e44` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3a9e44` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3a9e44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3a9e44` | **COPY** | `(unique, 0x1000027f, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 68 | `0x3a9e48` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 69 | `0x3a9e48` | **CBRANCH** | `` | `(ram, 0x3aa010, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3a9e4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 71 | `0x3a9e4c` | **CBRANCH** | `` | `(ram, 0x3a9ef4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3a9e60` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(stack, 0xfffffffffffffb40, 4), (unique, 0x22f00, 4)` | Integer addition |
| 73 | `0x3a9e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 74 | `0x3a9e68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3a9e6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3a9e7c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3a9e88` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x1000024b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x3a9e88` | **INT_RIGHT** | `(unique, 0x1000024b, 4)` | `(unique, 0x1000028f, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 79 | `0x3a9e88` | **CAST** | `(unique, 0x1000028f, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 80 | `0x3a9e8c` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x1000024f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x3a9e8c` | **INT_RIGHT** | `(unique, 0x1000024f, 4)` | `(unique, 0x10000293, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 82 | `0x3a9e8c` | **CAST** | `(unique, 0x10000293, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 83 | `0x3a9e90` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x10000253, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x3a9e90` | **INT_RIGHT** | `(unique, 0x10000253, 4)` | `(unique, 0x10000297, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x3a9e90` | **CAST** | `(unique, 0x10000297, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 86 | `0x3a9e94` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x3a9e98` | **CALLOTHER** | `(unique, 0x10000257, 8)` | `(const, 0x10000000, 4), (const, 0xbca9b971003a9e98, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 88 | `0x3a9e98` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x1000025f, 8), (unique, 0x10000257,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 89 | `0x3a9e98` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3a9e98` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3a9e9c` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 92 | `0x3a9e9c` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3a9e9c` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3a9e9c` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3a9e9c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(unique, 0x74e00, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3a9e9c` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(unique, 0x74e00, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3a9e9c` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(unique, 0x74e00, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3a9e9c` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(unique, 0x74e00, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3a9e9c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3a9e9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3a9ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x69434350, 4)` | Store value to memory address |
| 102 | `0x3a9ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3a9ea8` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 104 | `0x3a9ea8` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3a9ea8` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3a9ea8` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3a9ea8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3a9ea8` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3a9ea8` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3a9ea8` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3a9ea8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3a9ea8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3a9eb8` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 114 | `0x3a9eb8` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3a9eb8` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3a9eb8` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3a9eb8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3a9eb8` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3a9eb8` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3a9eb8` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3a9eb8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3a9eb8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3a9ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 124 | `0x3a9ec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3a9ec4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 126 | `0x3a9ec4` | **CBRANCH** | `` | `(ram, 0x3a9eec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x3a9ec8` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 128 | `0x3a9ecc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3a9ed8` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 130 | `0x3a9ed8` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3a9ed8` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3a9ed8` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3a9ed8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3a9ed8` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3a9ed8` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3a9ed8` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3a9ed8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3a9ed8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3a9edc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3a9ee8` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 141 | `0x3a9ee8` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3a9ee8` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3a9ee8` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3a9ee8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3a9ee8` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3a9ee8` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3a9ee8` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3a9ee8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3a9ee8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3a9eec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3a9eec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3a9eec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3a9eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3a9eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3a9eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3a9eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3a9eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x3a9eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x3a9eec` | **COPY** | `(unique, 0x1000014a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 160 | `0x3a9ef0` | **BRANCH** | `` | `(ram, 0x3a9ef8, 1)` | Unconditional jump to target address |
| 161 | `0x3a9ef4` | **COPY** | `(unique, 0x10000149, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 162 | `0x3a9ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3a9ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3a9ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x3a9ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3a9ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3a9ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3a9ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3a9ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3a9ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3a9ef8` | **MULTIEQUAL** | `(unique, 0x10000148, 1)` | `(unique, 0x1000014a, 1), (unique, 0x10000149, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3a9f00` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb30, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3a9f00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000022b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3a9f04` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3a9f04` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000029b, 8)` | Type cast without changing bit representation |
| 176 | `0x3a9f08` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| 177 | `0x3a9f0c` | **BRANCH** | `` | `(ram, 0x3a9f18, 1)` | Unconditional jump to target address |
| 178 | `0x3a9f0c` | **COPY** | `(unique, 0x1000027b, 4)` | `(stack, 0xfffffffffffffb40, 4)` | Direct copy/assignment of a value |
| 179 | `0x3a9f10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x3a9f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3a9f14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x3a9f18` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3a9f18` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3a9f18` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x1000027b, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x3a9f18` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x3a9f18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x3a9f18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x3a9f18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x3a9f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x3a9f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x3a9f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x3a9f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x3a9f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x3a9f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x3a9f1c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x4040, 4), (register, 0x40c0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 196 | `0x3a9f1c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 197 | `0x3a9f1c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 198 | `0x3a9f1c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000273, 4), (unique, 0x10000277, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x3a9f1c` | **COPY** | `(unique, 0x10000273, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 200 | `0x3a9f1c` | **COPY** | `(unique, 0x10000277, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 201 | `0x3a9f20` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8)` | Load value from memory address |
| 202 | `0x3a9f20` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x3a9f24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 204 | `0x3a9f2c` | **INT_AND** | `(unique, 0x10000147, 1)` | `(unique, 0x10000148, 1), (register, 0x108, 1)` | Bitwise AND |
| 205 | `0x3a9f34` | **CBRANCH** | `` | `(ram, 0x3a9f58, 1), (unique, 0x100002a3, 1)` | Conditional branch based on boolean condition |
| 206 | `0x3a9f34` | **CAST** | `(unique, 0x100002a3, 1)` | `(unique, 0x10000147, 1)` | Type cast without changing bit representation |
| 207 | `0x3a9f44` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (re...` | Direct function call |
| 208 | `0x3a9f44` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3a9f44` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3a9f44` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3a9f44` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3a9f44` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3a9f44` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3a9f44` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3a9f44` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3a9f44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3a9f54` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (re...` | Direct function call |
| 218 | `0x3a9f54` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3a9f54` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3a9f54` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3a9f54` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3a9f54` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3a9f54` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3a9f54` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3a9f54` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3a9f54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3a9f58` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40c0, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 228 | `0x3a9f58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x3a9f58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x3a9f58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3a9f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3a9f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3a9f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3a9f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3a9f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3a9f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3a9f5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 238 | `0x3a9f5c` | **CBRANCH** | `` | `(ram, 0x3a9f64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 239 | `0x3a9f60` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 240 | `0x3a9f60` | **CBRANCH** | `` | `(ram, 0x3a9f10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 241 | `0x3a9f64` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 242 | `0x3a9f64` | **CBRANCH** | `` | `(ram, 0x3aa01c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 243 | `0x3a9f68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 244 | `0x3a9f68` | **CBRANCH** | `` | `(ram, 0x3a9fa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 245 | `0x3a9f6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 246 | `0x3a9f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x3a9f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4)` | Store value to memory address |
| 248 | `0x3a9f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x3a9f78` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x3a9f90` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x10000267, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 251 | `0x3a9f90` | **INT_RIGHT** | `(unique, 0x10000267, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 252 | `0x3a9f94` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x1000026b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 253 | `0x3a9f94` | **INT_RIGHT** | `(unique, 0x1000026b, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 254 | `0x3a9f98` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x1000026f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x3a9f98` | **INT_RIGHT** | `(unique, 0x1000026f, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 256 | `0x3a9f9c` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x3a9fa0` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 258 | `0x3a9fa0` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3a9fa0` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3a9fa0` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3a9fa0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(unique, 0x74e00, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3a9fa0` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(unique, 0x74e00, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3a9fa0` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(unique, 0x74e00, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3a9fa0` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(unique, 0x74e00, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3a9fa0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3a9fa0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3a9fa4` | **INT_ADD** | `(unique, 0x100002a4, 8)` | `(unique, 0x10000099, 8), (const, 0x28, 8)` | Integer addition |
| 268 | `0x3a9fa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 269 | `0x3a9fa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x3a9fa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x3a9fa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x3a9fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x3a9fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x3a9fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x3a9fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x3a9fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x3a9fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x3a9fa4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002a4, 8)` | Type cast without changing bit representation |
| 279 | `0x3a9fac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 280 | `0x3a9fb0` | **CBRANCH** | `` | `(ram, 0x3aa02c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 281 | `0x3a9fcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 282 | `0x3a9fdc` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000014b, 8)` | Direct function call |
| 283 | `0x3a9fdc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 284 | `0x3a9fdc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3a9fdc` | **COPY** | `(unique, 0x1000014b, 8)` | `(const, 0x818554, 8)` | Direct copy/assignment of a value |
| 286 | `0x3a9fec` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000153, 8)` | Direct function call |
| 287 | `0x3a9fec` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 288 | `0x3a9fec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3a9fec` | **COPY** | `(unique, 0x10000153, 8)` | `(const, 0x81856e, 8)` | Direct copy/assignment of a value |
| 290 | `0x3a9ffc` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000015b, 8)` | Direct function call |
| 291 | `0x3a9ffc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 292 | `0x3a9ffc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3a9ffc` | **COPY** | `(unique, 0x1000015b, 8)` | `(const, 0x818584, 8)` | Direct copy/assignment of a value |
| 294 | `0x3aa00c` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000163, 8)` | Direct function call |
| 295 | `0x3aa00c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 296 | `0x3aa00c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x3aa00c` | **COPY** | `(unique, 0x10000163, 8)` | `(const, 0x8185b5, 8)` | Direct copy/assignment of a value |
| 298 | `0x3aa010` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 299 | `0x3aa010` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x3aa010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x3aa018` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 302 | `0x3aa018` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 303 | `0x3aa018` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3aa018` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x3aa018` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x3aa018` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x3aa028` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000016b, 8)` | Direct function call |
| 308 | `0x3aa028` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 309 | `0x3aa028` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x3aa028` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3aa028` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3aa028` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3aa028` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3aa028` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3aa028` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3aa028` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x3aa028` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3aa028` | **COPY** | `(unique, 0x1000016b, 8)` | `(const, 0x818988, 8)` | Direct copy/assignment of a value |
| 319 | `0x3aa02c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 320 | `0x3aa02c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 321 | `0x3aa02c` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3aa02c` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3aa02c` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3aa02c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3aa02c` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x3aa02c` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3aa02c` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3aa02c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3aa02c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| name | (register, 0x4008, 8) | ? | — | 133 | 133 | 0 |
| profile | (register, 0x4010, 8) | ? | — | 46 | 1673 | 1627 |
| pVar4 | (unique, 0x48f00, 4) | ? | — | 347 | 1669 | 1322 |
| pVar4 | (register, 0x4000, 4) | ? | — | 133 | 148 | 15 |
| iVar5 | (unique, 0x23d00, 4) | ? | — | 193 | 1677 | 1484 |
| iVar5 | (register, 0x4000, 4) | ? | — | 179 | 180 | 1 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 448 | 1148 | 700 |
| uVar6 | (register, 0x4040, 4) | ? | — | 293 | 1671 | 1378 |
| uVar6 | (register, 0x4040, 4) | ? | — | 1148 | 1149 | 1 |
| data | (unique, 0x23700, 8) | ? | — | 1074 | 1652 | 578 |
| data | (unique, 0x23700, 8) | ? | — | 1074 | 1642 | 568 |
| data | (register, 0x40a0, 8) | ? | — | 330 | 1074 | 744 |
| uVar7 | (unique, 0x5a100, 4) | ? | — | 96 | 152 | 56 |
| uVar7 | (unique, 0x79a00, 4) | ? | — | 336 | 1145 | 809 |
| uVar7 | (unique, 0x1000027b, 4) | ? | — | 1145 | 1672 | 527 |
| uVar7 | (register, 0x40c0, 4) | ? | — | 293 | 1670 | 1377 |
| ppVar8 | (unique, 0x23700, 8) | ? | — | 1099 | 1678 | 579 |
| ppVar8 | (register, 0x40c8, 8) | ? | — | 1099 | 1643 | 544 |
| ppVar8 | (register, 0x40c8, 8) | ? | — | 299 | 1642 | 1343 |
| local_4d0 | (unique, 0x1000027f, 8) | ? | — | 1171 | 1673 | 502 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1171 | 1188 | 17 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1173 | 1174 | 1 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1174 | 1175 | 1 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1175 | 1187 | 12 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1176 | 1177 | 1 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1177 | 1187 | 10 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1187 | 1188 | 1 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1186 | 1188 | 2 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1178 | 1186 | 8 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1178 | 1179 | 1 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1179 | 1185 | 6 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1180 | 1186 | 6 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1181 | 1184 | 3 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1182 | 1184 | 2 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1172 | 1172 | 0 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1180 | 1180 | 0 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1182 | 1182 | 0 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 139 | 250 | 111 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 297 | 583 | 286 |
| uVar1 | (unique, 0x10000273, 4) | ? | — | 583 | 1670 | 1087 |
| uVar1 | (unique, 0x10000277, 4) | ? | — | 583 | 1671 | 1088 |
| lVar2 | (unique, 0x10000099, 8) | ? | — | 39 | 554 | 515 |
| bVar3 | (unique, 0x10000148, 1) | ? | — | 1617 | 1618 | 1 |
| bVar3 | (unique, 0x10000149, 1) | ? | — | 1618 | 1619 | 1 |
| bVar3 | (unique, 0x1000014a, 1) | ? | — | 1618 | 1620 | 2 |
| local_5f | (unique, 0x74e00, 1) | ? | — | 599 | 1273 | 674 |
| local_5f | (unique, 0x74e00, 1) | ? | — | 595 | 1265 | 670 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1261 | 1261 | 0 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1261 | 1275 | 14 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1263 | 1275 | 12 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1263 | 1280 | 17 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1265 | 1266 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1266 | 1267 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1267 | 1279 | 12 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1268 | 1269 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1269 | 1279 | 10 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1279 | 1280 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1278 | 1280 | 2 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1270 | 1278 | 8 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1270 | 1271 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1271 | 1277 | 6 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1272 | 1278 | 6 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1273 | 1276 | 3 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1274 | 1276 | 2 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1272 | 1272 | 0 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1274 | 1274 | 0 |
| local_5e | (unique, 0x74e00, 1) | ? | — | 600 | 1296 | 696 |
| local_5e | (unique, 0x74e00, 1) | ? | — | 596 | 1288 | 692 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1284 | 1284 | 0 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1284 | 1298 | 14 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1286 | 1298 | 12 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1286 | 1303 | 17 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1288 | 1289 | 1 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1289 | 1290 | 1 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1290 | 1302 | 12 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1291 | 1292 | 1 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1292 | 1302 | 10 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1302 | 1303 | 1 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1301 | 1303 | 2 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1293 | 1301 | 8 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1293 | 1294 | 1 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1294 | 1300 | 6 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1295 | 1301 | 6 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1296 | 1299 | 3 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1297 | 1299 | 2 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1295 | 1295 | 0 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1297 | 1297 | 0 |
| local_60 | (unique, 0x74e00, 1) | ? | — | 598 | 1250 | 652 |
| local_60 | (unique, 0x74e00, 1) | ? | — | 594 | 1242 | 648 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1238 | 1238 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1238 | 1252 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1240 | 1252 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1240 | 1257 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1242 | 1243 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1243 | 1244 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1244 | 1256 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1245 | 1246 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1246 | 1256 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1256 | 1257 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1255 | 1257 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1247 | 1255 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1247 | 1248 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1248 | 1254 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1249 | 1255 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1250 | 1253 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1251 | 1253 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1249 | 1249 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1251 | 1251 | 0 |
| local_58 | (register, 0x4040, 8) | ? | — | 40 | 1353 | 1313 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1353 | 1367 | 14 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1355 | 1367 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1355 | 1372 | 17 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1357 | 1358 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1358 | 1359 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1359 | 1371 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1360 | 1361 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1361 | 1371 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1371 | 1372 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1370 | 1372 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1362 | 1370 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1362 | 1363 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1363 | 1369 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1364 | 1370 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1365 | 1368 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 383 | 1368 | 985 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1350 | 1350 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1351 | 1351 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1352 | 1352 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1354 | 1354 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1356 | 1356 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1364 | 1364 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1366 | 1366 | 0 |
| local_5d | (unique, 0x74e00, 1) | ? | — | 601 | 1319 | 718 |
| local_5d | (unique, 0x74e00, 1) | ? | — | 597 | 1311 | 714 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1307 | 1307 | 0 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1307 | 1321 | 14 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1309 | 1321 | 12 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1309 | 1326 | 17 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1311 | 1312 | 1 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1312 | 1313 | 1 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1313 | 1325 | 12 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1314 | 1315 | 1 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1315 | 1325 | 10 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1325 | 1326 | 1 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1324 | 1326 | 2 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1316 | 1324 | 8 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1316 | 1317 | 1 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1317 | 1323 | 6 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1318 | 1324 | 6 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1319 | 1322 | 3 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1320 | 1322 | 2 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1318 | 1318 | 0 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1320 | 1320 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1330 | 1330 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1330 | 1344 | 14 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1332 | 1344 | 12 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1332 | 1349 | 17 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1334 | 1666 | 332 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1334 | 1335 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1335 | 1336 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1336 | 1348 | 12 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1337 | 1338 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1338 | 1348 | 10 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1348 | 1349 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1347 | 1349 | 2 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1339 | 1347 | 8 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1339 | 1340 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1340 | 1346 | 6 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1341 | 1347 | 6 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1342 | 1345 | 3 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1343 | 1345 | 2 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1341 | 1341 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1343 | 1343 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 133 | 1647 | 1514 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | typedef png_const_charp char * | 1 |
| profile | typedef png_const_bytep png_byte * | 1 |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x4040, 4) | 0x3a9f18 | INT_LESSEQUAL@0x3a9f1c, COPY@0x3a9f1c |
| data | (register, 0x40a0, 8) | 0x3a9f18 | CALL@0x3a9f44, CALL@0x3a9f54 |
| uVar7 | (register, 0x40c0, 4) | 0x3a9f18 | INT_LESSEQUAL@0x3a9f1c, COPY@0x3a9f1c, INT_SUB@0x3a9f58 |
| ppVar8 | (register, 0x40c8, 8) | 0x3a9f18 | PTRSUB@0x3a9f20 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | 0x3a9eec | MULTIEQUAL@0x3a9ef8 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | 0x3a9ef8 | MULTIEQUAL@0x3a9f18 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | 0x3a9f18 | INDIRECT@0x3a9f44, MULTIEQUAL@0x3a9f58 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | 0x3a9f58 | MULTIEQUAL@0x3a9f18, INDIRECT@0x3aa028, INDIRECT@0x3a9fa0, MULTIEQUAL@0x3a9fa4 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | 0x3a9fa4 | INDIRECT@0x3aa02c |
| uVar1 | (unique, 0x3b200, 4) | 0x3a9f1c | INT_ZEXT@0x3a9f1c, INT_NOTEQUAL@0x3a9f24, INT_SUB@0x3a9f58 |
| bVar3 | (unique, 0x10000148, 1) | 0x3a9ef8 | INT_AND@0x3a9f2c |
| local_5f | (stack, 0xffffffffffffffa1, 1) | 0x3a9eec | MULTIEQUAL@0x3a9ef8 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | 0x3a9ef8 | MULTIEQUAL@0x3a9f18 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | 0x3a9f18 | INDIRECT@0x3a9f44, MULTIEQUAL@0x3a9f58 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | 0x3a9f58 | MULTIEQUAL@0x3a9f18, INDIRECT@0x3aa028, MULTIEQUAL@0x3a9fa4 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | 0x3a9fa4 | INDIRECT@0x3aa02c |
| local_5e | (stack, 0xffffffffffffffa2, 1) | 0x3a9eec | MULTIEQUAL@0x3a9ef8 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | 0x3a9ef8 | MULTIEQUAL@0x3a9f18 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | 0x3a9f18 | INDIRECT@0x3a9f44, MULTIEQUAL@0x3a9f58 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | 0x3a9f58 | MULTIEQUAL@0x3a9f18, INDIRECT@0x3aa028, MULTIEQUAL@0x3a9fa4 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | 0x3a9fa4 | INDIRECT@0x3aa02c |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x3a9eec | MULTIEQUAL@0x3a9ef8 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x3a9ef8 | MULTIEQUAL@0x3a9f18 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x3a9f18 | INDIRECT@0x3a9f44, MULTIEQUAL@0x3a9f58 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x3a9f58 | MULTIEQUAL@0x3a9f18, INDIRECT@0x3aa028, MULTIEQUAL@0x3a9fa4 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x3a9fa4 | INDIRECT@0x3aa02c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3a9eec | MULTIEQUAL@0x3a9ef8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3a9ef8 | MULTIEQUAL@0x3a9f18 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3a9f18 | INDIRECT@0x3a9f44, MULTIEQUAL@0x3a9f58 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3a9f58 | MULTIEQUAL@0x3a9f18, INDIRECT@0x3aa028, INDIRECT@0x3a9fa0, MULTIEQUAL@0x3a9fa4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3a9fa4 | INT_EQUAL@0x3a9fac, INDIRECT@0x3aa02c |
| local_5d | (stack, 0xffffffffffffffa3, 1) | 0x3a9eec | MULTIEQUAL@0x3a9ef8 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | 0x3a9ef8 | MULTIEQUAL@0x3a9f18 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | 0x3a9f18 | INDIRECT@0x3a9f44, MULTIEQUAL@0x3a9f58 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | 0x3a9f58 | MULTIEQUAL@0x3a9f18, INDIRECT@0x3aa028, MULTIEQUAL@0x3a9fa4 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | 0x3a9fa4 | INDIRECT@0x3aa02c |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3a9eec | MULTIEQUAL@0x3a9ef8 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3a9ef8 | MULTIEQUAL@0x3a9f18 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3a9f18 | INDIRECT@0x3a9f44, MULTIEQUAL@0x3a9f58 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3a9f58 | MULTIEQUAL@0x3a9f18, INDIRECT@0x3aa028, INDIRECT@0x3a9fa0, MULTIEQUAL@0x3a9fa4 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3a9fa4 | INDIRECT@0x3aa02c |

### SSA Def-Use Graph

Nodes: 174 | Edges: 414

## Decompiler AST

Nodes: 692 | Edges: 691

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a9d8c | — |
| block_1 | BlockNode | B1 | 0x3a9fd0 | — |
| block_2 | BlockNode | B2 | 0x3a9dc0 | — |
| block_3 | BlockNode | B3 | 0x3a9fe0 | — |
| block_4 | BlockNode | B4 | 0x3a9de8 | — |
| block_5 | BlockNode | B5 | 0x3a9df0 | — |
| block_6 | BlockNode | B6 | 0x3a9ff0 | — |
| block_7 | BlockNode | B7 | 0x3a9dfc | — |
| block_8 | BlockNode | B8 | 0x3aa000 | — |
| block_9 | BlockNode | B9 | 0x3a9e10 | — |
| block_10 | BlockNode | B10 | 0x3aa010 | — |
| block_11 | BlockNode | B11 | 0x3a9e4c | — |
| block_12 | BlockNode | B12 | 0x3a9ef4 | — |
| block_13 | BlockNode | B13 | 0x3a9e50 | — |
| block_14 | BlockNode | B14 | 0x3a9ec8 | — |
| block_15 | BlockNode | B15 | 0x3a9eec | — |
| block_16 | BlockNode | B16 | 0x3a9ef8 | — |
| block_17 | BlockNode | B17 | 0x3a9f18 | — |
| block_18 | BlockNode | B18 | 0x3a9f1c | — |
| block_19 | BlockNode | B19 | 0x3a9f1c | — |
| block_20 | BlockNode | B20 | 0x3a9f38 | — |
| block_21 | BlockNode | B21 | 0x3a9f58 | — |
| block_22 | BlockNode | B22 | 0x3a9f60 | — |
| block_23 | BlockNode | B23 | 0x3a9f10 | — |
| block_24 | BlockNode | B24 | 0x3a9f64 | — |
| block_25 | BlockNode | B25 | 0x3aa01c | — |
| block_26 | BlockNode | B26 | 0x3a9f68 | — |
| block_27 | BlockNode | B27 | 0x3a9f6c | — |
| block_28 | BlockNode | B28 | 0x3a9fa4 | — |
| block_29 | BlockNode | B29 | 0x3aa02c | — |
| block_30 | BlockNode | B30 | 0x3a9fb4 | — |
| stmt_0 | StmtNode | assignment | 0x3a9da4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffb30, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3a9da8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000099, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a9dac | 2 |
| expr_5 | ExprNode | (unique, 0x10000287, 8) (unique, 0x10000099, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3a9dac | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a9dac | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000287, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a9dbc | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3a9dbc | 6 |
| expr_13 | ExprNode | None (ram, 0x3a9fd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x3a9dc0 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a9dc4 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3a9dc4 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a9dc8 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3a9dc8 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a9dcc | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3a9dcc | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a9dd0 | 14 |
| expr_29 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4048, 4), (const, 0x18, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a9dd0 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a9dd4 | 16 |
| expr_33 | ExprNode | (unique, 0x28200, 4) (register, 0x4050, 4), (const, 0x10, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a9dd4 | 17 |
| expr_35 | ExprNode | (unique, 0x28800, 4) (unique, 0x4fd00, 4), (unique, 0x28200, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a9dd4 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a9dd8 | 19 |
| expr_39 | ExprNode | (unique, 0x28200, 4) (register, 0x4058, 4), (const, 0x8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a9dd8 | 20 |
| expr_41 | ExprNode | (unique, 0x28800, 4) (unique, 0x28800, 4), (unique, 0x28200, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a9dd8 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a9ddc | 22 |
| expr_45 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28800, 4), (register, 0x4040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a9ddc | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a9de4 | 24 |
| expr_49 | ExprNode | (unique, 0x2000, 1) (unique, 0x5a100, 4), (const, 0x84, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3a9de4 | 25 |
| expr_51 | ExprNode | None (ram, 0x3a9fe0, 1), (unique, 0x2000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a9de8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000013d, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a9dec | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000013d, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x3a9dec | 28 |
| expr_57 | ExprNode | None (ram, 0x3a9dfc, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a9df0 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3a9df0 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a9df4 | 31 |
| expr_63 | ExprNode | (register, 0x105, 1) (const, 0x3, 1), (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x3a9df8 | 32 |
| expr_65 | ExprNode | None (ram, 0x3a9ff0, 1), (register, 0x105, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a9dfc | 33 |
| expr_67 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | — | — |
| stmt_68 | StmtNode | call | 0x3a9e08 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (ram, 0x32c930, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x3a9e08 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x85, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a9e08 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x85, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a9e08 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x85, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a9e08 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x85, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a9e08 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x85, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a9e08 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x85, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a9e0c | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x3a9e0c | 42 |
| expr_85 | ExprNode | None (ram, 0x3aa000, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a9e10 | 43 |
| expr_87 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a9e1c | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a9e20 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (unique, 0x5a100, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a9e3c | 46 |
| expr_93 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_94 | StmtNode | store | 0x3a9e3c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a9e3c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xae, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a9e3c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0xae, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a9e3c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0xae, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a9e3c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0xae, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a9e3c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xae, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a9e3c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xae, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a9e3c | 54 |
| expr_109 | ExprNode | (unique, 0x10000193, 8) (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a9e3c | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000193, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_112 | StmtNode | assignment | 0x3a9e40 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffb40, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | call | 0x3a9e44 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x3aa030, 8), (register, 0x4000, 8), (const, 0x69... | — | — |
| stmt_116 | StmtNode | assignment | 0x3a9e44 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffb30, 8) (unique, 0x1000027f, 8), (const, 0xb3, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a9e44 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffb38, 8) (register, 0x4048, 8), (const, 0xb3, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a9e44 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0xb3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a9e44 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xb3, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a9e44 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0xb3, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a9e44 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0xb3, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a9e44 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0xb3, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a9e44 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xb3, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a9e44 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xb3, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a9e44 | 67 |
| expr_135 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4010, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a9e48 | 68 |
| expr_137 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x3a9e48 | 69 |
| expr_139 | ExprNode | None (ram, 0x3aa010, 1), (unique, 0x31300, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a9e4c | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x3a9e4c | 71 |
| expr_143 | ExprNode | None (ram, 0x3a9ef4, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a9e60 | 72 |
| expr_145 | ExprNode | (unique, 0x23d00, 4) (stack, 0xfffffffffffffb40, 4), (unique, 0x22f00, 4) | — | — |
| stmt_146 | StmtNode | store | 0x3a9e68 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a9e68 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a9e6c | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a9e7c | 76 |
| expr_153 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a9e88 | 77 |
| expr_155 | ExprNode | (unique, 0x74e00, 1) (unique, 0x1000024b, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a9e88 | 78 |
| expr_157 | ExprNode | (unique, 0x1000024b, 4) (unique, 0x1000028f, 4), (const, 0x18, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a9e88 | 79 |
| expr_159 | ExprNode | (unique, 0x1000028f, 4) (unique, 0x23d00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a9e8c | 80 |
| expr_161 | ExprNode | (unique, 0x74e00, 1) (unique, 0x1000024f, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a9e8c | 81 |
| expr_163 | ExprNode | (unique, 0x1000024f, 4) (unique, 0x10000293, 4), (const, 0x10, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a9e8c | 82 |
| expr_165 | ExprNode | (unique, 0x10000293, 4) (unique, 0x23d00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a9e90 | 83 |
| expr_167 | ExprNode | (unique, 0x74e00, 1) (unique, 0x10000253, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a9e90 | 84 |
| expr_169 | ExprNode | (unique, 0x10000253, 4) (unique, 0x10000297, 4), (const, 0x8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a9e90 | 85 |
| expr_171 | ExprNode | (unique, 0x10000297, 4) (unique, 0x23d00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a9e94 | 86 |
| expr_173 | ExprNode | (unique, 0x74e00, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | call | 0x3a9e98 | 87 |
| expr_175 | ExprNode | (unique, 0x10000257, 8) (const, 0x10000000, 4), (const, 0xbca9b971003a9e98, 8) | — | — |
| stmt_176 | StmtNode | call | 0x3a9e98 | 88 |
| expr_177 | ExprNode | None (const, 0x10000003, 4), (unique, 0x1000025f, 8), (unique, 0x10000257, 8)... | — | — |
| stmt_178 | StmtNode | assignment | 0x3a9e98 | 89 |
| expr_179 | ExprNode | (unique, 0x1000025f, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a9e98 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4), (const, 0x680, 4) | — | — |
| stmt_182 | StmtNode | call | 0x3a9e9c | 91 |
| expr_183 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_184 | StmtNode | assignment | 0x3a9e9c | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffb30, 8) (stack, 0xfffffffffffffb30, 8), (const, 0xea, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a9e9c | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (const, 0xea, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a9e9c | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0xea, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a9e9c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa0, 1) (unique, 0x74e00, 1), (const, 0xea, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a9e9c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa1, 1) (unique, 0x74e00, 1), (const, 0xea, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a9e9c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffa2, 1) (unique, 0x74e00, 1), (const, 0xea, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a9e9c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffa3, 1) (unique, 0x74e00, 1), (const, 0xea, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a9e9c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xea, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a9e9c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xea, 4) | — | — |
| stmt_202 | StmtNode | store | 0x3a9ea4 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x69434350, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a9ea4 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_206 | StmtNode | call | 0x3a9ea8 | 103 |
| expr_207 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a9ea8 | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffb30, 8) (stack, 0xfffffffffffffb30, 8), (const, 0xef, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a9ea8 | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (const, 0xef, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a9ea8 | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0xef, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a9ea8 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xef, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a9ea8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0xef, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a9ea8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0xef, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a9ea8 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0xef, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a9ea8 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xef, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a9ea8 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xef, 4) | — | — |
| stmt_226 | StmtNode | call | 0x3a9eb8 | 113 |
| expr_227 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_228 | StmtNode | assignment | 0x3a9eb8 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffb30, 8) (stack, 0xfffffffffffffb30, 8), (const, 0xf4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a9eb8 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (const, 0xf4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a9eb8 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0xf4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a9eb8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xf4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3a9eb8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0xf4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a9eb8 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0xf4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3a9eb8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0xf4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a9eb8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xf4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a9eb8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xf4, 4) | — | — |
| stmt_246 | StmtNode | store | 0x3a9ec0 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3a9ec0 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a9ec4 | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x3a9ec4 | 126 |
| expr_253 | ExprNode | None (ram, 0x3a9eec, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a9ec8 | 127 |
| expr_255 | ExprNode | (register, 0x40a0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3a9ecc | 128 |
| expr_257 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | — | — |
| stmt_258 | StmtNode | call | 0x3a9ed8 | 129 |
| expr_259 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_260 | StmtNode | assignment | 0x3a9ed8 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffb30, 8) (stack, 0xfffffffffffffb30, 8), (const, 0xff, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3a9ed8 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (const, 0xff, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3a9ed8 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0xff, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a9ed8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xff, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a9ed8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0xff, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3a9ed8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0xff, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3a9ed8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0xff, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3a9ed8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xff, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3a9ed8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xff, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3a9edc | 139 |
| expr_279 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | — | — |
| stmt_280 | StmtNode | call | 0x3a9ee8 | 140 |
| expr_281 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_282 | StmtNode | assignment | 0x3a9ee8 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffb30, 8) (stack, 0xfffffffffffffb30, 8), (const, 0x104, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3a9ee8 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (const, 0x104, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3a9ee8 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0x104, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3a9ee8 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x104, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3a9ee8 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x104, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3a9ee8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x104, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3a9ee8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x104, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3a9ee8 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x104, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3a9ee8 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x104, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3a9eec | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffb30, 8) (stack, 0xfffffffffffffb30, 8), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x3a9eec | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x3a9eec | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x3a9eec | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x3a9eec | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x3a9eec | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x3a9eec | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x3a9eec | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x3a9eec | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x3a9eec | 159 |
| expr_319 | ExprNode | (unique, 0x1000014a, 1) (const, 0x1, 1) | — | — |
| stmt_320 | StmtNode | branch | 0x3a9ef0 | 160 |
| expr_321 | ExprNode | None (ram, 0x3a9ef8, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x3a9ef4 | 161 |
| expr_323 | ExprNode | (unique, 0x10000149, 1) (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3a9ef8 | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffb30, 8) (stack, 0xfffffffffffffb30, 8), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x3a9ef8 | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x3a9ef8 | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x3a9ef8 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x3a9ef8 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x3a9ef8 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x3a9ef8 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x3a9ef8 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x3a9ef8 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x3a9ef8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000148, 1) (unique, 0x1000014a, 1), (unique, 0x10000149, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x3a9f00 | 172 |
| expr_345 | ExprNode | (unique, 0x1000022b, 8) (register, 0x8, 8), (const, 0xfffffffffffffb30, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3a9f00 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022b, 8), (const, 0x14, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3a9f04 | 174 |
| expr_349 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4000, 8), (const, 0x1e8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3a9f04 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000029b, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3a9f08 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 4) (const, 0x400, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x3a9f0c | 177 |
| expr_355 | ExprNode | None (ram, 0x3a9f18, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x3a9f0c | 178 |
| expr_357 | ExprNode | (unique, 0x1000027b, 4) (stack, 0xfffffffffffffb40, 4) | — | — |
| stmt_358 | StmtNode | load | 0x3a9f10 | 179 |
| expr_359 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3a9f10 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1f0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3a9f14 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3a9f18 | 182 |
| expr_365 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3a9f18 | 183 |
| expr_367 | ExprNode | (register, 0x40c8, 8) (unique, 0x23700, 8), (register, 0x40c8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3a9f18 | 184 |
| expr_369 | ExprNode | (register, 0x40c0, 4) (unique, 0x1000027b, 4), (unique, 0x79a00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3a9f18 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3a9f18 | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffb30, 8) (stack, 0xfffffffffffffb30, 8), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x3a9f18 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x3a9f18 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x3a9f18 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x3a9f18 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x3a9f18 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x3a9f18 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x3a9f18 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x3a9f18 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x3a9f1c | 195 |
| expr_391 | ExprNode | (unique, 0x3600, 1) (register, 0x4040, 4), (register, 0x40c0, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x3a9f1c | 196 |
| expr_393 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x3a9f1c | 197 |
| expr_395 | ExprNode | (register, 0x40a8, 8) (unique, 0x3b200, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3a9f1c | 198 |
| expr_397 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000273, 4), (unique, 0x10000277, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3a9f1c | 199 |
| expr_399 | ExprNode | (unique, 0x10000273, 4) (register, 0x40c0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3a9f1c | 200 |
| expr_401 | ExprNode | (unique, 0x10000277, 4) (register, 0x4040, 4) | — | — |
| stmt_402 | StmtNode | load | 0x3a9f20 | 201 |
| expr_403 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x100001fb, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3a9f20 | 202 |
| expr_405 | ExprNode | (unique, 0x100001fb, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3a9f24 | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3a9f2c | 204 |
| expr_409 | ExprNode | (unique, 0x10000147, 1) (unique, 0x10000148, 1), (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | branch | 0x3a9f34 | 205 |
| expr_411 | ExprNode | None (ram, 0x3a9f58, 1), (unique, 0x100002a3, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x3a9f34 | 206 |
| expr_413 | ExprNode | (unique, 0x100002a3, 1) (unique, 0x10000147, 1) | — | — |
| stmt_414 | StmtNode | call | 0x3a9f44 | 207 |
| expr_415 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (regis... | — | — |
| stmt_416 | StmtNode | assignment | 0x3a9f44 | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffb30, 8) (stack, 0xfffffffffffffb30, 8), (const, 0x14a, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3a9f44 | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (const, 0x14a, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3a9f44 | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0x14a, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3a9f44 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x14a, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3a9f44 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x14a, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3a9f44 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x14a, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3a9f44 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x14a, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3a9f44 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x14a, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3a9f44 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x14a, 4) | — | — |
| stmt_434 | StmtNode | call | 0x3a9f54 | 217 |
| expr_435 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (regis... | — | — |
| stmt_436 | StmtNode | assignment | 0x3a9f54 | 218 |
| expr_437 | ExprNode | (stack, 0xfffffffffffffb30, 8) (stack, 0xfffffffffffffb30, 8), (const, 0x14f, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3a9f54 | 219 |
| expr_439 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (const, 0x14f, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3a9f54 | 220 |
| expr_441 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0x14f, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3a9f54 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x14f, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3a9f54 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x14f, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3a9f54 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x14f, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3a9f54 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x14f, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3a9f54 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x14f, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3a9f54 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x14f, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3a9f58 | 227 |
| expr_455 | ExprNode | (unique, 0x79a00, 4) (register, 0x40c0, 4), (unique, 0x3b200, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3a9f58 | 228 |
| expr_457 | ExprNode | (stack, 0xfffffffffffffb30, 8) (stack, 0xfffffffffffffb30, 8), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x3a9f58 | 229 |
| expr_459 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x3a9f58 | 230 |
| expr_461 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x3a9f58 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x3a9f58 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (stack, 0xffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x3a9f58 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a9da4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb30, 8) | inferred |
| 1 | 0x3a9da8 | (unique, 0x10000099, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000099, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x3a9dac | (unique, 0x10000287, 8) = (unique, 0x10000099, 8) + (const, 0x28, 8) | (unique, 0x10000287, 8) | (unique, 0x10000099, 8), (const, 0x28, 8) | exact |
| 3 | 0x3a9dac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x3a9dac | (unique, 0xc200, 8) = cast((unique, 0x10000287, 8)) | (unique, 0xc200, 8) | (unique, 0x10000287, 8) | inferred |
| 5 | 0x3a9dbc | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3a9dbc | if ((unique, 0x31600, 1)) goto (ram, 0x3a9fd0, 1) |  | (ram, 0x3a9fd0, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3a9dc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 8 | 0x3a9dc4 | (unique, 0xbc00, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 9 | 0x3a9dc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x3a9dc8 | (unique, 0xbc00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 11 | 0x3a9dc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x3a9dcc | (unique, 0xbc00, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 13 | 0x3a9dcc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x3a9dd0 | (unique, 0x4fd00, 4) = int_left((register, 0x4048, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4048, 4), (const, 0x18, 4) | inferred |
| 15 | 0x3a9dd0 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 16 | 0x3a9dd4 | (unique, 0x28200, 4) = int_left((register, 0x4050, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4050, 4), (const, 0x10, 4) | inferred |
| 17 | 0x3a9dd4 | (unique, 0x28800, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x4fd00, 4), (unique, 0x28200, 4) | inferred |
| 18 | 0x3a9dd4 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x3a9dd8 | (unique, 0x28200, 4) = int_left((register, 0x4058, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (register, 0x4058, 4), (const, 0x8, 4) | inferred |
| 20 | 0x3a9dd8 | (unique, 0x28800, 4) = int_or((unique, 0x28800, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x28800, 4), (unique, 0x28200, 4) | inferred |
| 21 | 0x3a9dd8 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x3a9ddc | (unique, 0x5a100, 4) = int_or((unique, 0x28800, 4), (register, 0x4040, 4)) | (unique, 0x5a100, 4) | (unique, 0x28800, 4), (register, 0x4040, 4) | inferred |
| 23 | 0x3a9ddc | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x3a9de4 | (unique, 0x2000, 1) = int_less((unique, 0x5a100, 4), (const, 0x84, 4)) | (unique, 0x2000, 1) | (unique, 0x5a100, 4), (const, 0x84, 4) | inferred |
| 25 | 0x3a9de4 | if ((unique, 0x2000, 1)) goto (ram, 0x3a9fe0, 1) |  | (ram, 0x3a9fe0, 1), (unique, 0x2000, 1) | inferred |
| 26 | 0x3a9de8 | (unique, 0x1000013d, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x1000013d, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 27 | 0x3a9dec | (unique, 0x31500, 1) = int_notequal((unique, 0x1000013d, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x1000013d, 1), (const, 0x0, 1) | inferred |
| 28 | 0x3a9dec | if ((unique, 0x31500, 1)) goto (ram, 0x3a9dfc, 1) |  | (ram, 0x3a9dfc, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x3a9df0 | (unique, 0xbc00, 8) = ptradd((register, 0x4010, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 30 | 0x3a9df0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x3a9df4 | (register, 0x105, 1) = int_less((const, 0x3, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0x3, 1), (unique, 0x4a100, 1) | inferred |
| 32 | 0x3a9df8 | if ((register, 0x105, 1)) goto (ram, 0x3a9ff0, 1) |  | (ram, 0x3a9ff0, 1), (register, 0x105, 1) | inferred |
| 33 | 0x3a9dfc | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 34 | 0x3a9e08 | (register, 0x4000, 4) = (ram, 0x32c930, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x32c930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 35 | 0x3a9e08 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x85, 4) | inferred |
| 36 | 0x3a9e08 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x85, 4) | inferred |
| 37 | 0x3a9e08 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x85, 4) | inferred |
| 38 | 0x3a9e08 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x85, 4) | inferred |
| 39 | 0x3a9e08 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x85, 4) | inferred |
| 40 | 0x3a9e08 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x85, 4) | inferred |
| 41 | 0x3a9e0c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 42 | 0x3a9e0c | if ((unique, 0x31500, 1)) goto (ram, 0x3aa000, 1) |  | (ram, 0x3aa000, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x3a9e10 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x2, 4) | exact |
| 44 | 0x3a9e1c | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 45 | 0x3a9e20 | (register, 0x4048, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4048, 8) | (unique, 0x5a100, 4) | inferred |
| 46 | 0x3a9e3c | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 47 | 0x3a9e3c | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 48 | 0x3a9e3c | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xae, 4) | inferred |
| 49 | 0x3a9e3c | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0xae, 4) | inferred |
| 50 | 0x3a9e3c | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0xae, 4) | inferred |
| 51 | 0x3a9e3c | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0xae, 4) | inferred |
| 52 | 0x3a9e3c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xae, 4) | inferred |
| 53 | 0x3a9e3c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xae, 4) | inferred |
| 54 | 0x3a9e3c | (unique, 0x10000193, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (unique, 0x10000193, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 55 | 0x3a9e3c | (unique, 0xe300, 8) = ptradd((unique, 0x10000193, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000193, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 56 | 0x3a9e40 | (stack, 0xfffffffffffffb40, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffb40, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x3a9e44 | (register, 0x4000, 4) = (ram, 0x3aa030, 8)((register, 0x4000, 8), (const, 0x69434350, 4), (register, 0x8, 8), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (ram, 0x3aa030, 8), (register, 0x4000, 8), (const, 0x69434350, 4), ... | inferred |
| 58 | 0x3a9e44 | (stack, 0xfffffffffffffb30, 8) = indirect((unique, 0x1000027f, 8), (const, 0xb3, 4)) | (stack, 0xfffffffffffffb30, 8) | (unique, 0x1000027f, 8), (const, 0xb3, 4) | inferred |
| 59 | 0x3a9e44 | (stack, 0xfffffffffffffb38, 8) = indirect((register, 0x4048, 8), (const, 0xb3, 4)) | (stack, 0xfffffffffffffb38, 8) | (register, 0x4048, 8), (const, 0xb3, 4) | inferred |
| 60 | 0x3a9e44 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0xb3, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0xb3, 4) | inferred |
| 61 | 0x3a9e44 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xb3, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xb3, 4) | inferred |
| 62 | 0x3a9e44 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0xb3, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0xb3, 4) | inferred |
| 63 | 0x3a9e44 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0xb3, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0xb3, 4) | inferred |
| 64 | 0x3a9e44 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0xb3, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0xb3, 4) | inferred |
| 65 | 0x3a9e44 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xb3, 4) | inferred |
| 66 | 0x3a9e44 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb3, 4) | inferred |
| 67 | 0x3a9e44 | (unique, 0x1000027f, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000027f, 8) | (register, 0x4010, 8) | inferred |
| 68 | 0x3a9e48 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 69 | 0x3a9e48 | if ((unique, 0x31300, 1)) goto (ram, 0x3aa010, 1) |  | (ram, 0x3aa010, 1), (unique, 0x31300, 1) | inferred |
| 70 | 0x3a9e4c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3a9e4c | if ((unique, 0x31600, 1)) goto (ram, 0x3a9ef4, 1) |  | (ram, 0x3a9ef4, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x3a9e60 | (unique, 0x23d00, 4) = (stack, 0xfffffffffffffb40, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (stack, 0xfffffffffffffb40, 4), (unique, 0x22f00, 4) | exact |
| 73 | 0x3a9e68 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 74 | 0x3a9e68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 75 | 0x3a9e6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 76 | 0x3a9e7c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 77 | 0x3a9e88 | (unique, 0x74e00, 1) = subpiece((unique, 0x1000024b, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x1000024b, 4), (const, 0x0, 4) | inferred |
| 78 | 0x3a9e88 | (unique, 0x1000024b, 4) = int_right((unique, 0x1000028f, 4), (const, 0x18, 4)) | (unique, 0x1000024b, 4) | (unique, 0x1000028f, 4), (const, 0x18, 4) | inferred |
| 79 | 0x3a9e88 | (unique, 0x1000028f, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000028f, 4) | (unique, 0x23d00, 4) | inferred |
| 80 | 0x3a9e8c | (unique, 0x74e00, 1) = subpiece((unique, 0x1000024f, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x1000024f, 4), (const, 0x0, 4) | inferred |
| 81 | 0x3a9e8c | (unique, 0x1000024f, 4) = int_right((unique, 0x10000293, 4), (const, 0x10, 4)) | (unique, 0x1000024f, 4) | (unique, 0x10000293, 4), (const, 0x10, 4) | inferred |
| 82 | 0x3a9e8c | (unique, 0x10000293, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000293, 4) | (unique, 0x23d00, 4) | inferred |
| 83 | 0x3a9e90 | (unique, 0x74e00, 1) = subpiece((unique, 0x10000253, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x10000253, 4), (const, 0x0, 4) | inferred |
| 84 | 0x3a9e90 | (unique, 0x10000253, 4) = int_right((unique, 0x10000297, 4), (const, 0x8, 4)) | (unique, 0x10000253, 4) | (unique, 0x10000297, 4), (const, 0x8, 4) | inferred |
| 85 | 0x3a9e90 | (unique, 0x10000297, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000297, 4) | (unique, 0x23d00, 4) | inferred |
| 86 | 0x3a9e94 | (unique, 0x74e00, 1) = subpiece((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 87 | 0x3a9e98 | (unique, 0x10000257, 8) = (const, 0x10000000, 4)((const, 0xbca9b971003a9e98, 8)) | (unique, 0x10000257, 8) | (const, 0x10000000, 4), (const, 0xbca9b971003a9e98, 8) | inferred |
| 88 | 0x3a9e98 | (const, 0x10000003, 4)((unique, 0x1000025f, 8), (unique, 0x10000257, 8), (const, 0x4, 4)) |  | (const, 0x10000003, 4), (unique, 0x1000025f, 8), (unique, 0x1000025... | inferred |
| 89 | 0x3a9e98 | (unique, 0x1000025f, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x1000025f, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 90 | 0x3a9e98 | (stack, 0xffffffffffffffa4, 4) = indirect((const, 0x0, 4), (const, 0x680, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4), (const, 0x680, 4) | inferred |
| 91 | 0x3a9e9c | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 92 | 0x3a9e9c | (stack, 0xfffffffffffffb30, 8) = indirect((stack, 0xfffffffffffffb30, 8), (const, 0xea, 4)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (const, 0xea, 4) | inferred |
| 93 | 0x3a9e9c | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0xea, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0xea, 4) | inferred |
| 94 | 0x3a9e9c | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0xea, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0xea, 4) | inferred |
| 95 | 0x3a9e9c | (stack, 0xffffffffffffffa0, 1) = indirect((unique, 0x74e00, 1), (const, 0xea, 4)) | (stack, 0xffffffffffffffa0, 1) | (unique, 0x74e00, 1), (const, 0xea, 4) | inferred |
| 96 | 0x3a9e9c | (stack, 0xffffffffffffffa1, 1) = indirect((unique, 0x74e00, 1), (const, 0xea, 4)) | (stack, 0xffffffffffffffa1, 1) | (unique, 0x74e00, 1), (const, 0xea, 4) | inferred |
| 97 | 0x3a9e9c | (stack, 0xffffffffffffffa2, 1) = indirect((unique, 0x74e00, 1), (const, 0xea, 4)) | (stack, 0xffffffffffffffa2, 1) | (unique, 0x74e00, 1), (const, 0xea, 4) | inferred |
| 98 | 0x3a9e9c | (stack, 0xffffffffffffffa3, 1) = indirect((unique, 0x74e00, 1), (const, 0xea, 4)) | (stack, 0xffffffffffffffa3, 1) | (unique, 0x74e00, 1), (const, 0xea, 4) | inferred |
| 99 | 0x3a9e9c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xea, 4) | inferred |
| 100 | 0x3a9e9c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xea, 4) | inferred |
| 101 | 0x3a9ea4 | *((unique, 0xc000, 8)) = (const, 0x69434350, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x69434350, 4) | exact |
| 102 | 0x3a9ea4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 103 | 0x3a9ea8 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x3a9ea8 | (stack, 0xfffffffffffffb30, 8) = indirect((stack, 0xfffffffffffffb30, 8), (const, 0xef, 4)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (const, 0xef, 4) | inferred |
| 105 | 0x3a9ea8 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0xef, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0xef, 4) | inferred |
| 106 | 0x3a9ea8 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0xef, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0xef, 4) | inferred |
| 107 | 0x3a9ea8 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xef, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xef, 4) | inferred |
| 108 | 0x3a9ea8 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0xef, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0xef, 4) | inferred |
| 109 | 0x3a9ea8 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0xef, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0xef, 4) | inferred |
| 110 | 0x3a9ea8 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0xef, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0xef, 4) | inferred |
| 111 | 0x3a9ea8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xef, 4) | inferred |
| 112 | 0x3a9ea8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xef, 4) | inferred |
| 113 | 0x3a9eb8 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 114 | 0x3a9eb8 | (stack, 0xfffffffffffffb30, 8) = indirect((stack, 0xfffffffffffffb30, 8), (const, 0xf4, 4)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (const, 0xf4, 4) | inferred |
| 115 | 0x3a9eb8 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0xf4, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0xf4, 4) | inferred |
| 116 | 0x3a9eb8 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0xf4, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0xf4, 4) | inferred |
| 117 | 0x3a9eb8 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xf4, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xf4, 4) | inferred |
| 118 | 0x3a9eb8 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0xf4, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0xf4, 4) | inferred |
| 119 | 0x3a9eb8 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0xf4, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0xf4, 4) | inferred |
| 120 | 0x3a9eb8 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0xf4, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0xf4, 4) | inferred |
| 121 | 0x3a9eb8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xf4, 4) | inferred |
| 122 | 0x3a9eb8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xf4, 4) | inferred |
| 123 | 0x3a9ec0 | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 124 | 0x3a9ec0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 125 | 0x3a9ec4 | (unique, 0x31500, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 126 | 0x3a9ec4 | if ((unique, 0x31500, 1)) goto (ram, 0x3a9eec, 1) |  | (ram, 0x3a9eec, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x3a9ec8 | (register, 0x40a0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40a0, 8) | (unique, 0x22f00, 4) | inferred |
| 128 | 0x3a9ecc | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 129 | 0x3a9ed8 | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40a0, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 130 | 0x3a9ed8 | (stack, 0xfffffffffffffb30, 8) = indirect((stack, 0xfffffffffffffb30, 8), (const, 0xff, 4)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (const, 0xff, 4) | inferred |
| 131 | 0x3a9ed8 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0xff, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0xff, 4) | inferred |
| 132 | 0x3a9ed8 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0xff, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0xff, 4) | inferred |
| 133 | 0x3a9ed8 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xff, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xff, 4) | inferred |
| 134 | 0x3a9ed8 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0xff, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0xff, 4) | inferred |
| 135 | 0x3a9ed8 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0xff, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0xff, 4) | inferred |
| 136 | 0x3a9ed8 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0xff, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0xff, 4) | inferred |
| 137 | 0x3a9ed8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xff, 4) | inferred |
| 138 | 0x3a9ed8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xff, 4) | inferred |
| 139 | 0x3a9edc | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 140 | 0x3a9ee8 | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40a0, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 141 | 0x3a9ee8 | (stack, 0xfffffffffffffb30, 8) = indirect((stack, 0xfffffffffffffb30, 8), (const, 0x104, 4)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (const, 0x104, 4) | inferred |
| 142 | 0x3a9ee8 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x104, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x104, 4) | inferred |
| 143 | 0x3a9ee8 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x104, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x104, 4) | inferred |
| 144 | 0x3a9ee8 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x104, 4) | inferred |
| 145 | 0x3a9ee8 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x104, 4) | inferred |
| 146 | 0x3a9ee8 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x104, 4) | inferred |
| 147 | 0x3a9ee8 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x104, 4) | inferred |
| 148 | 0x3a9ee8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x104, 4) | inferred |
| 149 | 0x3a9ee8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x104, 4) | inferred |
| 150 | 0x3a9eec | (stack, 0xfffffffffffffb30, 8) = phi((stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8) | inferred |
| 151 | 0x3a9eec | (stack, 0xfffffffffffffb38, 8) = phi((stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8) | inferred |
| 152 | 0x3a9eec | (stack, 0xfffffffffffffb40, 4) = phi((stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4) | inferred |
| 153 | 0x3a9eec | (stack, 0xffffffffffffffa0, 1) = phi((stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1) | inferred |
| 154 | 0x3a9eec | (stack, 0xffffffffffffffa1, 1) = phi((stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1) | inferred |
| 155 | 0x3a9eec | (stack, 0xffffffffffffffa2, 1) = phi((stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1) | inferred |
| 156 | 0x3a9eec | (stack, 0xffffffffffffffa3, 1) = phi((stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1) | inferred |
| 157 | 0x3a9eec | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 158 | 0x3a9eec | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 159 | 0x3a9eec | (unique, 0x1000014a, 1) = copy((const, 0x1, 1)) | (unique, 0x1000014a, 1) | (const, 0x1, 1) | inferred |
| 160 | 0x3a9ef0 | branch((ram, 0x3a9ef8, 1)) |  | (ram, 0x3a9ef8, 1) | inferred |
| 161 | 0x3a9ef4 | (unique, 0x10000149, 1) = copy((const, 0x0, 1)) | (unique, 0x10000149, 1) | (const, 0x0, 1) | inferred |
| 162 | 0x3a9ef8 | (stack, 0xfffffffffffffb30, 8) = phi((stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8) | inferred |
| 163 | 0x3a9ef8 | (stack, 0xfffffffffffffb38, 8) = phi((stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8) | inferred |
| 164 | 0x3a9ef8 | (stack, 0xfffffffffffffb40, 4) = phi((stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4) | inferred |
| 165 | 0x3a9ef8 | (stack, 0xffffffffffffffa0, 1) = phi((stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1) | inferred |
| 166 | 0x3a9ef8 | (stack, 0xffffffffffffffa1, 1) = phi((stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1) | inferred |
| 167 | 0x3a9ef8 | (stack, 0xffffffffffffffa2, 1) = phi((stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1) | inferred |
| 168 | 0x3a9ef8 | (stack, 0xffffffffffffffa3, 1) = phi((stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1) | inferred |
| 169 | 0x3a9ef8 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 170 | 0x3a9ef8 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 171 | 0x3a9ef8 | (unique, 0x10000148, 1) = phi((unique, 0x1000014a, 1), (unique, 0x10000149, 1)) | (unique, 0x10000148, 1) | (unique, 0x1000014a, 1), (unique, 0x10000149, 1) | inferred |
| 172 | 0x3a9f00 | (unique, 0x1000022b, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb30, 8)) | (unique, 0x1000022b, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb30, 8) | inferred |
| 173 | 0x3a9f00 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x1000022b, 8), (const, 0x14, 8) | inferred |
| 174 | 0x3a9f04 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 175 | 0x3a9f04 | (unique, 0x23700, 8) = cast((unique, 0x1000029b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000029b, 8) | inferred |
| 176 | 0x3a9f08 | (register, 0x4040, 4) = copy((const, 0x400, 4)) | (register, 0x4040, 4) | (const, 0x400, 4) | inferred |
| 177 | 0x3a9f0c | branch((ram, 0x3a9f18, 1)) |  | (ram, 0x3a9f18, 1) | inferred |
| 178 | 0x3a9f0c | (unique, 0x1000027b, 4) = copy((stack, 0xfffffffffffffb40, 4)) | (unique, 0x1000027b, 4) | (stack, 0xfffffffffffffb40, 4) | inferred |
| 179 | 0x3a9f10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x3a9f10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 181 | 0x3a9f14 | (unique, 0x23700, 8) = ptrsub((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 182 | 0x3a9f18 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 183 | 0x3a9f18 | (register, 0x40c8, 8) = phi((unique, 0x23700, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x23700, 8), (register, 0x40c8, 8) | inferred |
| 184 | 0x3a9f18 | (register, 0x40c0, 4) = phi((unique, 0x1000027b, 4), (unique, 0x79a00, 4)) | (register, 0x40c0, 4) | (unique, 0x1000027b, 4), (unique, 0x79a00, 4) | inferred |
| 185 | 0x3a9f18 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 186 | 0x3a9f18 | (stack, 0xfffffffffffffb30, 8) = phi((stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8) | inferred |
| 187 | 0x3a9f18 | (stack, 0xfffffffffffffb38, 8) = phi((stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8) | inferred |
| 188 | 0x3a9f18 | (stack, 0xfffffffffffffb40, 4) = phi((stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4) | inferred |
| 189 | 0x3a9f18 | (stack, 0xffffffffffffffa0, 1) = phi((stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1) | inferred |
| 190 | 0x3a9f18 | (stack, 0xffffffffffffffa1, 1) = phi((stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1) | inferred |
| 191 | 0x3a9f18 | (stack, 0xffffffffffffffa2, 1) = phi((stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1) | inferred |
| 192 | 0x3a9f18 | (stack, 0xffffffffffffffa3, 1) = phi((stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1) | inferred |
| 193 | 0x3a9f18 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 194 | 0x3a9f18 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 195 | 0x3a9f1c | (unique, 0x3600, 1) = int_lessequal((register, 0x4040, 4), (register, 0x40c0, 4)) | (unique, 0x3600, 1) | (register, 0x4040, 4), (register, 0x40c0, 4) | inferred |
| 196 | 0x3a9f1c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 197 | 0x3a9f1c | (register, 0x40a8, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40a8, 8) | (unique, 0x3b200, 4) | inferred |
| 198 | 0x3a9f1c | (unique, 0x3b200, 4) = phi((unique, 0x10000273, 4), (unique, 0x10000277, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000273, 4), (unique, 0x10000277, 4) | inferred |
| 199 | 0x3a9f1c | (unique, 0x10000273, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000273, 4) | (register, 0x40c0, 4) | inferred |
| 200 | 0x3a9f1c | (unique, 0x10000277, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000277, 4) | (register, 0x4040, 4) | inferred |
| 201 | 0x3a9f20 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x100001fb, 8) | exact |
| 202 | 0x3a9f20 | (unique, 0x100001fb, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 203 | 0x3a9f24 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 204 | 0x3a9f2c | (unique, 0x10000147, 1) = int_and((unique, 0x10000148, 1), (register, 0x108, 1)) | (unique, 0x10000147, 1) | (unique, 0x10000148, 1), (register, 0x108, 1) | inferred |
| 205 | 0x3a9f34 | if ((unique, 0x100002a3, 1)) goto (ram, 0x3a9f58, 1) |  | (ram, 0x3a9f58, 1), (unique, 0x100002a3, 1) | inferred |
| 206 | 0x3a9f34 | (unique, 0x100002a3, 1) = cast((unique, 0x10000147, 1)) | (unique, 0x100002a3, 1) | (unique, 0x10000147, 1) | inferred |
| 207 | 0x3a9f44 | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 208 | 0x3a9f44 | (stack, 0xfffffffffffffb30, 8) = indirect((stack, 0xfffffffffffffb30, 8), (const, 0x14a, 4)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (const, 0x14a, 4) | inferred |
| 209 | 0x3a9f44 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x14a, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x14a, 4) | inferred |
| 210 | 0x3a9f44 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x14a, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x14a, 4) | inferred |
| 211 | 0x3a9f44 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x14a, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x14a, 4) | inferred |
| 212 | 0x3a9f44 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x14a, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x14a, 4) | inferred |
| 213 | 0x3a9f44 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x14a, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x14a, 4) | inferred |
| 214 | 0x3a9f44 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x14a, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x14a, 4) | inferred |
| 215 | 0x3a9f44 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x14a, 4) | inferred |
| 216 | 0x3a9f44 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x14a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x14a, 4) | inferred |
| 217 | 0x3a9f54 | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a8, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 218 | 0x3a9f54 | (stack, 0xfffffffffffffb30, 8) = indirect((stack, 0xfffffffffffffb30, 8), (const, 0x14f, 4)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (const, 0x14f, 4) | inferred |
| 219 | 0x3a9f54 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x14f, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x14f, 4) | inferred |
| 220 | 0x3a9f54 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x14f, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x14f, 4) | inferred |
| 221 | 0x3a9f54 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x14f, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x14f, 4) | inferred |
| 222 | 0x3a9f54 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x14f, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x14f, 4) | inferred |
| 223 | 0x3a9f54 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x14f, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x14f, 4) | inferred |
| 224 | 0x3a9f54 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x14f, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x14f, 4) | inferred |
| 225 | 0x3a9f54 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x14f, 4) | inferred |
| 226 | 0x3a9f54 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x14f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x14f, 4) | inferred |
| 227 | 0x3a9f58 | (unique, 0x79a00, 4) = (register, 0x40c0, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (register, 0x40c0, 4), (unique, 0x3b200, 4) | exact |
| 228 | 0x3a9f58 | (stack, 0xfffffffffffffb30, 8) = phi((stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8) | inferred |
| 229 | 0x3a9f58 | (stack, 0xfffffffffffffb38, 8) = phi((stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8) | inferred |
| 230 | 0x3a9f58 | (stack, 0xfffffffffffffb40, 4) = phi((stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4) | inferred |
| 231 | 0x3a9f58 | (stack, 0xffffffffffffffa0, 1) = phi((stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1) | inferred |
| 232 | 0x3a9f58 | (stack, 0xffffffffffffffa1, 1) = phi((stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1) | inferred |
| 233 | 0x3a9f58 | (stack, 0xffffffffffffffa2, 1) = phi((stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1) | inferred |
| 234 | 0x3a9f58 | (stack, 0xffffffffffffffa3, 1) = phi((stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1) | inferred |
| 235 | 0x3a9f58 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 236 | 0x3a9f58 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 237 | 0x3a9f5c | (unique, 0x31600, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 238 | 0x3a9f5c | if ((unique, 0x31600, 1)) goto (ram, 0x3a9f64, 1) |  | (ram, 0x3a9f64, 1), (unique, 0x31600, 1) | inferred |
| 239 | 0x3a9f60 | (unique, 0x31300, 1) = int_equal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 240 | 0x3a9f60 | if ((unique, 0x31300, 1)) goto (ram, 0x3a9f10, 1) |  | (ram, 0x3a9f10, 1), (unique, 0x31300, 1) | inferred |
| 241 | 0x3a9f64 | (unique, 0x31300, 1) = int_equal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 242 | 0x3a9f64 | if ((unique, 0x31300, 1)) goto (ram, 0x3aa01c, 1) |  | (ram, 0x3aa01c, 1), (unique, 0x31300, 1) | inferred |
| 243 | 0x3a9f68 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 244 | 0x3a9f68 | if ((unique, 0x31600, 1)) goto (ram, 0x3a9fa4, 1) |  | (ram, 0x3a9fa4, 1), (unique, 0x31600, 1) | inferred |
| 245 | 0x3a9f6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 246 | 0x3a9f6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 247 | 0x3a9f74 | *((unique, 0xc000, 8)) = (const, 0x82, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | exact |
| 248 | 0x3a9f74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 249 | 0x3a9f78 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 250 | 0x3a9f90 | (unique, 0x74e00, 1) = subpiece((unique, 0x10000267, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x10000267, 4), (const, 0x0, 4) | inferred |
| 251 | 0x3a9f90 | (unique, 0x10000267, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x10000267, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 252 | 0x3a9f94 | (unique, 0x74e00, 1) = subpiece((unique, 0x1000026b, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x1000026b, 4), (const, 0x0, 4) | inferred |
| 253 | 0x3a9f94 | (unique, 0x1000026b, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x1000026b, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 254 | 0x3a9f98 | (unique, 0x74e00, 1) = subpiece((unique, 0x1000026f, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x1000026f, 4), (const, 0x0, 4) | inferred |
| 255 | 0x3a9f98 | (unique, 0x1000026f, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x1000026f, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 256 | 0x3a9f9c | (unique, 0x74e00, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 257 | 0x3a9fa0 | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 258 | 0x3a9fa0 | (stack, 0xfffffffffffffb30, 8) = indirect((stack, 0xfffffffffffffb30, 8), (const, 0x176, 4)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (const, 0x176, 4) | inferred |
| 259 | 0x3a9fa0 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x176, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x176, 4) | inferred |
| 260 | 0x3a9fa0 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x176, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x176, 4) | inferred |
| 261 | 0x3a9fa0 | (stack, 0xffffffffffffffa0, 1) = indirect((unique, 0x74e00, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffffa0, 1) | (unique, 0x74e00, 1), (const, 0x176, 4) | inferred |
| 262 | 0x3a9fa0 | (stack, 0xffffffffffffffa1, 1) = indirect((unique, 0x74e00, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffffa1, 1) | (unique, 0x74e00, 1), (const, 0x176, 4) | inferred |
| 263 | 0x3a9fa0 | (stack, 0xffffffffffffffa2, 1) = indirect((unique, 0x74e00, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffffa2, 1) | (unique, 0x74e00, 1), (const, 0x176, 4) | inferred |
| 264 | 0x3a9fa0 | (stack, 0xffffffffffffffa3, 1) = indirect((unique, 0x74e00, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffffa3, 1) | (unique, 0x74e00, 1), (const, 0x176, 4) | inferred |
| 265 | 0x3a9fa0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x176, 4) | inferred |
| 266 | 0x3a9fa0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x176, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x176, 4) | inferred |
| 267 | 0x3a9fa4 | (unique, 0x100002a4, 8) = (unique, 0x10000099, 8) + (const, 0x28, 8) | (unique, 0x100002a4, 8) | (unique, 0x10000099, 8), (const, 0x28, 8) | exact |
| 268 | 0x3a9fa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 269 | 0x3a9fa4 | (stack, 0xfffffffffffffb30, 8) = phi((stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8) | inferred |
| 270 | 0x3a9fa4 | (stack, 0xfffffffffffffb38, 8) = phi((stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8) | inferred |
| 271 | 0x3a9fa4 | (stack, 0xfffffffffffffb40, 4) = phi((stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4) | inferred |
| 272 | 0x3a9fa4 | (stack, 0xffffffffffffffa0, 1) = phi((stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1) | inferred |
| 273 | 0x3a9fa4 | (stack, 0xffffffffffffffa1, 1) = phi((stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1) | inferred |
| 274 | 0x3a9fa4 | (stack, 0xffffffffffffffa2, 1) = phi((stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1) | inferred |
| 275 | 0x3a9fa4 | (stack, 0xffffffffffffffa3, 1) = phi((stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1) | inferred |
| 276 | 0x3a9fa4 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 277 | 0x3a9fa4 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 278 | 0x3a9fa4 | (unique, 0xc200, 8) = cast((unique, 0x100002a4, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a4, 8) | inferred |
| 279 | 0x3a9fac | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 280 | 0x3a9fb0 | if ((register, 0x108, 1)) goto (ram, 0x3aa02c, 1) |  | (ram, 0x3aa02c, 1), (register, 0x108, 1) | inferred |
| 281 | 0x3a9fcc | return  |  | (const, 0x0, 8) | inferred |
| 282 | 0x3a9fdc | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x1000014b, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000014b, 8) | inferred |
| 283 | 0x3a9fdc | return  |  | (const, 0x1, 4) | inferred |
| 284 | 0x3a9fdc | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x203, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x203, 4) | inferred |
| 285 | 0x3a9fdc | (unique, 0x1000014b, 8) = copy((const, 0x818554, 8)) | (unique, 0x1000014b, 8) | (const, 0x818554, 8) | inferred |
| 286 | 0x3a9fec | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000153, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000153, 8) | inferred |
| 287 | 0x3a9fec | return  |  | (const, 0x1, 4) | inferred |
| 288 | 0x3a9fec | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x1f6, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x1f6, 4) | inferred |
| 289 | 0x3a9fec | (unique, 0x10000153, 8) = copy((const, 0x81856e, 8)) | (unique, 0x10000153, 8) | (const, 0x81856e, 8) | inferred |
| 290 | 0x3a9ffc | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x1000015b, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000015b, 8) | inferred |
| 291 | 0x3a9ffc | return  |  | (const, 0x1, 4) | inferred |
| 292 | 0x3a9ffc | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x1e9, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x1e9, 4) | inferred |
| 293 | 0x3a9ffc | (unique, 0x1000015b, 8) = copy((const, 0x818584, 8)) | (unique, 0x1000015b, 8) | (const, 0x818584, 8) | inferred |
| 294 | 0x3aa00c | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000163, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000163, 8) | inferred |
| 295 | 0x3aa00c | return  |  | (const, 0x1, 4) | inferred |
| 296 | 0x3aa00c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1dc, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1dc, 4) | inferred |
| 297 | 0x3aa00c | (unique, 0x10000163, 8) = copy((const, 0x8185b5, 8)) | (unique, 0x10000163, 8) | (const, 0x8185b5, 8) | inferred |
| 298 | 0x3aa010 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 299 | 0x3aa010 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 300 | 0x3aa010 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021b, 8), (const, 0x30, 8) | inferred |
| 301 | 0x3aa018 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 302 | 0x3aa018 | return  |  | (const, 0x1, 4) | inferred |
| 303 | 0x3aa018 | (stack, 0xfffffffffffffb30, 8) = indirect((stack, 0xfffffffffffffb30, 8), (const, 0x1cf, 4)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (const, 0x1cf, 4) | inferred |
| 304 | 0x3aa018 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x1cf, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x1cf, 4) | inferred |
| 305 | 0x3aa018 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x1cf, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x1cf, 4) | inferred |
| 306 | 0x3aa018 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1cf, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1cf, 4) | inferred |
| 307 | 0x3aa028 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x1000016b, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000016b, 8) | inferred |
| 308 | 0x3aa028 | return  |  | (const, 0x1, 4) | inferred |
| 309 | 0x3aa028 | (stack, 0xfffffffffffffb30, 8) = indirect((stack, 0xfffffffffffffb30, 8), (const, 0x1bc, 4)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (const, 0x1bc, 4) | inferred |
| 310 | 0x3aa028 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x1bc, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x1bc, 4) | inferred |
| 311 | 0x3aa028 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x1bc, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x1bc, 4) | inferred |
| 312 | 0x3aa028 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x1bc, 4) | inferred |
| 313 | 0x3aa028 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x1bc, 4) | inferred |
| 314 | 0x3aa028 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x1bc, 4) | inferred |
| 315 | 0x3aa028 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x1bc, 4) | inferred |
| 316 | 0x3aa028 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1bc, 4) | inferred |
| 317 | 0x3aa028 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1bc, 4) | inferred |
| 318 | 0x3aa028 | (unique, 0x1000016b, 8) = copy((const, 0x818988, 8)) | (unique, 0x1000016b, 8) | (const, 0x818988, 8) | inferred |
| 319 | 0x3aa02c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 320 | 0x3aa02c | return  |  | (const, 0x1, 4) | inferred |
| 321 | 0x3aa02c | (stack, 0xfffffffffffffb30, 8) = indirect((stack, 0xfffffffffffffb30, 8), (const, 0x1af, 4)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (const, 0x1af, 4) | inferred |
| 322 | 0x3aa02c | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x1af, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x1af, 4) | inferred |
| 323 | 0x3aa02c | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x1af, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x1af, 4) | inferred |
| 324 | 0x3aa02c | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x1af, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x1af, 4) | inferred |
| 325 | 0x3aa02c | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x1af, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x1af, 4) | inferred |
| 326 | 0x3aa02c | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x1af, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x1af, 4) | inferred |
| 327 | 0x3aa02c | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x1af, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x1af, 4) | inferred |
| 328 | 0x3aa02c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1af, 4) | inferred |
| 329 | 0x3aa02c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1af, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1af, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1232 | local_4d0 | undefined8 | local | 0 | 0 | 0 |
| -1216 | local_4c0 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1 | local | 0 | 0 | 0 |
| -95 | local_5f | undefined1 | local | 0 | 0 | 0 |
| -94 | local_5e | undefined1 | local | 0 | 0 | 0 |
| -93 | local_5d | undefined1 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x3a9d8c\n0x3a9dbc"]
    BB1["Block 1\n0x3a9fd0\n0x3a9fdc"]
    BB2["Block 2\n0x3a9dc0\n0x3a9de4"]
    BB3["Block 3\n0x3a9fe0\n0x3a9fec"]
    BB4["Block 4\n0x3a9de8\n0x3a9dec"]
    BB5["Block 5\n0x3a9df0\n0x3a9df8"]
    BB6["Block 6\n0x3a9ff0\n0x3a9ffc"]
    BB7["Block 7\n0x3a9dfc\n0x3a9e0c"]
    BB8["Block 8\n0x3aa000\n0x3aa00c"]
    BB9["Block 9\n0x3a9e10\n0x3a9e48"]
    BB10["Block 10\n0x3aa010\n0x3aa018"]
    BB11["Block 11\n0x3a9e4c\n0x3a9e4c"]
    BB12["Block 12\n0x3a9ef4\n0x3a9ef4"]
    BB13["Block 13\n0x3a9e50\n0x3a9ec4"]
    BB14["Block 14\n0x3a9ec8\n0x3a9ee8"]
    BB15["Block 15\n0x3a9eec\n0x3a9ef0"]
    BB16["Block 16\n0x3a9ef8\n0x3a9f0c"]
    BB17["Block 17\n0x3a9f18\n0x3a9f1c"]
    BB18["Block 18\n0x3a9f1c\n0x3a9f1c"]
    BB19["Block 19\n0x3a9f1c\n0x3a9f34"]
    BB20["Block 20\n0x3a9f38\n0x3a9f54"]
    BB21["Block 21\n0x3a9f58\n0x3a9f5c"]
    BB22["Block 22\n0x3a9f60\n0x3a9f60"]
    BB23["Block 23\n0x3a9f10\n0x3a9f14"]
    BB24["Block 24\n0x3a9f64\n0x3a9f64"]
    BB25["Block 25\n0x3aa01c\n0x3aa028"]
    BB26["Block 26\n0x3a9f68\n0x3a9f68"]
    BB27["Block 27\n0x3a9f6c\n0x3a9fa0"]
    BB28["Block 28\n0x3a9fa4\n0x3a9fb0"]
    BB29["Block 29\n0x3aa02c\n0x3aa02c"]
    BB30["Block 30\n0x3a9fb4\n0x3a9fcc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB17
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a9d8c | 0x3a9dbc | 0 | 2 |
| 1 | 0x3a9fd0 | 0x3a9fdc | 1 | 0 |
| 2 | 0x3a9dc0 | 0x3a9de4 | 1 | 2 |
| 3 | 0x3a9fe0 | 0x3a9fec | 1 | 0 |
| 4 | 0x3a9de8 | 0x3a9dec | 1 | 2 |
| 5 | 0x3a9df0 | 0x3a9df8 | 1 | 2 |
| 6 | 0x3a9ff0 | 0x3a9ffc | 1 | 0 |
| 7 | 0x3a9dfc | 0x3a9e0c | 2 | 2 |
| 8 | 0x3aa000 | 0x3aa00c | 1 | 0 |
| 9 | 0x3a9e10 | 0x3a9e48 | 1 | 2 |
| 10 | 0x3aa010 | 0x3aa018 | 1 | 0 |
| 11 | 0x3a9e4c | 0x3a9e4c | 1 | 2 |
| 12 | 0x3a9ef4 | 0x3a9ef4 | 1 | 1 |
| 13 | 0x3a9e50 | 0x3a9ec4 | 1 | 2 |
| 14 | 0x3a9ec8 | 0x3a9ee8 | 1 | 1 |
| 15 | 0x3a9eec | 0x3a9ef0 | 2 | 1 |
| 16 | 0x3a9ef8 | 0x3a9f0c | 2 | 1 |
| 17 | 0x3a9f18 | 0x3a9f1c | 2 | 2 |
| 18 | 0x3a9f1c | 0x3a9f1c | 1 | 1 |
| 19 | 0x3a9f1c | 0x3a9f34 | 2 | 2 |
| 20 | 0x3a9f38 | 0x3a9f54 | 1 | 1 |
| 21 | 0x3a9f58 | 0x3a9f5c | 2 | 2 |
| 22 | 0x3a9f60 | 0x3a9f60 | 1 | 2 |
| 23 | 0x3a9f10 | 0x3a9f14 | 1 | 1 |
| 24 | 0x3a9f64 | 0x3a9f64 | 2 | 2 |
| 25 | 0x3aa01c | 0x3aa028 | 1 | 0 |
| 26 | 0x3a9f68 | 0x3a9f68 | 1 | 2 |
| 27 | 0x3a9f6c | 0x3a9fa0 | 1 | 1 |
| 28 | 0x3a9fa4 | 0x3a9fb0 | 2 | 2 |
| 29 | 0x3aa02c | 0x3aa02c | 1 | 0 |
| 30 | 0x3a9fb4 | 0x3a9fcc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x3a9d8c\n0x3a9dbf"]
    BB1["Block 1\n0x3a9dc0\n0x3a9de7"]
    BB2["Block 2\n0x3a9de8\n0x3a9def"]
    BB3["Block 3\n0x3a9df0\n0x3a9dfb"]
    BB4["Block 4\n0x3a9dfc\n0x3a9e0f"]
    BB5["Block 5\n0x3a9e10\n0x3a9e4b"]
    BB6["Block 6\n0x3a9e4c\n0x3a9e4f"]
    BB7["Block 7\n0x3a9e50\n0x3a9ec7"]
    BB8["Block 8\n0x3a9ec8\n0x3a9eeb"]
    BB9["Block 9\n0x3a9eec\n0x3a9ef3"]
    BB10["Block 10\n0x3a9ef4\n0x3a9ef7"]
    BB11["Block 11\n0x3a9ef8\n0x3a9f0f"]
    BB12["Block 12\n0x3a9f10\n0x3a9f17"]
    BB13["Block 13\n0x3a9f18\n0x3a9f37"]
    BB14["Block 14\n0x3a9f38\n0x3a9f57"]
    BB15["Block 15\n0x3a9f58\n0x3a9f5f"]
    BB16["Block 16\n0x3a9f60\n0x3a9f63"]
    BB17["Block 17\n0x3a9f64\n0x3a9f67"]
    BB18["Block 18\n0x3a9f68\n0x3a9f6b"]
    BB19["Block 19\n0x3a9f6c\n0x3a9fa3"]
    BB20["Block 20\n0x3a9fa4\n0x3a9fb3"]
    BB21["Block 21\n0x3a9fb4\n0x3a9fcf"]
    BB22["Block 22\n0x3a9fd0\n0x3a9fdf"]
    BB23["Block 23\n0x3a9fe0\n0x3a9fef"]
    BB24["Block 24\n0x3a9ff0\n0x3a9fff"]
    BB25["Block 25\n0x3aa000\n0x3aa00f"]
    BB26["Block 26\n0x3aa010\n0x3aa01b"]
    BB27["Block 27\n0x3aa01c\n0x3aa02b"]
    BB28["Block 28\n0x3aa02c\n0x3aa02f"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB23
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB24
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB25
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB26
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB12
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB27
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a9d8c | 0x3a9dbf | 13 |
| 1 | 0x3a9dc0 | 0x3a9de7 | 10 |
| 2 | 0x3a9de8 | 0x3a9def | 2 |
| 3 | 0x3a9df0 | 0x3a9dfb | 3 |
| 4 | 0x3a9dfc | 0x3a9e0f | 5 |
| 5 | 0x3a9e10 | 0x3a9e4b | 15 |
| 6 | 0x3a9e4c | 0x3a9e4f | 1 |
| 7 | 0x3a9e50 | 0x3a9ec7 | 30 |
| 8 | 0x3a9ec8 | 0x3a9eeb | 9 |
| 9 | 0x3a9eec | 0x3a9ef3 | 2 |
| 10 | 0x3a9ef4 | 0x3a9ef7 | 1 |
| 11 | 0x3a9ef8 | 0x3a9f0f | 6 |
| 12 | 0x3a9f10 | 0x3a9f17 | 2 |
| 13 | 0x3a9f18 | 0x3a9f37 | 8 |
| 14 | 0x3a9f38 | 0x3a9f57 | 8 |
| 15 | 0x3a9f58 | 0x3a9f5f | 2 |
| 16 | 0x3a9f60 | 0x3a9f63 | 1 |
| 17 | 0x3a9f64 | 0x3a9f67 | 1 |
| 18 | 0x3a9f68 | 0x3a9f6b | 1 |
| 19 | 0x3a9f6c | 0x3a9fa3 | 14 |
| 20 | 0x3a9fa4 | 0x3a9fb3 | 4 |
| 21 | 0x3a9fb4 | 0x3a9fcf | 7 |
| 22 | 0x3a9fd0 | 0x3a9fdf | 4 |
| 23 | 0x3a9fe0 | 0x3a9fef | 4 |
| 24 | 0x3a9ff0 | 0x3a9fff | 4 |
| 25 | 0x3aa000 | 0x3aa00f | 4 |
| 26 | 0x3aa010 | 0x3aa01b | 3 |
| 27 | 0x3aa01c | 0x3aa02b | 4 |
| 28 | 0x3aa02c | 0x3aa02f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 11 | 16 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | typedef png_const_charp char * |
| parameter | profile | typedef png_const_bytep png_byte * |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32c930, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3aa030, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000003, 4) |
| call_arg | callee: (ram, 0x32d890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32aa50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |

## Call Graph

```mermaid
flowchart LR
    png_write_iCCP["png_write_iCCP"]
    png_write_iCCP_caller["png_write_iCCP"]
    png_write_iCCP_caller --> png_write_iCCP
    None_callee[""]
    png_write_iCCP -->|"call"| None_callee
    png_check_keyword_callee["png_check_keyword"]
    png_write_iCCP -->|"call"| png_check_keyword_callee
    png_text_compress_callee["png_text_compress"]
    png_write_iCCP -->|"call"| png_text_compress_callee
    None_callee[""]
    png_write_iCCP -->|"call"| None_callee
    None_callee[""]
    png_write_iCCP -->|"call"| None_callee
    png_write_data_callee["png_write_data"]
    png_write_iCCP -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_iCCP -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_iCCP -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_iCCP -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_iCCP -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_iCCP -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_iCCP -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_iCCP -->|"call"| png_write_data_callee
    png_error_callee["png_error"]
    png_write_iCCP -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_write_iCCP -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_write_iCCP -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_write_iCCP -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_write_iCCP -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_write_iCCP -->|"call"| png_error_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_write_iCCP -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_iCCP` | `—` | `0x32eaf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3a9da8` | No | No |  |
| `png_check_keyword` | `—` | `0x32c930` | `0x3a9e08` | No | Yes | png_check_keyword |
| `png_text_compress` | `—` | `0x3aa030` | `0x3a9e44` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x3a9e98` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x3a9e98` | No | No |  |
| `png_write_data` | `—` | `0x32d890` | `0x3a9e9c` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3a9ea8` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a9eb8` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3a9ed8` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a9ee8` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3a9f44` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a9f54` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3a9fa0` | No | Yes | png_write_data |
| `png_error` | `—` | `0x32b3a0` | `0x3a9fdc` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3a9fec` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3a9ffc` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3aa00c` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3aa018` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3aa028` | No | Yes | png_error |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3aa02c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948628` | — | — | DATA | No | Yes |
| `0x32eafc` | png_write_iCCP | — | COMPUTED_CALL | Yes | Yes |
| `0x86a868` | — | — | INDIRECTION | No | Yes |
| `0x896ae8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | png_write_iCCP | — | WRITE | Yes | Yes |
